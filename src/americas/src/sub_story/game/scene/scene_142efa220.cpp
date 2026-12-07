#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142efa220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_142efa1f0.h"
#include "americas/src/sub_story/game/peds/peds_142efa320.h"
#include "americas/src/sub_story/game/peds/peds_142efa350.h"
#include "americas/src/sub_story/game/scene/scene_143bfbe10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

uint64_t class_1463ae000::vf18(uint64_t a2, struct s_140001440_32 *a3)
{
    struct s_142efa220_32 *v1;
    uint8_t v2;
    struct s_142efa220_34 *v3;
    uint32_t v4;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[32];

    v1 = (struct s_142efa220_32 *)sub_1454bc500(a3->f0x9c_32);
    if (v1 != NULL) {
        *(ptr_u *)local_50 = this;
        *(ptr_u *)local_30 = local_50;
        *(ptr_u *)&local_50[8] = &local_58;
        *(ptr_u *)&local_30[8] = (void *)sub_142efa320;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        local_58 = 0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_143bfbe10(v1->f0xc4_32, ((void *)(v1->f0xc8_64)), ((struct s_140007b80_0 *)(local_30)));
        v1 = (struct s_142efa220_32 *)local_58;
        if (v1 != NULL) {
            v2 = *(uint8_t *)(((char *)((void *)v1)) + 48);
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            local_5c = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            *(ptr_u *)local_50 = &local_5c;
            *(ptr_u *)&local_50[8] = (void *)sub_142efa350;
            *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            v1 = (struct s_142efa220_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        }
    }
    return (uint64_t)v1;
}
