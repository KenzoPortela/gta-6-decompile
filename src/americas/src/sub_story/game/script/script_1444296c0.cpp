#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1444296c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_144429630.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

int32_t class_1466026f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444296c0_32 *v1;
    uint64_t v2, v5, v10, v16;
    uint32_t v3, v4, v7, v9, v12, v13, v15;
    struct s_142ff3450_0 *v6;
    struct s_1444296c0_33 *v8;
    struct s_1444296c0_35 *v11;
    void *v14;
    uint8_t local_88[32];
    uint8_t local_68[56];

    v1 = (struct s_1444296c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = this->f0x14_32;
    if (v3 == 0) {
        v4 = (uint32_t)sub_14522cfb0(v1, local_68, 6);
        if (v4 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = 1;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_88 + (v5 << 3) + 24)));
            if (v6 != NULL) {
                v7 = this->f0x18_32;
                if (v7 == (uint32_t)sub_142ff3450(v6)) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v4);
            if (v5 != v4) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (struct s_1444296c0_33 *)sub_144f3f020(v1->f0x9c_32);
    if (v8 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v8->f0x30_64)), ((void *)(v8->f0x40_64)), v3))) + 8);
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) == v13) {
        v14 = (void *)v11->f0x0_64;
        if (v14 != NULL) {
            v15 = this->f0x18_32;
            v16 = sub_142ff3450(((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32)));
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (v15 == (uint32_t)v16) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
