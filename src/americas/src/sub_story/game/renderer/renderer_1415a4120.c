#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4120.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"

void sub_1415a4120(void *a1, struct s_1415a4120_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v6, v8, v9, v13, v15, v16, v20, v22, v23;
    uint32_t v3, v4, v7, v10, v11, v14, v17, v18, v21, v24;
    struct s_1406d6e90_0 *v5;
    struct s_1406d6e90_0 *v12;
    struct s_1406d6e90_0 *v19;
    uint64_t local_110;
    uint8_t local_108[96];
    uint8_t local_a8[32];
    uint8_t local_88[82];

    v1 = a8;
    v2 = a12;
    *(ptr_u *)local_108 = a1;
    *(ptr_u *)&local_108[8] = a2;
    local_110 = a4;
    *(ptr_u *)&local_108[16] = &local_110;
    *(ptr_u *)&local_108[24] = &a6;
    *(ptr_u *)&local_108[32] = &a5;
    *(ptr_u *)&local_108[40] = &a7;
    *(uint64_u *)&local_108[48] = v1;
    *(ptr_u *)&local_108[56] = &a9;
    *(ptr_u *)&local_108[64] = &a10;
    *(ptr_u *)&local_108[72] = &a11;
    *(ptr_u *)&local_108[80] = a3;
    *(uint64_u *)&local_108[88] = v2;
    v3 = a2->f0x78_32;
    if (v3 != 0) {
        sub_1415a4580(local_108, v3);
    }
    v4 = *(uint32_u *)&g_14a9b1a38;
    if (v4 != 0) {
        v5 = (struct s_1406d6e90_0 *)sub_1406d6e40(v4);
        if (v5 != NULL) {
            v6 = local_110;
            *(uint32_u *)&local_88[48] = *(uint32_u *)a1;
            *(uint32_u *)&local_88[52] = a2->f0x30_32;
            *(uint64_u *)local_88 = v6;
            v7 = a10;
            *(uint64_u *)&local_88[8] = a6;
            *(uint64_u *)&local_88[16] = a5;
            *(uint32_u *)&local_88[68] = a7;
            v8 = a9;
            *(uint64_u *)&local_88[24] = v1;
            *(uint64_u *)&local_88[32] = v8;
            *(uint64_u *)&local_88[60] = a2->f0x50_64;
            *(uint32_u *)&local_88[72] = v7;
            v9 = a11;
            *(uint32_u *)&local_88[76] = (uint32_t)insert128(insert128(insert128((uint128_t)(uint32_t)((__clobbered_r8 & 0xffffffffffffff00) | (a2->f0xa_8 >> 4)), (uint8_t)(v9 >> 42), 8, 8), (uint8_t)(v9 >> 45), 16, 8), (uint8_t)v9 >> 1, 24, 8) & 0x1010101;
            *(uint64_u *)&local_88[40] = a2->f0x48_64;
            v10 = a2->f0x14_32;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)&local_a8[8] = a2;
            *(ptr_u *)&local_a8[16] = a3;
            *(uint64_u *)&local_a8[24] = v2;
            *(uint32_u *)&local_88[56] = v10;
            *(uint8_t *)&local_88[80] = (uint8_t)(v9 >> 55) & 1;
            *(uint8_t *)&local_88[81] = (uint8_t)(v9 >> 53) & 1;
            sub_1415a4570(v5, local_88, local_a8, v9 >> 42);
            *(uint32_u *)a1 = *(uint32_u *)local_a8;
        }
    }
    v11 = a2->f0x70_32;
    if (v11 != 0) {
        v12 = (struct s_1406d6e90_0 *)sub_1406d6e40(v11);
        if (v12 != NULL) {
            v13 = local_110;
            *(uint32_u *)&local_88[48] = *(uint32_u *)a1;
            *(uint32_u *)&local_88[52] = a2->f0x30_32;
            *(uint64_u *)local_88 = v13;
            v14 = a10;
            *(uint64_u *)&local_88[8] = a6;
            *(uint64_u *)&local_88[16] = a5;
            *(uint32_u *)&local_88[68] = a7;
            v15 = a9;
            *(uint64_u *)&local_88[24] = v1;
            *(uint64_u *)&local_88[32] = v15;
            *(uint64_u *)&local_88[60] = a2->f0x50_64;
            *(uint32_u *)&local_88[72] = v14;
            v16 = a11;
            *(uint32_u *)&local_88[76] = (uint32_t)insert128(insert128(insert128((uint128_t)(uint32_t)((__clobbered_r8 & 0xffffffffffffff00) | (a2->f0xa_8 >> 4)), (uint8_t)(v16 >> 42), 8, 8), (uint8_t)(v16 >> 45), 16, 8), (uint8_t)v16 >> 1, 24, 8) & 0x1010101;
            *(uint64_u *)&local_88[40] = a2->f0x48_64;
            v17 = a2->f0x14_32;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)&local_a8[8] = a2;
            *(ptr_u *)&local_a8[16] = a3;
            *(uint64_u *)&local_a8[24] = v2;
            *(uint32_u *)&local_88[56] = v17;
            *(uint8_t *)&local_88[80] = (uint8_t)(v16 >> 55) & 1;
            *(uint8_t *)&local_88[81] = (uint8_t)(v16 >> 53) & 1;
            sub_1415a4570(v12, local_88, local_a8, v16 >> 42);
            *(uint32_u *)a1 = *(uint32_u *)local_a8;
        }
    }
    v18 = a2->f0x74_32;
    if (v18 != 0) {
        v19 = (struct s_1406d6e90_0 *)sub_1406d6e40(v18);
        if (v19 != NULL) {
            v20 = local_110;
            *(uint32_u *)&local_88[48] = *(uint32_u *)a1;
            *(uint32_u *)&local_88[52] = a2->f0x30_32;
            *(uint64_u *)local_88 = v20;
            v21 = a10;
            *(uint64_u *)&local_88[8] = a6;
            *(uint64_u *)&local_88[16] = a5;
            *(uint32_u *)&local_88[68] = a7;
            v22 = a9;
            *(uint64_u *)&local_88[24] = v1;
            *(uint64_u *)&local_88[32] = v22;
            *(uint64_u *)&local_88[60] = a2->f0x50_64;
            *(uint32_u *)&local_88[72] = v21;
            v23 = a11;
            *(uint32_u *)&local_88[76] = (uint32_t)insert128(insert128(insert128((uint128_t)(uint32_t)((__clobbered_r8 & 0xffffffffffffff00) | (a2->f0xa_8 >> 4)), (uint8_t)(v23 >> 42), 8, 8), (uint8_t)(v23 >> 45), 16, 8), (uint8_t)v23 >> 1, 24, 8) & 0x1010101;
            *(uint64_u *)&local_88[40] = a2->f0x48_64;
            v24 = a2->f0x14_32;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)&local_a8[8] = a2;
            *(ptr_u *)&local_a8[16] = a3;
            *(uint64_u *)&local_a8[24] = v2;
            *(uint32_u *)&local_88[56] = v24;
            *(uint8_t *)&local_88[80] = (uint8_t)(v23 >> 55) & 1;
            *(uint8_t *)&local_88[81] = (uint8_t)(v23 >> 53) & 1;
            sub_1415a4570(v19, local_88, local_a8, v23 >> 42);
            *(uint32_u *)a1 = *(uint32_u *)local_a8;
        }
    }
    return;
}

