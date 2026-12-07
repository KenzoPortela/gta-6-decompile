#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140304320.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_146681ae0::vf2()
{
    struct class_146681ae0 *self = this;
    void *v1, *v3, *v5, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25,
        *v27, *v28, *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49,
        *v51, *v52, *v56;
    uint64_t v2, v54, v55;
    float v4, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50;
    uint32_t v53, v58, v59;
    uint128_t v57;

    if (self->f0x12008_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)self)) + 0x10b2c;
    v2 = 0x435c;
    do {
        v3 = ((char *)(v1)) - 188;
        v4 = *(float_u *)(((char *)(v1)) - 180);
        v5 = ((char *)((void *)self)) + (v2 << 2);
        *(float_u *)v3 = *(float_u *)v3 / *(float_u *)v5;
        if (v4 > 0.0f) {
            v6 = ((char *)(v1)) - 184;
            *(float_u *)v6 = *(float_u *)v6 / *(float_u *)v5;
        }
        v7 = ((char *)(v1)) - 176;
        v8 = *(float_u *)(((char *)(v1)) - 168);
        *(float_u *)v7 = *(float_u *)v7 / *(float_u *)v5;
        if (v8 > 0.0f) {
            v9 = ((char *)(v1)) - 172;
            *(float_u *)v9 = *(float_u *)v9 / *(float_u *)v5;
        }
        v10 = ((char *)(v1)) - 164;
        v11 = *(float_u *)(((char *)(v1)) - 156);
        *(float_u *)v10 = *(float_u *)v10 / *(float_u *)v5;
        if (v11 > 0.0f) {
            v12 = ((char *)(v1)) - 160;
            *(float_u *)v12 = *(float_u *)v12 / *(float_u *)v5;
        }
        v13 = ((char *)(v1)) - 152;
        v14 = *(float_u *)(((char *)(v1)) - 144);
        *(float_u *)v13 = *(float_u *)v13 / *(float_u *)v5;
        if (v14 > 0.0f) {
            v15 = ((char *)(v1)) - 148;
            *(float_u *)v15 = *(float_u *)v15 / *(float_u *)v5;
        }
        v16 = ((char *)(v1)) - 140;
        v17 = *(float_u *)(((char *)(v1)) - 132);
        *(float_u *)v16 = *(float_u *)v16 / *(float_u *)v5;
        if (v17 > 0.0f) {
            v18 = ((char *)(v1)) - 136;
            *(float_u *)v18 = *(float_u *)v18 / *(float_u *)v5;
        }
        v19 = ((char *)(v1)) - 128;
        v20 = *(float_u *)(((char *)(v1)) - 120);
        *(float_u *)v19 = *(float_u *)v19 / *(float_u *)v5;
        if (v20 > 0.0f) {
            v21 = ((char *)(v1)) - 124;
            *(float_u *)v21 = *(float_u *)v21 / *(float_u *)v5;
        }
        v22 = ((char *)(v1)) - 116;
        v23 = *(float_u *)(((char *)(v1)) - 108);
        *(float_u *)v22 = *(float_u *)v22 / *(float_u *)v5;
        if (v23 > 0.0f) {
            v24 = ((char *)(v1)) - 112;
            *(float_u *)v24 = *(float_u *)v24 / *(float_u *)v5;
        }
        v25 = ((char *)(v1)) - 104;
        v26 = *(float_u *)(((char *)(v1)) - 96);
        *(float_u *)v25 = *(float_u *)v25 / *(float_u *)v5;
        if (v26 > 0.0f) {
            v27 = ((char *)(v1)) - 100;
            *(float_u *)v27 = *(float_u *)v27 / *(float_u *)v5;
        }
        v28 = ((char *)(v1)) - 92;
        v29 = *(float_u *)(((char *)(v1)) - 84);
        *(float_u *)v28 = *(float_u *)v28 / *(float_u *)v5;
        if (v29 > 0.0f) {
            v30 = ((char *)(v1)) - 88;
            *(float_u *)v30 = *(float_u *)v30 / *(float_u *)v5;
        }
        v31 = ((char *)(v1)) - 80;
        v32 = *(float_u *)(((char *)(v1)) - 72);
        *(float_u *)v31 = *(float_u *)v31 / *(float_u *)v5;
        if (v32 > 0.0f) {
            v33 = ((char *)(v1)) - 76;
            *(float_u *)v33 = *(float_u *)v33 / *(float_u *)v5;
        }
        v34 = ((char *)(v1)) - 68;
        v35 = *(float_u *)(((char *)(v1)) - 60);
        *(float_u *)v34 = *(float_u *)v34 / *(float_u *)v5;
        if (v35 > 0.0f) {
            v36 = ((char *)(v1)) - 64;
            *(float_u *)v36 = *(float_u *)v36 / *(float_u *)v5;
        }
        v37 = ((char *)(v1)) - 56;
        v38 = *(float_u *)(((char *)(v1)) - 48);
        *(float_u *)v37 = *(float_u *)v37 / *(float_u *)v5;
        if (v38 > 0.0f) {
            v39 = ((char *)(v1)) - 52;
            *(float_u *)v39 = *(float_u *)v39 / *(float_u *)v5;
        }
        v40 = ((char *)(v1)) - 44;
        v41 = *(float_u *)(((char *)(v1)) - 36);
        *(float_u *)v40 = *(float_u *)v40 / *(float_u *)v5;
        if (v41 > 0.0f) {
            v42 = ((char *)(v1)) - 40;
            *(float_u *)v42 = *(float_u *)v42 / *(float_u *)v5;
        }
        v43 = ((char *)(v1)) - 32;
        v44 = *(float_u *)(((char *)(v1)) - 24);
        *(float_u *)v43 = *(float_u *)v43 / *(float_u *)v5;
        if (v44 > 0.0f) {
            v45 = ((char *)(v1)) - 28;
            *(float_u *)v45 = *(float_u *)v45 / *(float_u *)v5;
        }
        v46 = ((char *)(v1)) - 20;
        v47 = *(float_u *)(((char *)(v1)) - 12);
        *(float_u *)v46 = *(float_u *)v46 / *(float_u *)v5;
        if (v47 > 0.0f) {
            v48 = ((char *)(v1)) - 16;
            *(float_u *)v48 = *(float_u *)v48 / *(float_u *)v5;
        }
        v49 = ((char *)(v1)) - 8;
        v50 = *(float_u *)v1;
        *(float_u *)v49 = *(float_u *)v49 / *(float_u *)v5;
        if (v50 > 0.0f) {
            v51 = ((char *)(v1)) - 4;
            *(float_u *)v51 = *(float_u *)v51 / *(float_u *)v5;
        }
        v1 = ((char *)(v1)) + 192;
        v2 = v2 + 1;
    } while (v2 != 0x4360);
    self->sub_140304ea0();
    v52 = (void *)self->f0x11f98_64;
    v53 = self->f0x11f94_32;
    if (v53 != 0) {
        v54 = (uint64_t)v53 << 7;
        v55 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v52)) + v55 + 32) = 2;
            v55 = v55 + 128;
            if (v54 == v55) break;
        }
    }
    self->f0x11f94_32 = 0;
    if (v52 != NULL) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    self->f0x11f98_64 = 0;
    self->f0x11f90_32 = 0;
    self->f0x10d80_64 = 144;
    v56 = ((char *)((void *)self)) + 0x11fd0;
    v57 = *(uint128_t *)v56;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v57, v57, 2, 3, 7, 7))) & 3) == 0), 0)) {
        *(uint128_t *)v56 = v_fadd32x4(v57, u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(uint128_t *)(((char *)((void *)self)) + 0x11fe0) = *(uint128_t *)v56;
    *(uint64_u *)v56 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v56)) + 8) = 0xff7fffffff7fffff;
    self->f0x10770_64 = self->f0x10a70_64;
    self->f0x10778_32 = self->f0x10a78_32;
    self->f0x1077c_64 = self->f0x10a7c_64;
    self->f0x10784_32 = self->f0x10a84_32;
    self->f0x10788_64 = self->f0x10a88_64;
    self->f0x10790_32 = self->f0x10a90_32;
    self->f0x10794_64 = self->f0x10a94_64;
    self->f0x1079c_32 = self->f0x10a9c_32;
    self->f0x107a8_32 = self->f0x10aa8_32;
    self->f0x107a0_64 = self->f0x10aa0_64;
    self->f0x107b4_32 = self->f0x10ab4_32;
    self->f0x107ac_64 = self->f0x10aac_64;
    self->f0x107c0_32 = self->f0x10ac0_32;
    self->f0x107b8_64 = self->f0x10ab8_64;
    self->f0x107cc_32 = self->f0x10acc_32;
    self->f0x107c4_64 = self->f0x10ac4_64;
    self->f0x107d8_32 = self->f0x10ad8_32;
    self->f0x107d0_64 = self->f0x10ad0_64;
    self->f0x107e4_32 = self->f0x10ae4_32;
    self->f0x107dc_64 = self->f0x10adc_64;
    self->f0x107f0_32 = self->f0x10af0_32;
    self->f0x107e8_64 = self->f0x10ae8_64;
    self->f0x107fc_32 = self->f0x10afc_32;
    self->f0x107f4_64 = self->f0x10af4_64;
    self->f0x10808_32 = self->f0x10b08_32;
    self->f0x10800_64 = self->f0x10b00_64;
    self->f0x10814_32 = self->f0x10b14_32;
    self->f0x1080c_64 = self->f0x10b0c_64;
    self->f0x10820_32 = self->f0x10b20_32;
    self->f0x10818_64 = self->f0x10b18_64;
    self->f0x1082c_32 = self->f0x10b2c_32;
    self->f0x10824_64 = self->f0x10b24_64;
    *(v256_u *)(((char *)((void *)self)) + 0x10b10) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10af0_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10ad0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x10ab0) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10a90_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10a70_64 = v256(0, 0, 0, 0);
    self->f0x10838_32 = self->f0x10b38_32;
    self->f0x10830_64 = self->f0x10b30_64;
    self->f0x1083c_64 = self->f0x10b3c_64;
    self->f0x10844_32 = self->f0x10b44_32;
    self->f0x10848_64 = self->f0x10b48_64;
    self->f0x10850_32 = self->f0x10b50_32;
    self->f0x10854_64 = self->f0x10b54_64;
    self->f0x1085c_32 = self->f0x10b5c_32;
    self->f0x10868_32 = self->f0x10b68_32;
    self->f0x10860_64 = self->f0x10b60_64;
    self->f0x10874_32 = self->f0x10b74_32;
    self->f0x1086c_64 = self->f0x10b6c_64;
    self->f0x10880_32 = self->f0x10b80_32;
    self->f0x10878_64 = self->f0x10b78_64;
    self->f0x1088c_32 = self->f0x10b8c_32;
    self->f0x10884_64 = self->f0x10b84_64;
    self->f0x10898_32 = self->f0x10b98_32;
    self->f0x10890_64 = self->f0x10b90_64;
    self->f0x108a4_32 = self->f0x10ba4_32;
    self->f0x1089c_64 = self->f0x10b9c_64;
    self->f0x108b0_32 = self->f0x10bb0_32;
    self->f0x108a8_64 = self->f0x10ba8_64;
    self->f0x108bc_32 = self->f0x10bbc_32;
    self->f0x108b4_64 = self->f0x10bb4_64;
    self->f0x108c8_32 = self->f0x10bc8_32;
    self->f0x108c0_64 = self->f0x10bc0_64;
    self->f0x108d4_32 = self->f0x10bd4_32;
    self->f0x108cc_64 = self->f0x10bcc_64;
    self->f0x108e0_32 = self->f0x10be0_32;
    self->f0x108d8_64 = self->f0x10bd8_64;
    self->f0x108ec_32 = self->f0x10bec_32;
    self->f0x108e4_64 = self->f0x10be4_64;
    *(v256_u *)(((char *)((void *)self)) + 0x10bd0) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10bb0_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10b90_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x10b70) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10b50_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10b30_64 = v256(0, 0, 0, 0);
    self->f0x108f8_32 = self->f0x10bf8_32;
    self->f0x108f0_64 = self->f0x10bf0_64;
    self->f0x10904_32 = self->f0x10c04_32;
    self->f0x108fc_64 = self->f0x10bfc_64;
    self->f0x10910_32 = self->f0x10c10_32;
    self->f0x10908_64 = self->f0x10c08_64;
    self->f0x1091c_32 = self->f0x10c1c_32;
    self->f0x10914_64 = self->f0x10c14_64;
    self->f0x10928_32 = self->f0x10c28_32;
    self->f0x10920_64 = self->f0x10c20_64;
    self->f0x10934_32 = self->f0x10c34_32;
    self->f0x1092c_64 = self->f0x10c2c_64;
    self->f0x10940_32 = self->f0x10c40_32;
    self->f0x10938_64 = self->f0x10c38_64;
    self->f0x1094c_32 = self->f0x10c4c_32;
    self->f0x10944_64 = self->f0x10c44_64;
    self->f0x10958_32 = self->f0x10c58_32;
    self->f0x10950_64 = self->f0x10c50_64;
    self->f0x10964_32 = self->f0x10c64_32;
    self->f0x1095c_64 = self->f0x10c5c_64;
    self->f0x10970_32 = self->f0x10c70_32;
    self->f0x10968_64 = self->f0x10c68_64;
    self->f0x1097c_32 = self->f0x10c7c_32;
    self->f0x10974_64 = self->f0x10c74_64;
    self->f0x10988_32 = self->f0x10c88_32;
    self->f0x10980_64 = self->f0x10c80_64;
    self->f0x10994_32 = self->f0x10c94_32;
    self->f0x1098c_64 = self->f0x10c8c_64;
    self->f0x109a0_32 = self->f0x10ca0_32;
    self->f0x10998_64 = self->f0x10c98_64;
    self->f0x109ac_32 = self->f0x10cac_32;
    self->f0x109a4_64 = self->f0x10ca4_64;
    *(v256_u *)(((char *)((void *)self)) + 0x10c90) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10c70_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10c50_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x10c30) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10c10_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10bf0_64 = v256(0, 0, 0, 0);
    self->f0x109b8_32 = self->f0x10cb8_32;
    self->f0x109b0_64 = self->f0x10cb0_64;
    self->f0x109c4_32 = self->f0x10cc4_32;
    self->f0x109bc_64 = self->f0x10cbc_64;
    self->f0x109d0_32 = self->f0x10cd0_32;
    self->f0x109c8_64 = self->f0x10cc8_64;
    self->f0x109dc_32 = self->f0x10cdc_32;
    self->f0x109d4_64 = self->f0x10cd4_64;
    self->f0x109e8_32 = self->f0x10ce8_32;
    self->f0x109e0_64 = self->f0x10ce0_64;
    self->f0x109f4_32 = self->f0x10cf4_32;
    self->f0x109ec_64 = self->f0x10cec_64;
    self->f0x10a00_32 = self->f0x10d00_32;
    self->f0x109f8_64 = self->f0x10cf8_64;
    self->f0x10a0c_32 = self->f0x10d0c_32;
    self->f0x10a04_64 = self->f0x10d04_64;
    self->f0x10a18_32 = self->f0x10d18_32;
    self->f0x10a10_64 = self->f0x10d10_64;
    self->f0x10a24_32 = self->f0x10d24_32;
    self->f0x10a1c_64 = self->f0x10d1c_64;
    self->f0x10a30_32 = self->f0x10d30_32;
    self->f0x10a28_64 = self->f0x10d28_64;
    self->f0x10a3c_32 = self->f0x10d3c_32;
    self->f0x10a34_64 = self->f0x10d34_64;
    self->f0x10a48_32 = self->f0x10d48_32;
    self->f0x10a40_64 = self->f0x10d40_64;
    self->f0x10a54_32 = self->f0x10d54_32;
    self->f0x10a4c_64 = self->f0x10d4c_64;
    self->f0x10a60_32 = self->f0x10d60_32;
    self->f0x10a58_64 = self->f0x10d58_64;
    self->f0x10a6c_32 = self->f0x10d6c_32;
    self->f0x10a64_64 = self->f0x10d64_64;
    *(v256_u *)(((char *)((void *)self)) + 0x10d50) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10d30_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10d10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 0x10cf0) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10cd0_32 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x10cb0_64 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 0x10d70) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 0x10d78) = 0x3f8000003f800000;
    *(uint32_u *)&g_14aa4d380 = 0;
    self->f0x12008_32 = 0;
    v58 = self->f0x8_32;
    v59 = f32_to_i64_trunc(*(float_u *)&g_146d8108c * 27.0f);
    self->f0x1c_32 = v59 < v58 ? v59 : v58;
    return;
}

