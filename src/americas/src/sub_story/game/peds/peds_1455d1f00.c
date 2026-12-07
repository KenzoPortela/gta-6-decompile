#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d1f00.h"

struct s_1455d1f00_0 *sub_1455d1f00(struct s_1455d1f00_0 *a1)
{
    struct s_1455d1f00_32 *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = (struct s_1455d1f00_32 *)a1->f0x0_64;
    if (a1->f0x8_32 != 1) {
        v2 = (struct s_1455d1f00_32 *)v1->f0xc0_64;
        if (v2 == NULL) {
            a1->f0x8_32 = 1;
            return a1;
        }
        for (;;) {
            v3 = (struct s_1455d1f00_32 *)v2->f0x60_64;
            if (v3 != NULL) {
                v2 = v3;
            } else {
                break;
            }
        }
        a1->f0x0_64 = (uint64_t)v2;
        return a1;
    }
    for (;;) {
        v4 = (struct s_1455d1f00_32 *)v1->f0x0_64;
        if (v4 == NULL) {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            return a1;
        }
        v5 = (struct s_1455d1f00_32 *)v4->f0xc0_64;
        if (v1 == v5) {
            v1 = v4;
        } else {
            break;
        }
    }
    if (v5 == NULL) {
        a1->f0x0_64 = (uint64_t)v4;
        return a1;
    }
    for (;;) {
        v6 = (struct s_1455d1f00_32 *)v5->f0x60_64;
        if (v6 != NULL) {
            v5 = v6;
        } else {
            break;
        }
    }
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_32 = 0;
    return a1;
}
