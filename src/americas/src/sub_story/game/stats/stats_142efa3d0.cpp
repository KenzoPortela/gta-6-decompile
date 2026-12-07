#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142efa3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/peds/peds_142efa3c0.h"
#include "americas/src/sub_story/game/stats/stats_142efa620.h"
#include "americas/src/sub_story/game/stats/stats_142efa740.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/script/script_145b6c320.h"

void class_1463a2d30::vf18(void *a2, struct s_1400016d0_33 *a3)
{
    struct s_14015dfe0_0 *v1;
    uint32_t v2, v4, v8, v11, v13;
    uint8_t v3, v5, v9;
    uint64_t v6, v12, v15;
    struct s_142efa3d0_33 *v7;
    struct s_142efa3d0_34 *v10;
    struct s_142efa3d0_36 *v14;
    void *v16;
    struct s_142efa3d0_35 *v17;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[32];

    if (this->f0x30_8 == 1) {
        v1 = (struct s_14015dfe0_0 *)sub_1454bc500(a3->f0x9c_32);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14015dfe0)(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    sub_1405e6610(((struct s_140163360_0 *)(*(uint64_u *)a2)), &local_74, ((char *)((void *)this)) + 44, ((char *)((void *)this)) + 40);
    v2 = local_74;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x31_8;
    v4 = this->f0x34_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = sub_144f9f020(a3->f0x9c_32);
        v5 = (uint8_t)v6 ^ 1;
    }
    v7 = (struct s_142efa3d0_33 *)sub_1404e2c40(*(uint32_u *)*(uint64_u *)a2);
    if (v7 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v7->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    v12 = insert128((uint128_t)v8, v4, 32, 32);
    v13 = a3->f0x9c_32;
    if ((uint8_t)sub_144f9f020(v13) == 0) {
        v14 = (struct s_142efa3d0_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3, 51, 0, 0, 5);
        if (v14 == NULL) {
            return;
        }
        v15 = v14->f0x70_64;
        v16 = (void *)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16);
        }
        if (v16 != NULL) {
            *(uint8_t *)v16 = v5;
            *(uint32_u *)(((char *)(v16)) + 4) = v2;
            *(uint8_t *)(((char *)(v16)) + 8) = v3;
            *(uint64_u *)(((char *)(v16)) + 12) = v12;
            *(ptr_u *)(((char *)(v16)) + 24) = a3;
        }
        v14->f0x60_64 = (uint64_t)sub_142efa740;
        v14->f0x68_64 = (uint64_t)sub_1403a85f0;
        v14->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v17 = (struct s_142efa3d0_35 *)sub_1454bc500(v13);
        v17->f0x2b8_16 = ((uint32_t)v3 << 10) | ((uint32_t)v17->f0x2b8_16 & 0xfffffbff);
        sub_140ac0a80(v17, v2);
        if (v5 != 0) {
            *(ptr_u *)local_68 = &local_70;
            *(ptr_u *)&local_68[8] = (void *)sub_142efa620;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            local_70 = v12;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_145b6c320(v17, ((struct s_1400548c0_2 *)(local_68)), 1);
        }
        sub_140ac0b10(v17, 0, 0, 0);
    }
    return;
}
