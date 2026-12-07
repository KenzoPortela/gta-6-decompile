#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14092b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_14092b500(void *a1, struct s_14092b500_1 *a2)
{
    struct s_14092b500_32 *v1;
    uint128_t v2, v5;
    struct s_14092b500_33 *v3;
    uint64_t v4, v7;
    uint32_t v6;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14092b500_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14092b500_33 *)v1->f0x860_64;
        if (v3 != NULL) {
            if ((v3->f0x1d_8 & 2) != 0) {
                v4 = v1->f0x688_64;
                local_80 = 0xffffffff00000000;
                *(uint64_u *)local_78 = v4;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
                v6 = (uint32_t)(uint16_t)v5 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v1))->vf47(local_78, &local_80, v6) != 0) {
                    sub_144e40a00(v1, local_78);
                    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_58, &local_48);
                    v7 = local_80;
                    local_68 = local_48;
                    sub_14551dd20(v7, &local_38, &local_68, v6);
                    v2 = v_fsub32x4(*(uint128_t *)local_78, local_38);
                    *(uint128_t *)a1 = v2;
                    return;
                }
            }
        }
        sub_144e40a00(v1, local_78);
        v2 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)(((char *)((void *)v1)) + 2096));
    }
    *(uint128_t *)a1 = v2;
    return;
}
