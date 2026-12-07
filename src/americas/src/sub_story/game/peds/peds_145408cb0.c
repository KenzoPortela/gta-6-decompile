#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145408cb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"

void sub_145408cb0(struct s_145408cb0_0 *a1)
{
    uint32_t v1, v9;
    void *v2, *v4;
    uint64_t v3, v6, v8;
    struct s_145408cb0_32 *v5;
    struct s_1408aa5f0_0 *v7;

    a1->f0x34_32 = 0;
    a1->f0x40_32 = 0;
    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while ((~*(uint32_u *)v4 & 0x3fffff) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
    do {
        if (v5->f0xc_32 != 0) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5->f0x10_64 + (v6 << 3));
                if (v7 == NULL) goto continue_b12;
                if ((uint8_t)sub_1408aa5f0(v7) != 0) {
                    a1->f0x44_8 = 1;
                } else {
                    sub_1408aa630(a1, v7);
                }
            continue_b12:
                v6 = v6 + 1;
            } while (v6 < v5->f0xc_32);
        }
        if ((uint32_t)v3 == v1) {
            v8 = v1;
            v9 = v1;
            goto continue_b18;
        }
        v9 = (uint32_t)v3 + 1;
        for (;;) {
            if (v9 >= v1) {
                if (v9 == v1) {
                    v8 = v1;
                    v9 = v1;
                    break;
                }
            } else {
                v8 = v9;
                if ((~*(uint32_u *)(v2 + v8 * 24) & 0x3fffff) != 0) break;
            }
            v9 = v9 + 1;
        }
    continue_b18:
        v5 = v2 + v8 * 24;
        v3 = v9;
    } while ((uint64_t)v5 != (uint64_t)a1->f0x0_32 * 24 + a1->f0x8_64);
    return;
}
