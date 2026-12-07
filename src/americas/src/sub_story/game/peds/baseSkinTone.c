#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/baseSkinTone.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6c60.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_143998b20(struct s_143998b20_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v9;
    uint64_t v3, v5, v7;
    struct s_143998b20_34 *v6;
    int32_t v8;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1402253c0(a1->f0x2d0_32, a1->f0x2d8_64, &local_2c, 0xe56e910);
    v1 = local_2c;
    if (v1 == 0) {
        v2 = a1->f0x160_32;
        if (v2 == 0) {
            *(uint32_u *)a2 = 0;
            return;
        }
        v3 = 0;
        for (;;) {
            v4 = (uint32_t)sub_144da2350(v3);
            v5 = *(uint64_u *)((void *)a1 + ((uint64_t)(v4 / 3) << 3) + 360) + (uint64_t)(v4 % 3) * 40;
            if (*(uint32_u *)(*(uint64_u *)v5 + 84) == 0x378ad10c) break;
            v3 = v3 + 1;
            if (v2 == v3) {
                *(uint32_u *)a2 = 0;
                return;
            }
        }
        v6 = *(ptr_u *)(*(uint64_u *)(v5 + 24) + 16);
        if (v6 == NULL) {
            *(uint32_u *)a2 = 0;
            return;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "baseSkinTone",   &v7);
        sub_1407c6fb0(v6->f0x24_16, &local_30, (uint32_t)v7);
        v8 = local_30;
        if (v8 > -613551991) {
            if (v8 == -613551990) {
                v9 = 0x9311440f;
            } else if (v8 == 2013899203) {
                v9 = 0x727202d1;
            } else if (v8 != -206331627) {
                v9 = 0;
            } else {
                v9 = 0xe9f4717c;
            }
        } else if (v8 == -1335846288) {
            v9 = 0xc68aaaa9;
        } else if (v8 == -1030799667) {
            v9 = 0xbcd99747;
        } else if (v8 != -861121785) {
            v9 = 0;
        } else {
            v9 = 0xa15ae0a2;
        }
        *(uint32_u *)a2 = v9;
        return;
    }
    *(uint32_u *)a2 = v1;
    return;
}
