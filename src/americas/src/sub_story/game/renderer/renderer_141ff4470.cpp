#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_141ff4470(struct s_141ff4470_0 *a1)
{
    struct s_141ff4470_32 *v1;
    uint64_t v2, v7, v10;
    struct s_1402648b0_0 *v3;
    struct s_141ff4470_33 *v4;
    uint128_t v5, v8;
    struct s_141ff4470_34 *v6;
    uint32_t v9;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141ff4470_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v2)));
    a1->f0x4d0_32 = (uint32_t)sub_1402648b0(v3, 0xd994c57e);
    a1->f0x4d4_32 = (uint32_t)sub_1402648b0(v3, 0x648cde51);
    v4 = (struct s_141ff4470_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_141ff4470_34 *)v4->f0x860_64;
        if (v6 != NULL) {
            if ((v6->f0x1d_8 & 2) != 0) {
                v7 = v4->f0x688_64;
                local_80 = 0xffffffff00000000;
                *(uint64_u *)local_78 = v7;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                v9 = (uint32_t)(uint16_t)v8 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v4))->vf47(local_78, &local_80, v9) != 0) {
                    sub_144e40a00(v4, local_78);
                    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_58, &local_48);
                    v10 = local_80;
                    local_68 = local_48;
                    sub_14551dd20(v10, &local_38, &local_68, v9);
                    v5 = v_fsub32x4(*(uint128_t *)local_78, local_38);
                    *(uint128_t *)(((char *)((void *)a1)) + 1168) = v5;
                    return;
                }
            }
        }
        sub_144e40a00(v4, local_78);
        v5 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)v4)) + 2096));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1168) = v5;
    return;
}
