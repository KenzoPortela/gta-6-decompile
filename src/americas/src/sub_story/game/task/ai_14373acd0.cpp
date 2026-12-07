#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373acd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/script/script_1418abad0.h"
#include "americas/src/sub_story/game/audio/audio_142ced570.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146355d80::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373acd0_32 *v1;
    uint32_t v2, v7, v8, v9;
    uint64_t v3, v5, v11, v13;
    struct s_14373acd0_33 *v4;
    struct s_14373acd0_34 *v6;
    void *v10, *v12;
    uint32_t local_2c;

    v1 = (struct s_14373acd0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = (struct s_14373acd0_33 *)(uint64_t)v2;
        v5 = 0;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v4 = (struct s_14373acd0_33 *)(uint64_t)v2;
            v5 = 0;
        } else {
            v7 = v2 >> 22;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v3 << 2));
            if (((v8 >> 17) & 0x3ff) != v7) {
                v5 = 0;
                v4 = (struct s_14373acd0_33 *)(uint64_t)v7;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) {
                v5 = 0;
                v4 = (struct s_14373acd0_33 *)(uint64_t)v9;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
            v10 = (void *)v6->f0x0_64;
            if (v10 == NULL) {
                v5 = 0;
                v4 = (struct s_14373acd0_33 *)(uint64_t)v9;
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
            }
            v11 = (uint32_t)v3 * v6->f0x8_32;
            v4 = (struct s_14373acd0_33 *)sub_144e6ea00(a2, this->f0x10_32);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v4 = (struct s_14373acd0_33 *)sub_144ef6110(v4->f0x9c_32);
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v12 = ((char *)(v10)) + v11;
                    v13 = (uint32_t)sub_140113ea0(v4);
                    sub_1400f1800(v4->f0x128_32, &local_2c);
                    v4 = (struct s_14373acd0_33 *)sub_1418abad0(((struct s_1400016d0_33 *)(v12)), this->f0x14_32, local_2c, v13);
                    v5 = (v13 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v4);
}
