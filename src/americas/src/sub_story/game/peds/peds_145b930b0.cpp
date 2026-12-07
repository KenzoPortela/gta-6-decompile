#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b930b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"
#include "americas/src/sub_story/game/peds/peds_142d45ff0.h"
#include "americas/src/sub_story/game/peds/peds_142d46190.h"
#include "americas/src/sub_story/game/animation/animation_142d46200.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/script/script_14594c730.h"

void sub_145b930b0(void *a1, uint32_t a2, struct s_145b930b0_2 *a3)
{
    struct s_145b93120_0 *v1;
    uint64_t v2, v3;
    struct s_145b93120_2 *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_145b93120_0 *)sub_141a0d960(&local_28);
    if (v1 != NULL) {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        *(uint64_u *)local_38 = v2;
        *(uint64_u *)&local_38[8] = v3;
        if (v2 != 0) {
            v4 = (struct s_145b93120_2 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
            if (v4 != NULL) {
                sub_145b93120(v1, a2, v4); return;
            }
        }
    }
    return;
}

void sub_145b93120(struct s_145b93120_0 *a1, uint32_t a2, struct s_145b93120_2 *a3)
{
    uint16_t v1, v9;
    void *v2, *v10, *v11;
    uint64_t v3, v12;
    bool v4;
    struct s_142d45ff0_0 *v5;
    struct s_145b93120_32 *v6;
    struct s_145b93120_33 *v7;
    uint32_t v8;
    struct s_1419bac20_0 *v13, *v14;
    struct class_1462b03e0 *v15;
    uint8_t local_138[36];
    uint8_t local_108[208];

    v1 = a1->f0x28_16;
    v2 = (void *)a1->f0x20_64;
    if ((uint8_t)sub_140a5c950(v2, v1, a3) != 0) {
        return;
    }
    v3 = a2;
    v4 = a2 == -1;
    if (v4) {
        if ((uint32_t)sub_1410c9040(v2, v1) >= v1) {
            return;
        }
    } else if (sub_144f3a220(*(uint32_u *)(((char *)(v2)) + v3 * 24 + 16)) != 0) {
        return;
    }
    v5 = (struct s_142d45ff0_0 *)sub_145453850(a3);
    if (v5 != NULL) {
        sub_142d45ff0(v5, a3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    }
    v6 = (struct s_145b93120_32 *)sub_140de5ee0(a3->f0x9c_32);
    if (v6 == NULL) {
        v6 = (struct s_145b93120_32 *)sub_142d46190(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a3);
        if (v6 == NULL) {
            return;
        }
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14aa552d8));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v6->f0x1664_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    if (v4) {
        v9 = a1->f0x28_16;
        if (v9 != 0) {
            v10 = (void *)a1->f0x20_64;
            v11 = ((char *)(v10)) + 16;
            v12 = 0;
            do {
                if (sub_144f3a220(*(uint32_u *)v11) != 0) goto continue_145b932d5;
                v13 = ((struct s_1400ff690_0 *)(((char *)(v10)) + v12 * 24));
                sub_1419bac20(v13, a3);
                break;
            continue_145b932d5:
                v12 = v12 + 1;
                v11 = ((char *)(v11)) + 24;
            } while (v9 != v12);
        }
    } else {
        v14 = (struct s_1419bac20_0 *)(v3 * 24 + a1->f0x20_64);
        sub_1419bac20(v14, a3);
    }
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[32] = 0;
    ((struct class_146248880 *)((struct class_146248880 *)local_108))->ctor(((struct s_14003aff0_32 *)(local_138)), a3, a1);
    v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v15->vt->vf1(v15, local_108, 0);
    if (a1->f0x1e8_16 != 0) {
        if (*(uint8_t *)(a1->f0x1e0_64 + 638) == 1) {
            sub_142d46200(((uint64_t)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    return;
}
