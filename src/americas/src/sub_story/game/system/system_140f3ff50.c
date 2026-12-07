#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3ff50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"

int8_t sub_140f3ff50(void)
{
    sub_140f3ff70(*(uint64_u *)&g_14ab7ee48);
    return 1;
}

void sub_140f3ff70(struct s_140f3ff70_0 *a1)
{
    uint32_t v1, v2, v7, v9, v12;
    void *v3, *v5;
    uint64_t v4, v8, v11;
    struct s_140f3ff70_32 *v6;
    struct s_140f3ff70_33 *v10;

    a1->f0x44_8 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while ((~*(uint32_u *)v5 & 0x3fffff) == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                return;
            }
            v5 = v5 + 24;
        }
    }
    if ((uint32_t)v4 == v2) {
        return;
    }
    v6 = v3 + (uint64_t)(uint32_t)v4 * 24;
    do {
        v7 = v6->f0xc_32;
        if (v7 != 0) {
            v8 = 0;
            v9 = v7;
            do {
                v10 = *(ptr_u *)(v6->f0x10_64 + (v8 << 3));
                if (v10 != NULL && v10->f0x158_32 != v1) {
                    sub_1408aa630(a1, v10);
                    v9 = v6->f0xc_32;
                }
                v8 = v8 + 1;
            } while (v8 < v9);
        }
        if ((uint32_t)v4 == v2) {
            v11 = v2;
            v12 = v2;
            goto continue_b17;
        }
        v12 = (uint32_t)v4 + 1;
        for (;;) {
            if (v12 >= v2) {
                if (v12 == v2) {
                    v11 = v2;
                    v12 = v2;
                    break;
                }
            } else {
                v11 = v12;
                if ((~*(uint32_u *)(v3 + v11 * 24) & 0x3fffff) != 0) break;
            }
            v12 = v12 + 1;
        }
    continue_b17:
        v6 = v3 + v11 * 24;
        v4 = v12;
    } while ((uint64_t)v6 != (uint64_t)a1->f0x0_32 * 24 + a1->f0x8_64);
    return;
}
