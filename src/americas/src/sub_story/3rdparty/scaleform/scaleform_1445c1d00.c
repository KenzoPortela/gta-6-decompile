#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"

void sub_1445c1d00(uint64_t a1, uint64_t a2, struct s_141725940_0 *a3)
{
    uint64_t v1, v2, v6;
    int64_t v3;
    uint32_t v4, v7;
    uint8_t v5;
    uint8_t local_168[32];
    uint8_t local_148[264];

    if (a2 == 0) {
        v1 = (uint64_t)local_148;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = (uint64_t)local_148;
        v4 = 1;
        do {
            v5 = *(uint8_t *)(a1 + v2);
            if (v3 >= 251) {
                *(uint8_t *)v1 = 0;
                sub_141725940(a3, local_148, 0xffffffffffffffff);
                v3 = 0;
            }
            if ((int8_t)v5 < 0 || !((*(uint32_u *)(g_146634ca0 + ((uint64_t)((uint32_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1)) {
                v6 = (uint64_t)local_168 + v3;
                *(uint8_t *)(v6 + 32) = 37;
                v7 = (uint32_t)v5 & 0xf;
                *(uint8_t *)(v6 + 33) = (uint8_t)(v5 < 160 ? (uint32_t)48 : 55) + (v5 >> 4);
                *(uint8_t *)(v6 + 34) = v7 > 9 ? v7 + 55 : v7 + 48;
                v3 = v3 + 3;
            } else {
                *(uint8_t *)(local_168 + v3 + 32) = v5;
                v3 = v3 + 1;
            }
            v2 = v4;
            v1 = (uint64_t)local_168 + v3 + 32;
            v4 = v4 + 1;
        } while (v2 < a2);
    }
    *(uint8_t *)v1 = 0;
    sub_141725940(a3, local_148, 0xffffffffffffffff);
    return;
}

void sub_1445c1e10(void *a1, int64_t a2, struct s_141725940_0 *a3)
{
    uint64_t rbp;
    uint64_t v1, v2;
    int64_t v3;
    uint8_t v4, v5, v7;
    int32_t v6, v8, v9, v10;
    uint8_t local_148[32];
    uint8_t local_128[256];

    if (a2 < 1) {
        v1 = (uint64_t)local_128;
    } else {
        v2 = a2 + (uint64_t)a1;
        v3 = 0;
        v1 = (uint64_t)local_128;
        do {
            v4 = *(uint8_t *)a1;
            rbp = (rbp & 0xffffffffffffff00) | v4;
            if (v3 >= 254) {
                *(uint8_t *)v1 = 0;
                sub_141725940(a3, local_128, 0xffffffffffffffff);
                v3 = 0;
            }
            if (v4 != 37) {
                a1 = a1 + 1;
            } else {
                v5 = *(uint8_t *)(a1 + 1);
                v6 = (uint32_t)((uint64_t)v5 - 97) > 25 ? (uint32_t)v5 : (uint32_t)((uint64_t)v5 - 32);
                v7 = *(uint8_t *)(a1 + 2);
                a1 = a1 + 3;
                v8 = (uint32_t)((uint64_t)v7 - 97) > 25 ? (uint32_t)v7 : (uint32_t)((uint64_t)v7 - 32);
                v9 = v6 < 58 ? v6 - 48 : v6 - 55;
                v10 = v8 < 58 ? v8 - 48 : v8 - 55;
                if (v9 > 15 || v10 > 15) {
                    rbp = (uint32_t)v9;
                    goto continue_b10;
                }
                rbp = (uint32_t)((v9 << 4) + v10);
            }
            *(uint8_t *)(local_148 + v3 + 32) = rbp;
            v3 = v3 + 1;
        continue_b10:
            v1 = (uint64_t)local_148 + v3 + 32;
        } while ((uint64_t)a1 < v2);
    }
    *(uint8_t *)v1 = 0;
    sub_141725940(a3, local_128, 0xffffffffffffffff);
    return;
}

void sub_1445c1f10(uint64_t a1, uint64_t a2, struct s_141725940_0 *a3)
{
    sub_1445c1d00(a1, a2, a3); return;
}
