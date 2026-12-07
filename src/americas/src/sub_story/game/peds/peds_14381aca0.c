#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14381aca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t sub_14381aca0(struct s_14381aca0_0 *a1, uint64_t a2, struct s_14381aca0_2 *a3)
{
    uint64_t v1, v3, v12;
    struct s_14381aca0_32 *v2;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_14381aca0_32 *)sub_1450572a0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    if (__builtin_expect(!!((uint32_t)v3 == 1), 0)) {
        v4 = v2->f0x10_32;
        if (((uint8_t)v4 & 0x40) == 0) {
            v5 = v4;
        } else {
            v6 = v4 & 0xffffffbf;
            v2->f0x10_32 = v6;
            if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
                v5 = v6;
            } else {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 6);
                v5 = v2->f0x10_32;
            }
        }
        if ((int8_t)v5 <= -1) {
            v7 = v5 & 0xffffff7f;
            v2->f0x10_32 = v7;
            if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
                v5 = v7;
            } else {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 7);
                v5 = v2->f0x10_32;
            }
        }
        if ((v5 >> 8) & 1) {
            v8 = v5 & 0xfffffeff;
            v2->f0x10_32 = v8;
            if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
                v5 = v8;
            } else {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 8);
                v5 = v2->f0x10_32;
            }
        }
        if ((v5 >> 9) & 1) {
            v9 = v5 & 0xfffffdff;
            v2->f0x10_32 = v9;
            if ((v2->f0x28_64 | v2->f0x18_64) == 0) {
                v5 = v9;
            } else {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 9);
                v5 = v2->f0x10_32;
            }
        }
        if ((v5 >> 16) & 1) {
            v2->f0x10_32 = v5 & 0xfffeffff;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 16);
            }
        }
        if ((a3->f0x9_8 & 4) != 0) {
            v10 = v2->f0x10_32;
            if (!((v10 >> 18) & 1)) {
                v2->f0x10_32 = v10 | 0x40000;
                if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                    ((fn_t)v2->f0x30_64)((void *)v2 + 24, 18);
                }
            }
        }
        v2 = (struct s_14381aca0_32 *)sub_144eb3780(*(uint32_u *)v1);
        if (v2 != NULL) {
            v2 = (struct s_14381aca0_32 *)sub_144eb37f0((void *)v2 + 64);
            if (v2 != NULL) {
                v2 = (struct s_14381aca0_32 *)sub_144f3aef0(*(uint32_u *)((void *)v2 + 156));
                if (v2 != NULL) {
                    return sub_145478af0((void *)v2 + 16, 151, 0);
                }
            }
        }
    } else if ((uint32_t)v3 != 0) {
        v2 = (struct s_14381aca0_32 *)v3;
    } else {
        v11 = v2->f0x10_32;
        if (((uint8_t)v11 & 0x40) != 0) {
            v2 = (struct s_14381aca0_32 *)(uint64_t)v11;
        } else {
            v2->f0x10_32 = v11 | 0x40;
            v12 = v2->f0x28_64 | v2->f0x18_64;
            if (v12 != 0) {
                return ((fn_t)v2->f0x30_64)((void *)v2 + 24, 6, a3);
            }
            v2 = (struct s_14381aca0_32 *)v12;
        }
    }
    return (uint64_t)v2;
}
