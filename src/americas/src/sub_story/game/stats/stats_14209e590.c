#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209e590.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"

uint64_t sub_14209e590(void *a1, struct s_14209e590_1 *a2, uint64_t a3)
{
    struct s_14209e590_1 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    void *v8;

    for (;;) {
        v1 = (struct s_14209e590_1 *)a2->f0x0_64;
        if (v1 == NULL) break;
        v2 = v1->f0x8_64;
        v3 = v2 - a3;
        if (v2 >= a3) {
            a2->f0x0_64 = v1->f0x0_64;
            if (v2 > a3) {
                sub_14127e770(a1, (void *)v1 + a3, v3, 0);
            }
            v4 = a3 >> 10;
            v5 = (uint64_t)v1 & 0xffffffffffff0000;
            if (a3 >= 1024) {
                v6 = ((uint32_t)(uint64_t)v1 >> 10) & 0x3f;
                v7 = v6 + v4;
                do {
                    *(uint8_t *)(*(uint64_u *)(v5 + 16) + v6) = 0;
                    v6 = v6 + 1;
                } while (v6 < v7);
            }
            v8 = (void *)(v5 + 8);
            *(uint64_u *)v8 = *(uint64_u *)v8 - v4;
            return (uint64_t)v1;
        }
        a2 = v1;
    }
    return (uint64_t)v1;
}
