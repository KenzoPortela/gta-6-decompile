#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cba40.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/stats/stats_1413cbc10.h"

void sub_1413cba40(struct s_1413cba40_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v7;
    uint8_t v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12;
    uint32_t local_7c;
    uint8_t local_78[52];

    v1 = (void *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xcc_32;
    if ((int8_t)v2 > -1) {
        v3 = *(ptr_u *)&g_14999abb0;
        VCALL(v3, 6)(v3, local_78, &local_7c);
        v4 = a1->f0xcc_32;
        v5 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)*(uint32_u *)local_78, local_7c, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    } else {
        v4 = v2;
        v5 = a1->f0xa0_64;
    }
    v6 = a1->f0x90_64;
    v7 = a1->f0xd8_32;
    v8 = (v4 & 4) == 0;
    v9 = v_shl32x4(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    v10 = insert128(v5, (uint64_t)v_select32x4(v9, v_fmul32x4(v6, v5), v6), 64, 64);
    *(uint128_t *)local_78 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v10, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10));
    *(uint128_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[40] = 0;
    *(uint64_u *)&local_78[44] = 0x3f8000003f800000;
    v11 = a1->f0xa8_64;
    v12 = v_select32x4(v9, v_fmul32x4(v11, v5), v11);
    *(uint64_u *)&local_78[16] = v_smax32x4(v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12)), u128(0x100000001, 0x100000001));
    VCALL(v1, 12)(v1, local_78, u128(0x100000001, 0x100000001), v9);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   != v7) {
        VCALL(v1, 14)(v1, v7);
    }
    if ((a1->f0xcc_8 & 2) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 5) {
            VCALL(v1, 16)(v1, 5);
        }
    }
    sub_1413cbc10(a1, 0);
    return;
}
