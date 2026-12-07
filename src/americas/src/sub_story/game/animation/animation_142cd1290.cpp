#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cd1290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/animation/animation_142cd1220.h"
#include "americas/src/sub_story/game/network/network_142cd1390.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

uint64_t class_146360d10::vf19(struct s_142cd1290_1 *a2)
{
    struct s_142cd1290_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142cd1290_33 *v3;
    void *v6, *v7;
    uint8_t v8;
    uint64_t v9;
    uint8_t local_60[25];
    uint8_t local_40[32];

    v1 = (struct s_142cd1290_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v4;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v4;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v1 = (struct s_142cd1290_32 *)(uint64_t)v4;
    } else {
        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
        v1 = (struct s_142cd1290_32 *)sub_144ef6110(*(uint32_u *)(((char *)(v7)) + 156));
        if (v1 != NULL) {
            v1 = (struct s_142cd1290_32 *)sub_144f81f90(*(uint32_u *)(((char *)((void *)v1)) + 296));
            if (v1 != NULL) {
                v8 = this->f0x8_8;
                v9 = ((uint64_t)(sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104))));
                *(ptr_u *)local_60 = v1;
                *(ptr_u *)&local_60[8] = v7;
                *(uint64_u *)&local_60[16] = v9;
                *(ptr_u *)local_40 = local_60;
                *(ptr_u *)&local_40[8] = (void *)sub_142cd1390;
                *(uint8_t *)&local_60[24] = v8;
                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                v1 = (struct s_142cd1290_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return (uint64_t)v1;
}
