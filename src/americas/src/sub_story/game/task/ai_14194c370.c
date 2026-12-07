#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14194c370.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"

void sub_14194c370(struct s_14194c380_0 *a1, uint32_t a2)
{
    sub_14194c380(a1, a2, 0); return;
}

void sub_14194c380(struct s_14194c380_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t r11;
    struct s_14194c380_32 *v1, *v3, *v5;
    uint32_t v2, v6, v14;
    uint64_t v4, v9, v12, v15, v16;
    uint16_t v7;
    void *v8, *v10, *v13, *v17;
    int64_t v11;

    v1 = (struct s_14194c380_32 *)a1->f0xb0_64;
    v2 = a1->f0xac_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        r11 = (r11 & 0xffffffffffffff00) | 1;
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)v1 + v4;
        v3 = v1;
        for (;;) {
            v6 = v3->f0x0_32;
            r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v6 != (uint32_t)a2);
            if (v6 == (uint32_t)a2) break;
            if (v4 == 8) {
                v3 = v5;
                break;
            }
            v3 = (void *)v3 + 8;
            v4 = v4 - 8;
        }
    }
    if (a3 != 0) {
        v7 = *(uint16_u *)&g_14926a5b0;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14926a5a8;
            v9 = v7;
            v10 = v8;
            v11 = v7;
            do {
                v12 = v9 >> 1;
                v13 = v10 + ((v12 + (v9 & 0xfffffffffffffffe)) << 4);
                if (*(uint32_u *)v13 >= a3) {
                    v9 = v12;
                } else {
                    v9 = ~v12 + v11;
                    v10 = v13 + 48;
                }
                v11 = v9;
            } while (v11 > 0);
            if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)((uint64_t)v7 * 3) << 4) && *(uint32_u *)v10 == a3) {
                if ((uint8_t)r11 == 0) {
                    v3->f0x4_32 = a3;
                    return;
                }
                if (__builtin_expect(!!(v2 == a1->f0xa8_32), 0)) {
                    v14 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                    sub_1457b7230((void *)a1 + 168, v14);
                    v15 = a1->f0xac_32;
                    a2 = (uint32_t)a2;
                    v1 = (struct s_14194c380_32 *)a1->f0xb0_64;
                } else {
                    v15 = v2;
                }
                a1->f0xac_32 = (uint32_t)v15 + 1;
                *(uint32_u *)((void *)v1 + (v15 << 3)) = a2;
                *(uint32_u *)((void *)v1 + (v15 << 3) + 4) = a3;
                return;
            }
        }
    }
    if ((uint8_t)r11 != 0) {
        return;
    }
    v16 = v2 - 1;
    v17 = (void *)v1 + (v16 << 3);
    if (v17 != v3) {
        v3->f0x0_64 = *(uint64_u *)v17;
        v16 = a1->f0xac_32 - 1;
    }
    a1->f0xac_32 = v16;
    return;
}
