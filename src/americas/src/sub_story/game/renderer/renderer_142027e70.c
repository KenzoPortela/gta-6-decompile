#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142027e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e160.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b40.h"

uint64_t sub_142027e70(struct s_142027e70_0 *a1, struct s_14050e160_0 *a2)
{
    uint64_t rax;
    uint32_t v1, v5;
    struct s_142027e70_32 *v2;
    bool v3;
    struct s_142027e70_33 *v4;
    v256_t v6, v7, v9, v10;
    struct s_142027e70_34 *v8;

    v1 = a1->f0x12c_32;
    v2 = (struct s_142027e70_32 *)a1->f0x0_64;
    v3 = v1 > 3;
    if (((v2 == NULL) | v3) == 0) {
        v4 = (struct s_142027e70_33 *)sub_1452e3b40();
        if ((uint32_t)(uint64_t)v4 != 3) {
            v5 = v2->f0x9c_32;
            v4 = (struct s_142027e70_33 *)sub_144e52860(v5);
            if ((uint8_t)(uint64_t)v4 != 0) {
                v6 = *(v256_u *)((void *)a1 + 48);
                v7 = *(v256_u *)((void *)a1 + 80);
                *(v256_u *)((void *)a2 + 56) = *(v256_u *)((void *)a1 + 104);
                *(v256_u *)((void *)a2 + 32) = v7;
                *(v256_u *)a2 = v6;
                v4 = (struct s_142027e70_33 *)sub_144da6540(v5);
                if (v4 == NULL) {
                    return (uint64_t)v4;
                }
                v8 = (struct s_142027e70_34 *)v4->f0x10c8_64;
                if (v8 == NULL || v3) {
                    return (uint64_t)v4;
                }
                switch ((uint64_t)v1) {
                case 0:
                    return sub_14350c3b0(v8->f0x8_64, a2, a1->f0x119_8);
                case 1: case 3:
                    return sub_14350c3c0(v8, a2, a1->f0x119_8);
                case 2:
                    return ((uint64_t (*)(FD_ANYARGS))sub_14050e160)(a2, 0);
                default:
                    __unreachable();
                }
            }
        }
    } else {
        v4 = (struct s_142027e70_33 *)((rax & 0xffffffffffffff00) | (uint8_t)v3);
    }
    v9 = *(v256_u *)((void *)a1 + 48);
    v10 = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)((void *)a2 + 56) = *(v256_u *)((void *)a1 + 104);
    *(v256_u *)((void *)a2 + 32) = v10;
    *(v256_u *)a2 = v9;
    return (uint64_t)v4;
}
