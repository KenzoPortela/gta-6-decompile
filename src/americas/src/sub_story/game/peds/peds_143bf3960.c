#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bf3960.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"

uint64_t sub_143bf3960(struct s_143bf3960_0 *a1)
{
    struct s_143bf3960_33 *v1;
    uint32_t v2, v3, v4, v6, v7;
    uint64_t v5;

    v1 = (struct s_143bf3960_33 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if (!((a1->f0x0_32 >> (v2 & 0x1f)) & 1)) {
            if ((a1->f0x4_32 & v3) == 0) {
                v5 = v3;
                goto continue_b10;
            }
            v6 = v1->f0xe0_32;
            v7 = v3 & v6;
            if (v7 == 0) {
                v5 = v7;
                goto continue_b10;
            }
            v1->f0xe0_32 = v7 ^ v6;
        } else {
            v4 = v1->f0xe0_32;
            if ((v4 & v3) != 0) {
                v5 = v3;
                goto continue_b10;
            }
            v1->f0xe0_32 = v4 | v3;
        }
        v5 = v1->f0xf8_64 | v1->f0xe8_64;
        if (v5 != 0) {
            v5 = ((fn_t)v1->f0x100_64)((void *)v1 + 232, v2);
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 != 7);
    return v5;
}
