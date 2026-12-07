#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145336cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140608310.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"

void *sub_145336cb0(struct s_145336cb0_0 *a1)
{
    struct s_145336cb0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    v256_t v4;
    uint128_t v5, v6;
    uint8_t local_158[64];
    uint8_t local_118[256];

    v1 = (struct s_145336cb0_32 *)sub_144ed8740(a1->f0x9c_32);
    v2 = a1->f0x30_8;
    if (v1 != NULL) {
        if (v2 == 4) {
            if (a1->f0xc0_16 == 12 || a1->f0xc2_16 == 12) goto L_145336d13;
        }
        if ((uint8_t)sub_145336de0(v1->f0x70_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x98_8) == 0) {
            return (void *)v1 + 112;
        }
    L_145336d13:
        *(v256_u *)local_118 = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[32] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[64] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[96] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[128] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[160] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[192] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        *(v256_u *)&local_118[224] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        v3 = sub_140608310(a1, local_118);
        v4 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_158[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_158 = v4;
        v5 = *(uint128_t *)((void *)a1 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        sub_140608520((void *)v1 + 112, a1, local_158, (uint32_t)v3, local_118);
        return (void *)v1 + 112;
    }
    if (v2 != 3) {
        VCALL(a1, 53)(a1);
    }
    return NULL;
}

int32_t sub_145336de0(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (((uint8_t)a2 & 2) == 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)sub_145336e10(a1) == 0) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 & 4) >> 2);
    }
    return v1;
}

int8_t sub_145336e10(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 > a1;
}
