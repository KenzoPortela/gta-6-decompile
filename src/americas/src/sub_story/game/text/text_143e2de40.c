#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e2de40.h"
#include "americas/src/sub_story/game/text/text_143e2dc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2de40(uint64_t a1, struct s_143e2de40_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint16_t v2;
    void *v3, *v6;

    a2->f0xdc_32 = 0;
    v1 = a2->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xd8_32 = 0;
    a2->f0xe0_64 = 0;
    v2 = a2->f0xd2_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0xc8_64;
    v4 = (uint64_t)v2 * 48;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 42) != 0) {
            v7 = *(uint64_u *)(v6 + 32);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(v6 + 26) == 0) goto continue_b10;
        v8 = *(uint64_u *)(v6 + 16);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b10:
        v5 = v5 + 48;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
