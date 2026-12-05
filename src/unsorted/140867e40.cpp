#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140867e40.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/140229980.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140655590.h"
#include "unsorted/1406cdd30.h"
#include "unsorted/140798ed0.h"
#include "unsorted/1409f4590.h"
#include "unsorted/1432985d0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f4a070.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fa78a0.h"
#include "unsorted/1451d15d0.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/14537b700.h"
#include "unsorted/1453fb780.h"

void class_1463de4f0::vf11()
{
    uint16_t v1;
    int32_t v2;
    uint32_t v3, v30;
    uint8_t v4, v7, v14;
    uint64_t v5, v6, v8, v9, v15, v16;
    uint128_t v10, v11, v12, v17, v19;
    float v13, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;

    this->f0xb20_32 = 0xffffffff;
    if ((int8_t)this->f0xb00_8 >= 2 && (int8_t)this->f0xb01_8 < 0) {
        return;
    }
    this->f0x752_8 = 1;
    if (*(uint8_t *)&g_148554a74 == 0) {
        v1 = 0x3dec;
    } else {
        v1 = 0;
    }
    this->f0x10_16 = v1;
    v2 = *(uint32_u *)&g_146c31600;
    v3 = v2 + 1;
    *(uint32_u *)&g_146c31600 = v3;
    this->f0xb20_32 = v2 < 1 ? v3 : 0xffffffff;
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    sub_140868200(this);
    this->f0x750_8 = 167;
    *(float_u *)&g_146add84c = f32_max_x86(500.0f, as_f32((uint32_t)sub_1406cdfc0()));
    sub_140868300(this);
    if (this->f0xb00_8 != 1) {
        return;
    }
    v4 = 1;
    v5 = ((uint64_t)(sub_144f4a070(1)));
    v6 = sub_144dacd70();
    v7 = (uint8_t)v6 ^ 1;
    if (((v5 == 0) | v7) == 0) {
        v8 = *(uint64_u *)&g_14ab4a1b0;
        v9 = *(uint64_u *)&g_14ab4a1b8;
        *(uint8_t *)&g_148551631 = 0;
        *(uint8_t *)&g_148551632 = 0;
        *(uint64_u *)&g_146ade7e8 = v8;
        *(uint64_u *)&g_146ade800 = v9;
        v10 = v8;
        v11 = v8;
    } else {
        if (*(uint8_t *)&g_148551631 != 0) goto L_b11;
        v10 = *(uint64_u *)&g_146ade7e8;
        v11 = *(uint64_u *)&g_14ab4a1b0;
    }
    v12 = v_fsub32x4(v10, v11);
    if (f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) > 0.01f || (v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)), f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 0.01f)) {
        *(uint8_t *)&g_148551631 = 1;
        *(uint32_u *)&g_148551634 = 0;
        *(uint64_u *)&g_146ade830 = v10;
        *(uint64_u *)&g_146ade820 = v11;
    } else {
        v4 = 0;
    }
L_b11:
    v14 = 1;
    if (*(uint8_t *)&g_148551632 == 0) {
        v15 = *(uint64_u *)&g_146ade800;
        v16 = *(uint64_u *)&g_14ab4a1b8;
        v17 = v_fsub32x4((uint128_t)v15, (uint128_t)v16);
        if (f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17)) > 0.01f || (v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3)), f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 0.01f)) {
            *(uint8_t *)&g_148551632 = 1;
            *(uint32_u *)&g_148551638 = 0;
            *(uint64_u *)&g_146ade838 = v15;
            *(uint64_u *)&g_146ade828 = v16;
        } else {
            v14 = 0;
        }
    }
    if (v4 != 0) {
        v19 = *(uint64_u *)&g_146ade830;
        v20 = *(float_u *)&g_148551634 + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_148551634 = v20;
        v21 = v20 * 0.5f;
        v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
        *(uint64_u *)&g_146ade7e8 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)&g_146ade820, v19), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v19);
        if (v22 >= 1.0f) {
            *(uint8_t *)&g_148551631 = 0;
        }
    }
    if (v14 == 0) {
        v23 = *(float_u *)&g_146ade804;
    } else {
        v24 = *(float_u *)&g_146ade83c;
        v25 = *(float_u *)&g_148551638 + *(float_u *)&g_14abbef4c;
        *(float_u *)&g_148551638 = v25;
        v26 = v25 * 0.5f;
        v27 = *(float_u *)&g_146ade838;
        v28 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)));
        v29 = *(float_u *)&g_146ade82c;
        *(float_u *)&g_146ade800 = f32_fma(v28, *(float_u *)&g_146ade828 - v27, v27);
        v23 = f32_fma(v28, v29 - v24, v24);
        if (v28 >= 1.0f) {
            *(uint8_t *)&g_148551632 = 0;
        }
    }
    v30 = *(uint32_u *)&g_14ab4a1c0;
    *(uint64_u *)&g_146ade7e0 = 0x4220000000000000;
    *(uint32_u *)&g_146ade818 = v30;
    *(float_u *)&g_146ade7ec = f32_min_x86(*(float_u *)&g_146ade7ec, 500.0f);
    *(float_u *)&g_146ade7f4 = f32_min_x86(*(float_u *)&g_146ade7f4, 500.0f);
    *(float_u *)&g_146ade7fc = f32_min_x86(*(float_u *)&g_146ade7fc, 500.0f);
    *(float_u *)&g_146ade804 = f32_min_x86(v23, 500.0f);
    *(uint64_u *)&g_146ade808 = 0x4220000000000000;
    *(float_u *)&g_146ade814 = f32_min_x86(*(float_u *)&g_146ade814, 500.0f);
    return;
}

