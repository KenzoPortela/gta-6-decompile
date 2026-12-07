#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0c890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fdaf0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_143b0c890(struct s_143b0c890_0 *a1, void *a2, struct s_144ef3fe0_0 *a3, uint8_t a4)
{
    struct s_143b0c890_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x18_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    if (a4 == 0) {
        return;
    }
    a1->f0x1c_8 = 1;
    sub_143b0c8d0(a1, a3); return;
}

void sub_143b0c8d0(struct s_143b0c8d0_0 *a1, struct s_144ef3fe0_0 *a2)
{
    void *v1;
    struct class_146237050 *v2;
    uint32_t v3, v6, v7;
    struct s_144ef3fe0_0 *v4, *v8;
    struct s_143b0c8d0_32 *v5;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_146237050 *)sub_140871a00();
    if (v2 != NULL) {
        v3 = a1->f0x18_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
            ((struct class_146237050 *)(v2))->ctor(((struct s_1400016d0_33 *)(v1)), v4, a2);
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v8 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v8 = (struct s_144ef3fe0_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
            ((struct class_146237050 *)(v2))->ctor(((struct s_1400016d0_33 *)(v1)), v8, a2);
        }
    }
    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_40[8] = (void *)sub_142f885b0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)v2;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return;
}
