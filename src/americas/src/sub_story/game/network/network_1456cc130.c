#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cc130.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

void sub_1456cc130(struct class_146412c90 *a1, struct s_1456cc130_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1456cc130_32 *v3;
    v256_t v7;

    sub_1405b8040(a1);
    v1 = a1->f0x530_32;
    v2 = (int64_t)v1 << 6;
    if (v1 != 0) {
        v3 = (void *)a1 + 560;
        v4 = v2;
        for (;;) {
            if (v3->f0x34_32 == a2->f0x34_32) {
                v5 = a2->f0x28_64;
                if (v5 == -1) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)a2, *(uint128_u *)v3)) & 7) == 0) break;
                } else if (v3->f0x28_64 == v5) break;
            }
            v3 = (void *)v3 + 64;
            v6 = v4 - 64;
            if (v4 != 64) goto continue_1456cc1ae;
            if (v1 != 12) {
                a1->f0x530_32 = v1 + 1;
                v3 = (void *)a1 + v2 + 560;
                break;
            }
            return;
        continue_1456cc1ae:
            v4 = v6;
        }
    } else {
        a1->f0x530_32 = v1 + 1;
        v3 = (void *)a1 + v2 + 560;
    }
    v7 = *(v256_u *)a2;
    *(v256_u *)((void *)v3 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)v3 = v7;
    return;
}