void class_146681ae0::sub_140304ea0()
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = ((char *)((void *)this)) + 0x11fb0;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)this->f0x11fa8_64;
    v3 = this->f0x11fa4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 7;
        v5 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v2)) + v5 + 32) = 2;
            v5 = v5 + 128;
            if (v4 == v5) break;
        }
    }
    this->f0x11fa4_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x11fa8_64 = 0;
    this->f0x11fa0_32 = 0;
    sub_140304f40(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x11fa0)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 0x11f90)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct s_140304f40_0 *sub_140304f40(struct s_140304f40_0 *a1, struct s_140304f40_1 *a2)
{
    void *v1, *v6, *v7, *v10, *v11, *v12;
    uint32_t v2, v5, v13;
    uint64_t v3, v4, v8, v9;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 7;
        v4 = 0;
        for (;;) {
            *(uint64_u *)(((char *)(v1)) + v4 + 32) = 2;
            v4 = v4 + 128;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 == 0) {
        return a1;
    }
    v6 = (void *)a2->f0x8_64;
    if (a1->f0x0_32 < v5) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v1 = (void *)sub_144d9c140(16, (uint64_t)v5 << 7);
        a1->f0x8_64 = (uint64_t)v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v5;
    }
    v7 = ((char *)(v6)) + 80;
    v8 = (uint64_t)v5 << 7;
    v9 = 0;
    do {
        v10 = ((char *)(v1)) + v9;
        if (v10 == NULL) goto continue_b12;
        v11 = ((char *)(v7)) + v9;
        *(v256_u *)v10 = *(v256_u *)(((char *)(v11)) - 80);
        v12 = ((char *)(v10)) + 32;
        *(uint64_u *)v12 = 2;
        v13 = *(uint32_u *)(((char *)(v11)) - 44);
        if (__builtin_expect(!!(v13 != 0), 0)) {
            if (v13 >= 3) {
                *(uint32_u *)v12 = v13;
            }
            memcpy(((char *)(v10)) + 48, ((char *)(v11)) - 32, (uint64_t)v13 << 4);
            *(uint32_u *)(((char *)(v10)) + 36) = v13;
        }
        *(uint16_u *)(((char *)(v10)) + 112) = *(uint16_u *)(((char *)(v11)) + 32);
        *(v256_u *)(((char *)(v10)) + 80) = *(v256_u *)v11;
    continue_b12:
        v9 = v9 + 128;
    } while (v8 != v9);
    a1->f0x4_32 = v5;
    return a1;
}
