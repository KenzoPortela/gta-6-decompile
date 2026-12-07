#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14507b4e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1401bc890.h"
#include "americas/src/sub_story/game/audio/audio_140f03ca0.h"
#include "americas/src/sub_story/game/audio/audio_1443d0250.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int32_t class_1465f8200::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t xmm4;
    uint8_t v1;
    uint64_t v2, v16, v18, v19, v20, v26, v32, v53;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v21, v25, v27, v31, v33, v44, v45,
        v49;
    struct s_14507b4e0_32 *v17;
    uint128_t v22, v24, v28, v30, v34, v36, v43, v46, v47, v48, v50;
    void *v23, *v29, *v35, *v38, *v39, *v40, *v42;
    uint16_t v37;
    bool v41;
    v256_t v51, v52;
    uint8_t local_b4[28];
    uint8_t local_98[84];

    v1 = this->f0x214_8 & 4;
    *(uint32_u *)&local_b4[24] = a2;
    if (v1 != 0) {
        sub_140f03dd0(this);
        sub_144fffa40(this->f0x200_16, 0x91456ff, 1);
        this->f0x214_8 = this->f0x214_8 & 0xfb;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v2 = (uint64_t)a3;
    }
    v3 = this->f0x1f0_32;
    if (((uint8_t)v3 & 1) != 0 && (this->f0x1e0_8 & 1) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = this->f0x1ec_8 << 7;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v4 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v4 = v3;
    }
    v5 = v4 & 0xfffffffe;
    this->f0x1f0_32 = v5;
    if (((uint8_t)v4 & 2) != 0 && (this->f0x1e0_8 & 2) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 6) & 0x80) + 1;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v6 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v6 = v5;
    }
    v7 = v6 & 0xfffffffd;
    this->f0x1f0_32 = v7;
    if (((uint8_t)v6 & 4) != 0 && (this->f0x1e0_8 & 4) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 5) & 0x80) | 2;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v8 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v8 = v7;
    }
    v9 = v8 & 0xfffffffb;
    this->f0x1f0_32 = v9;
    if (((uint8_t)v8 & 8) != 0 && (this->f0x1e0_8 & 8) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 4) & 0x80) | 3;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v10 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v10 = v9;
    }
    v11 = v10 & 0xfffffff7;
    this->f0x1f0_32 = v11;
    if (((uint8_t)v10 & 0x10) != 0 && (this->f0x1e0_8 & 0x10) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 3) & 0x80) | 4;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v12 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v12 = v11;
    }
    v13 = v12 & 0xffffffef;
    this->f0x1f0_32 = v13;
    if (((uint8_t)v12 & 0x20) != 0 && (this->f0x1e0_8 & 0x20) != 0) {
        *(uint32_u *)local_b4 = 0x3000030;
        *(uint8_t *)&local_b4[8] = ((this->f0x1ec_8 << 2) & 0x80) | 5;
        sub_14507bb30(this->f0x200_16, 0x52200bca, ((struct s_140005030_32 *)(local_b4)));
        v14 = this->f0x1f0_32;
        v2 = __clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    } else {
        v14 = v13;
    }
    this->f0x1f0_32 = v14 & 0xffffffdf;
    v15 = this->f0x114_32;
    if (v15 == 0) {
        v16 = v15;
    } else {
        v17 = (struct s_14507b4e0_32 *)this->f0x118_64;
        v16 = ((uint64_t)v15 << 4) + (uint64_t)v17;
        for (;;) {
            *(uint32_u *)local_b4 = 0x4000030;
            *(uint32_u *)&local_b4[8] = (uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), ((void *)(v17->f0x0_64)), v2, a4);
            *(uint32_u *)&local_b4[12] = v17->f0x8_32;
            sub_14507bb30(this->f0x200_16, 0xc417a93c, ((struct s_140005030_32 *)(local_b4)));
            v17 = ((struct s_140004ce0_1 *)(((char *)((void *)v17)) + 16));
            if ((uint64_t)v17 != v16) {
                v2 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            } else {
                v2 = __clobbered_r8;
                a4 = __clobbered_xmm3;
                xmm4 = __clobbered_xmm4;
                break;
            }
        }
    }
    v18 = 0;
    v19 = (v16 & 0xffffffffffffff00) | 32;
    do {
        v20 = (uint64_t)this + ((uint64_t)((uint32_t)v18 >> 5) << 2) + 484;
        if ((*(uint32_u *)v20 >> ((uint32_t)v18 & 0x1f)) & 1) {
            *(uint32_u *)local_b4 = 0x6000030;
            v21 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
            *(uint8_t *)&local_b4[21] = v19 - 32;
            __unknown("unlifted vcvtph2ps mem=read",   this,   v18,   &v22);
            *(uint64_u *)&local_b4[8] = v22;
            v23 = ((char *)((void *)this)) + (v18 << 3);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v23)) + 292),   &v24);
            *(uint32_u *)&local_b4[16] = v24;
            *(uint8_t *)&local_b4[20] = *(uint8_t *)(((char *)(v23)) + 294);
            sub_14507bb30(this->f0x200_16, 0x28f9f9ec, ((struct s_140005030_32 *)(local_b4)));
            *(uint32_u *)v20 = *(uint32_u *)v20 & ~v21;
            v2 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        v25 = v18 + 1;
        v26 = (uint64_t)this + ((uint64_t)(v25 >> 5) << 2) + 484;
        if ((*(uint32_u *)v26 >> (v25 & 0x1f)) & 1) {
            v27 = (uint32_t)1 << ((uint8_t)v25 & 0x1f);
            *(uint32_u *)local_b4 = 0x6000030;
            *(uint8_t *)&local_b4[21] = v19 - 16;
            __unknown("unlifted vcvtph2ps mem=read",   this,   v18,   &v28);
            *(uint64_u *)&local_b4[8] = v28;
            v29 = ((char *)((void *)this)) + (v18 << 3);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v29)) + 300),   &v30);
            *(uint32_u *)&local_b4[16] = v30;
            *(uint8_t *)&local_b4[20] = *(uint8_t *)(((char *)(v29)) + 302);
            sub_14507bb30(this->f0x200_16, 0x28f9f9ec, ((struct s_140005030_32 *)(local_b4)));
            *(uint32_u *)v26 = *(uint32_u *)v26 & ~v27;
            v2 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        v31 = v18 + 2;
        v32 = (uint64_t)this + ((uint64_t)(v31 >> 5) << 2) + 484;
        if ((*(uint32_u *)v32 >> (v31 & 0x1f)) & 1) {
            *(uint32_u *)local_b4 = 0x6000030;
            *(uint8_t *)&local_b4[21] = v19;
            v33 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
            __unknown("unlifted vcvtph2ps mem=read",   this,   v18,   &v34);
            *(uint64_u *)&local_b4[8] = v34;
            v35 = ((char *)((void *)this)) + (v18 << 3);
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(((char *)(v35)) + 308),   &v36);
            *(uint32_u *)&local_b4[16] = v36;
            *(uint8_t *)&local_b4[20] = *(uint8_t *)(((char *)(v35)) + 310);
            sub_14507bb30(this->f0x200_16, 0x28f9f9ec, ((struct s_140005030_32 *)(local_b4)));
            *(uint32_u *)v32 = *(uint32_u *)v32 & ~v33;
            v2 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        v18 = v18 + 3;
        v19 = (v19 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v19 + 1);
    } while (v18 != 18);
    v37 = this->f0xb4_16;
    if (v37 == 0xffff) {
        return 0;
    }
    v38 = *(ptr_u *)&g_14ab73aa0;
    if (v38 == NULL) {
        return 0;
    }
    v39 = *(ptr_u *)(((char *)(v38)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    v40 = ((char *)(v39)) + v37 * *(uint32_u *)&g_14ab73a88;
    v41 = v39 == NULL;
    if (!v41) {
        if ((this->f0xf8_8 & 0x10) != 0) {
            sub_1451e15a0(v40);
            goto L_14507b7f6;
        }
    }
    if (v41) {
        return 0;
    }
L_14507b7f6:
    v42 = (void *)this->f0x1f8_64;
    if (v42 != NULL) {
        v43 = sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v42, v2, a4);
        sub_1401bc890(this, ~insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v43))), 0, 32));
        xmm4 = __clobbered_xmm4;
    }
    v44 = this->f0x1e0_32;
    v45 = this->f0x1dc_32;
    v46 = (uint32_t)(this->f0x1f4_32 == 1) | 2;
    v47 = v_eq32x4(v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0) & u128(0x800000004, 0x200000001), u128(0x800000004, 0x200000001)) & v_eq32x4(v_shuffle32x4((uint128_t)v45, (uint128_t)v45, 0, 0, 0, 0) & u128(0x800000004, 0x200000001), 0) & v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_add32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = *(uint32_u *)&local_b4[24];
    __unknown("unlifted vcvtps2ph",   insert128(xmm4, as_u32((float)(int32_t)((uint32_t)v_add32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) + (((((uint8_t)v45 & 0x20) == 0) & ((uint8_t)v44 >> 5)) + (uint32_t)((((uint8_t)v45 & 0x10) == 0) & ((uint8_t)v44 >> 4)))) * *(float_u *)&g_149c60e2c * f32_fma(this->f0x20c_f32, 0.25f, 1.25f)), 0, 32),   &v50);
    *(uint16_u *)(((char *)(v40)) + 556) = v50;
    v51 = *(v256_u *)a3;
    v52 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_98[32] = v52;
    *(v256_u *)local_98 = v51;
    v53 = ((int32_t (*)(FD_ANYARGS))sub_144ddab50)(v40, v49, local_98, __noarg);
    return v53;
}
