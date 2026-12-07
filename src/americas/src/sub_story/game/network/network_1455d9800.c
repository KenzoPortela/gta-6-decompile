#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9800.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9ac0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/peds/peds_144ad8b90.h"
#include "americas/src/sub_story/game/peds/peds_144ad8c10.h"
#include "americas/src/sub_story/game/peds/peds_144ad8c90.h"

void sub_1455d9800(struct s_1455d9800_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    int32_t v3, v6;
    void *v4, *v7;
    uint64_t v5, v8;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    for (;;) {
        v1 = a1->f0x4_16;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v2 = a1->f0x0_8;
            if (__builtin_expect(!!(v2 != 3), 0)) {
                if (v2 != 2) {
                    if (v2 != 1) {
                        if (v2 == 0) {
                            sub_144ad8b90(a1);
                        }
                    } else {
                        sub_144ad8c10(a1);
                    }
                } else {
                    sub_144ad8c90(a1);
                }
            } else {
                v3 = *(uint32_u *)&g_14a938ae4;
                if (v3 >= 1) {
                    v4 = (void *)&g_14a934b42;
                    v5 = 0;
                    do {
                        if (*(uint16_u *)v4 == v1) {
                            a1->f0x2_16 = v5;
                            goto L_b10;
                        }
                        v5 = v5 + 1;
                        v4 = v4 + 128;
                    } while ((uint64_t)v3 != v5);
                }
                v6 = *(uint32_u *)&g_14a938ae0;
                if (v6 >= 1) {
                    v7 = (void *)(uint64_t)(5546150722 - ((int64_t)v6 << 7));
                    v8 = 128 - (int64_t)v6;
                    while (*(uint16_u *)v7 != v1) {
                        v8 = v8 + 1;
                        if ((uint32_t)v8 == 128) goto L_b10;
                        v7 = v7 + 128;
                    }
                    a1->f0x2_16 = v8;
                }
            }
        }
    L_b10:
        a1 = (struct s_1455d9800_0 *)a1->f0x8_64;
        if (a1 == NULL) break;
    }
    return;
}
