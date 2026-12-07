#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141165f80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void sub_141165f80(struct class_1465fa3f0 *a1)
{
    void *v1;

    sub_141166050((void *)a1 + 152);
    a1->f0x58_64 = 0;
    v1 = (void *)sub_144e5b020();
    if (v1 != NULL) {
        sub_141166030(v1, a1->f0xac_32, 1, a1->f0x60_32, a1->f0x80_32);
        if (a1->f0x70_64 != 0 && (int32_t)a1->f0x60_32 >= 0) {
            sub_141166010();
        }
    }
    a1->f0x78_64 = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    a1->f0x60_32 = 0xffffffff;
    a1->f0x80_32 = 0;
    return;
}

void sub_141166010(void)
{
    sub_141166020(); return;
}

void sub_141166020(void)
{
    XDspDeactivate(); return;
}

int32_t sub_141166030(void *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    return sub_141166090(a1 + (int64_t)a2 * 1224, a3, a4, a5);
}

void sub_141166050(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        if (sub_144e5b020() != 0) {
            sub_141166110(v1);
            *(uint128_u *)a1 = 0;
        }
    }
    return;
}

int32_t sub_141166090(void *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    struct s_141166150_2 *v3;
    uint64_t v4;
    uint32_t local_34;

    if (__builtin_expect(!!(a3 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1 + 1184;
        sub_140004b40(v2);
        local_34 = 0;
        v3 = (struct s_141166150_2 *)sub_144e5b320(a1, a2, &local_34);
        v4 = sub_141166150(a1, a2, v3, local_34, a3, a4);
        sub_144d9dab0(v2);
        v1 = v4;
    }
    return v1;
}

void sub_141166110(uint64_t a1)
{
    sub_140004b40(&g_149aea4e0);
    sub_140093420(*(uint64_u *)&g_149aea4d8, a1);
    sub_144d9dab0(&g_149aea4e0); return;
}

int32_t sub_141166150(void *a1, uint32_t a2, struct s_141166150_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rsi;
    uint32_t v1, v2, v7;
    uint64_t v3, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = a4;
        v5 = 1;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            if (a3->f0x14_32 != v2) goto continue_141166196;
            if (a3->f0x10_32 != v1) goto continue_141166196;
            a3->f0x10_64 = 0xffffffff;
            memset(a3->f0x0_64, 0, 4096);
            memset(a3->f0x8_64, 0, 4096);
            v6 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 1152;
            v7 = *(uint32_u *)v6;
            if (v7 >= a4) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            *(uint32_u *)v6 = v7 + 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        continue_141166196:
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 < v4);
            if (v5 != v4) {
                a3 = (void *)a3 + 24;
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
