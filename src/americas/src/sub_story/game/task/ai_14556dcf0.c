#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14556dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6610.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_14556dcf0(struct s_14556dcf0_0 *a1, uint8_t a2)
{
    struct s_14556dcf0_32 *v1, *v2, *v3, *v5, *v6;
    uint16_t v4;
    bool v7;

    if (a2 != 0) {
        v1 = (struct s_14556dcf0_32 *)a1->f0x218_64;
        for (;;) {
            if (v1 == NULL) break;
            if (v1->f0x228_32 != 1) goto continue_14556dd22;
            sub_145296600((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24);
            v2 = (struct s_14556dcf0_32 *)a1->f0x218_64;
            for (;;) {
                if (v2 == NULL) goto break_b1;
                sub_145296600((void *)v2 + (uint64_t)v2->f0x10_32 * 48 + 24);
                v2 = (struct s_14556dcf0_32 *)v2->f0x210_64;
            }
        continue_14556dd22:
            v1 = (struct s_14556dcf0_32 *)v1->f0x210_64;
        }
    }
break_b1:
    v3 = (struct s_14556dcf0_32 *)a1->f0x218_64;
    if (v3 == NULL) {
        return;
    }
    for (;;) {
        if (v3->f0x228_32 == 1) {
            if (*(uint32_u *)(v3->f0x8_64 + 1800) == 1) {
                v4 = v3->f0x22c_16;
                if (((uint8_t)v4 & 0x10) == 0) {
                    if (v3->f0x218_64 == 0) {
                        v3->f0x22c_16 = v4 | 0x10;
                        v5 = *(ptr_u *)&g_147bdf730;
                        for (;;) {
                            v3->f0x218_64 = (uint64_t)v5;
                            v6 = (struct s_14556dcf0_32 *)atomic_cas64((uint64_t)&g_147bdf730, (uint64_t)v5, (uint64_t)v3);
                            v7 = v5 == v6;
                            v5 = v7 ? v5 : v6;
                            if (v7) break;
                        }
                    }
                }
            }
        }
        v3 = (struct s_14556dcf0_32 *)v3->f0x210_64;
        if (v3 == NULL) break;
    }
    return;
}