void sub_1415a4570(struct s_1406d6e90_0 *a1, struct s_1415a4570_1 *a2, struct s_1415a4570_2 *a3, uint64_t a4)
{
    a3->f0x0_32 = a2->f0x30_32;
    sub_1406d6e90(a1, a2, a3); return;
}

void sub_1415a4580(struct s_1415a4580_0 *a1, uint32_t a2)
{
    struct s_1406d6e90_0 *v1;
    struct s_1415a4580_32 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t v5;
    uint8_t local_88[32];
    uint8_t local_68[82];

    v1 = (struct s_1406d6e90_0 *)sub_1406d6e40(a2);
    if (v1 != NULL) {
        *(uint32_u *)&local_68[48] = *(uint32_u *)a1->f0x0_64;
        v2 = (struct s_1415a4580_32 *)a1->f0x8_64;
        *(uint32_u *)&local_68[52] = v2->f0x30_32;
        *(uint64_u *)local_68 = *(uint64_u *)a1->f0x10_64;
        *(uint64_u *)&local_68[8] = *(uint64_u *)a1->f0x18_64;
        *(uint64_u *)&local_68[16] = *(uint64_u *)a1->f0x20_64;
        *(uint32_u *)&local_68[68] = *(uint32_u *)a1->f0x28_64;
        *(uint64_u *)&local_68[24] = a1->f0x30_64;
        *(uint64_u *)&local_68[32] = *(uint64_u *)a1->f0x38_64;
        *(uint64_u *)&local_68[60] = v2->f0x50_64;
        *(uint32_u *)&local_68[72] = *(uint32_u *)a1->f0x40_64;
        v3 = *(uint64_u *)a1->f0x48_64;
        *(uint32_u *)&local_68[76] = (uint32_t)insert128(insert128(insert128((uint128_t)(uint32_t)((__clobbered_r9 & 0xffffffffffffff00) | (v2->f0xa_8 >> 4)), (uint8_t)(v3 >> 42), 8, 8), (uint8_t)(v3 >> 45), 16, 8), (uint8_t)v3 >> 1, 24, 8) & 0x1010101;
        *(uint64_u *)&local_68[40] = v2->f0x48_64;
        v4 = v2->f0x14_32;
        *(uint32_u *)local_88 = 0;
        *(ptr_u *)&local_88[8] = v2;
        v5 = (uint8_t)(v3 >> 55) & 1;
        *(uint32_u *)&local_68[56] = v4;
        *(uint8_t *)&local_68[80] = v5;
        *(uint8_t *)&local_68[81] = (uint8_t)(v3 >> 53) & 1;
        *(uint128_u *)&local_88[16] = *(uint128_u *)((void *)a1 + 80);
        sub_1415a4570(v1, local_68, local_88, ((v3 >> 55) & 0xffffffffffffff00) | v5);
        *(uint32_u *)a1->f0x0_64 = *(uint32_u *)local_88;
    }
    return;
}