void sub_140868200(struct class_1463de4f0 *a1)
{
    int8_t v1;
    uint128_t v2, v3, v7;
    uint64_t v4;
    float v5, v6;
    uint128_t local_58;
    uint128_t local_48;

    if ((int8_t)a1->f0xb00_8 > 1) {
        v1 = a1->f0xb01_8;
        if (v1 >= 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 2832) = *(uint128_t *)sub_1432985d0((uint8_t)v1, *(uint32_u *)&g_14a210d10);
        }
    } else {
        sub_144f2b0e0(&local_48);
        sub_1451fccf0(&local_58);
        v2 = v_fmuladd32x4(local_58, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_48);
        ((int32_t (*)(FD_ANYARGS))sub_1409f4750)(  &v3);
        v4 = sub_1408682e0();
        if (((uint8_t)sub_144e6bf20() | (uint8_t)v4) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 2832) = v2;
            return;
        }
        v5 = as_f32((uint32_t)v3) + 0.5f;
        v6 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (v6 > as_f32((uint32_t)v3) + -25.0f) {
            v7 = v_shuffle32x4(v2, insert128(v3, as_u32(v5), 0, 32), 0, 1, 4, 3);
        } else {
            v7 = v2;
        }
        if (!(v5 > v6)) {
            v7 = v2;
        }
        v2 = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 2832) = v2;
    }
    return;
}

int8_t sub_1408682e0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(g_1468bebf6 + (uint32_t)sub_144e5ffe0());
    return v1;
}

void sub_140868300(struct class_1463de4f0 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    void *v4;
    v256_t v5, v6;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint8_t local_878[64];
    uint8_t local_838[64];
    uint8_t local_7f8[1814];

    v1 = (uint32_t)as_u128(tanf(0.7853982f));
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = 0;
    v4 = ((char *)((void *)a1)) + 1968;
    do {
        local_888 = *(uint128_t *)(((char *)((void *)a1)) + 2832);
        sub_1453fb780(local_838, (uint32_t)v3, &local_888);
        local_8a8 = v2;
        local_898 = v2;
        sub_14537b700(local_7f8, local_838, &local_898, &local_8a8);
        v5 = *(v256_u *)local_7f8;
        *(v256_u *)(((char *)(v4)) + 32) = *(v256_u *)&local_7f8[32];
        *(v256_u *)v4 = v5;
        sub_1451d17a0(((struct s_140031a00_35 *)(local_7f8)));
        sub_1451d15d0(((struct s_140031a00_35 *)(local_7f8)), 90.0f, 1.0f, 0.01f, *(uint32_u *)&g_146add84c, 0);
        sub_144fa32f0(((struct s_140031a00_35 *)(local_7f8)), ((struct s_1401ec2b0_35 *)(local_838)), 0);
        if (*(uint8_t *)&local_7f8[1813] == 0) {
            *(uint64_u *)local_878 = 0x3f800000;
            *(uint64_u *)&local_878[8] = 0;
            *(uint64_u *)&local_878[16] = 0x3f80000000000000;
            *(uint64_u *)&local_878[24] = 0;
            *(uint64_u *)&local_878[32] = 0;
            *(uint64_u *)&local_878[40] = 0x3f800000;
            *(uint128_t *)&local_878[48] = 0;
            sub_144e3d5c0(((struct s_140031a00_35 *)(local_7f8)), local_878, 0);
        }
        *(uint8_t *)&local_7f8[1813] = 1;
        sub_144fa78a0(((struct s_14095ed30_1 *)(local_7f8)), local_878);
        v6 = *(v256_u *)local_878;
        *(v256_u *)(((char *)(v4)) + 416) = *(v256_u *)&local_878[32];
        *(v256_u *)(((char *)(v4)) + 384) = v6;
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 64;
    } while (v3 != 6);
    return;
}
