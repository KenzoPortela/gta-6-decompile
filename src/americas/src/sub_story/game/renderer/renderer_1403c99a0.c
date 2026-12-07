#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c99a0.h"
#include "americas/src/sub_story/game/system/system_14034bb00.h"

void sub_1403c99a0(struct s_1403c99a0_0 *a1, struct s_1403c99a0_1 *a2, void *a3)
{
    uint64_t r11;
    uint64_t r10;
    uint32_t v1, v7;
    uint8_t v2, v4, v6;
    struct s_1403c99a0_32 *v3;
    uint64_t v5, v8, v9;

    v1 = a1->f0x708_64;
    if (__builtin_expect(!!(!((v1 >> 9) & 1)), 1)) {
        return;
    }
    v2 = a2->f0x30_8;
    if ((uint8_t)(((r11 & 0xffffffffffffff00) | v2) - 1) > 1) {
        return;
    }
    v3 = (struct s_1403c99a0_32 *)a1->f0x6f0_64;
    v4 = v3->f0x30_8;
    if ((uint8_t)(((r10 & 0xffffffffffffff00) | v4) - 1) > 1) {
        return;
    }
    if (v2 != 1) {
        if (v4 != 2) {
            if ((uint64_t)v3 != a2->f0x48_64) {
                return;
            }
            v5 = (uint64_t)a3;
        } else {
            v5 = v3->f0x48_64;
            if (v5 != a2->f0x48_64) {
                return;
            }
        }
    } else {
        v6 = v4 == 1;
        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | v6;
        if ((((void *)v3 != a2) & v6) != 0) {
            return;
        }
        if (v4 == 2) {
            if (v3->f0x48_64 != (uint64_t)a2) {
                return;
            }
        }
    }
    v7 = (int16_t)a1->f0x724_16;
    if (__builtin_expect(!!((v1 >> 10) & 1), 0)) {
        v8 = v7;
        v9 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        sub_14034bb00(v7, a3, 0);
        if (!((v1 >> 18) & 1)) {
            return;
        }
        sub_14034bb00(v7 + 1, a3 + 16, 0);
        sub_14034bb00(v7 + 2, a3 + 32, 0);
        sub_14034bb00(v7 + 3, a3 + 48, 0);
        sub_14034bb00(v7 + 4, a3 + 64, 0);
        v8 = v7 + 5;
        a3 = a3 + 80;
        v9 = 0;
    }
    sub_14034bb00(v8, a3, v9); return;
}
