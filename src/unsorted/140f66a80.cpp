#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f66a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140006b10.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14008deb0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140134e10.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f15e0.h"
#include "unsorted/140219020.h"
#include "unsorted/140229980.h"
#include "unsorted/1403db280.h"
#include "unsorted/14041cd20.h"
#include "unsorted/140688af0.h"
#include "unsorted/1407899b0.h"
#include "unsorted/14097db10.h"
#include "unsorted/140cba630.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140ee66a0.h"
#include "unsorted/1425f3d20.h"
#include "unsorted/1432856e0.h"
#include "unsorted/1435d5230.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9df50.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f24280.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fd18b0.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/145338c90.h"
#include "unsorted/145355850.h"
#include "unsorted/145374ff0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_140f66a80(void)
{
    uint64_t v1;
    struct s_140f66a80_35 *v2;

    if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1) == 0) {
        return (uint64_t)&g_1484dc9c0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 7);
    v2 = ((struct s_140219020_34 *)(*(ptr_u *)&g_148d7aad0));
    if (v2 != NULL && v2->f0x108_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140f66ba0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    }
    sub_140f66b90();
    sub_145338c90();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_140f675d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
}

void sub_140f66b90(void)
{
    sub_140f66bb0(); return;
}

void sub_140f66ba0(struct s_140f67af0_1 *a1)
{
    sub_140f67af0(((struct s_140f67af0_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_140f66bb0(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v26, v28, v29, v32, v78, v80;
    struct s_140f66bb0_35 *v5, *v6;
    v256_t v7, v8, v11, v12;
    float v9, v15, v16, v18, v19, v20, v23, v24, v25, v30, v31, v33, v34, v35, v36, v40, v41, v42, v44,
        v45, v46, v52, v56, v60, v62, v64, v65, v66, v67, v69, v70, v73, v76;
    int8_t v10;
    uint128_t v13, v37, v39, v71, v81;
    uint32_t v14, v27, v38, v43, v47, v48, v50, v51, v53, v54, v55, v57, v58, v59, v63, v68, v72, v74,
        v77, v79, v82;
    uint8_t v17, v49, v61;
    bool v21;
    struct s_140f66bb0_37 *v22;
    struct s_140f66bb0_38 *v75;
    int32_t v83;
    struct s_140f66bb0_39 *v84;
    uint16_t v85;
    struct s_140006b10_0 *v86;
    uint32_t local_b38;
    uint32_t local_b34;
    uint32_t local_b30;
    uint32_t local_b2c;
    uint32_t local_b28;
    uint32_t local_b24;
    uint32_t local_b20;
    uint32_t local_b1c;
    uint32_t local_b18;
    uint32_t local_b14;
    uint32_t local_b10;
    uint32_t local_b0c;
    uint32_t local_b08;
    uint32_t local_b04;
    uint32_t local_b00;
    uint32_t local_afc;
    uint32_t local_af8;
    uint32_t local_af4;
    uint32_t local_af0;
    uint8_t local_aec[20];
    uint8_t local_ad8[300];
    uint8_t local_9a8[256];
    uint8_t local_8a8[12];
    uint128_t local_898;
    uint8_t local_888[64];
    uint8_t local_848[64];
    uint128_t local_808;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    local_af4 = as_u32(1.0f - *(float_u *)&g_14ab4a6f8);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4792;
    v5 = ((struct s_140f66bb0_35 *)(*(ptr_u *)v4));
    sub_145355850(((struct s_140031a00_35 *)(v5)), 1);
    *(uint64_u *)&local_ad8[224] = 0;
    *(uint32_u *)&local_ad8[232] = 0;
    *(uint64_u *)&local_ad8[240] = 0;
    *(uint32_u *)&local_ad8[248] = 0;
    *(v256_u *)&local_ad8[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_ad8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[188] = v256(0, 0, 0, 0);
    *(v256_u *)local_9a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[224] = v256(0, 0, 0, 0);
    memcpy(&local_808, v5, 1840);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140f66bb0_35 *)(*(ptr_u *)v4));
    v7 = *(v256_u *)(((char *)((void *)v6)) + 192);
    *(v256_u *)&local_848[16] = *(v256_u *)(((char *)((void *)v6)) + 208);
    *(v256_u *)local_848 = v7;
    *(uint128_t *)&local_848[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(&local_808)), ((struct s_1401ec2b0_35 *)(local_848)), 0);
    sub_14022eca0(((struct s_140031a00_35 *)(&local_808)), local_888);
    v8 = *(v256_u *)&local_888[32];
    v9 = *(float_u *)(g_1484e2b38 + v2);
    v10 = *(uint8_t *)&g_1484de780;
    *(v256_u *)&local_9a8[192] = *(v256_u *)local_888;
    v11 = *(v256_u *)(g_1484df910 + v2);
    *(v256_u *)&local_9a8[224] = v8;
    v12 = *(v256_u *)(g_1484df930 + v2);
    *(v256_u *)local_ad8 = v11;
    v13 = *(uint128_t *)(g_1484df990 + v2);
    *(v256_u *)&local_ad8[32] = v12;
    *(uint128_t *)&local_ad8[64] = v13;
    *(uint128_t *)&local_aec[4] = (uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & 0x3f800000;
    if (v10 > -1) {
        v14 = 0;
    } else {
        v14 = 0x3f800000;
    }
    v15 = v5->f0x6f0_f32;
    v16 = *(float_u *)&g_14ab4a6f0;
    v17 = *(uint8_t *)(g_1484e2b70 + v2);
    local_b04 = v14;
    v18 = v15 / v5->f0x6dc_f32;
    v19 = v18 * *(float_u *)&g_14ab4a6f4;
    v20 = v19 * *(float_u *)g_1484de6c4;
    v21 = (v17 & 0x20) == 0;
    if (!v21) {
        v20 = v20 * 1.5f;
    }
    v22 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v23 = v16 * *(float_u *)g_1484de6dc;
    v24 = v16 * *(float_u *)g_1484de6e0;
    v25 = *(float_u *)g_1484de6d0;
    v26 = v22->f0x248_64;
    v27 = v22->f0x8_32;
    local_b0c = *(uint32_u *)g_1484de6b8;
    v28 = sub_144fd1a30(v27, ((struct class_1461e0498 *)(v26)));
    v29 = 2 - (uint64_t)((v27 != 0) & (v26 != 0));
    if ((uint8_t)v28 == 0) {
        v30 = *(float_u *)(g_1484de6dc + v29 * 44);
    } else {
        v30 = 0.005f;
    }
    v31 = -v16;
    local_af0 = as_u32(v18);
    local_b08 = as_u32(v24);
    v32 = v29 * 44;
    v33 = 1.0f / *(float_u *)&g_1484de768;
    v34 = f32_fma(v31, *(float_u *)(g_1484de6e0 + v32), v24);
    v35 = f32_fma(v19, *(float_u *)(g_1484de6c4 + v32), -v20);
    v36 = *(float_u *)&g_1484de76c;
    v37 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)*(uint32_u *)&g_14ab4a6ec, 0, 4, 2, 3);
    local_b24 = as_u32(1.0f - v23);
    v38 = *(uint32_u *)(g_1484de6b8 + v32);
    local_b38 = as_u32(v34);
    v39 = *(uint128_t *)(g_1484e27f0 + v2);
    local_b18 = as_u32(v33);
    local_b20 = v38;
    v40 = *(float_u *)&g_1484de798;
    v41 = v18 * *(float_u *)(g_146162580 + ((uint64_t)v21 << 2)) * *(float_u *)&g_1484de748;
    local_b2c = as_u32(v9 * (*(float_u *)(g_1484de6d0 + v32) - v25));
    v42 = v9 * *(float_u *)&g_1484de754;
    local_b10 = as_u32(v41);
    local_af8 = *(uint32_u *)&g_1484de764;
    v43 = *(uint32_u *)&g_1484de73c;
    local_b28 = as_u32(v42);
    v44 = v9 * *(float_u *)&g_1484de774;
    local_b14 = v43;
    local_afc = as_u32(v44);
    local_b34 = *(uint32_u *)&g_1484de79c;
    local_b1c = as_u32(1.0f - *(float_u *)&g_1484de760);
    *(uint32_u *)local_aec = *(uint32_u *)&g_1484de7a4;
    v45 = 1.0f / v40;
    local_b00 = as_u32(v45);
    local_b30 = as_u32(v45 * *(float_u *)&g_1484de7a0);
    local_898 = v39;
    sub_1432856e0(&local_808, local_aec, ((struct s_1400044d0_32 *)(&local_898)));
    v46 = *(float_u *)(g_1484e2b3c + v2);
    *(uint64_u *)local_8a8 = v39;
    *(uint32_u *)&local_8a8[8] = (uint32_t)(v39 >> 64);
    sub_1407899b0(((struct s_14001b8c0_0 *)(local_8a8)), ((struct s_14001b8c0_0 *)(local_848)), ((struct s_14001b8c0_0 *)(local_888)));
    v47 = local_b2c;
    v48 = local_b20;
    v49 = *(uint8_t *)&g_1484de77c;
    *(uint64_u *)&local_ad8[208] = *(uint64_u *)local_848;
    *(uint32_u *)&local_ad8[216] = *(uint32_u *)&local_848[8];
    *(uint64_u *)&local_ad8[224] = *(uint64_u *)local_888;
    *(uint32_u *)&local_ad8[232] = *(uint32_u *)&local_888[8];
    v50 = *(uint128_t *)&local_aec[4];
    *(uint32_u *)&local_ad8[80] = 0;
    *(uint32_u *)&local_ad8[84] = v50;
    *(uint32_u *)&local_ad8[88] = local_af4;
    *(uint32_u *)&local_ad8[92] = local_b0c;
    v51 = local_b24;
    *(float_u *)&local_ad8[96] = v20;
    *(uint32_u *)&local_ad8[100] = v51;
    *(uint64_u *)&local_ad8[104] = v_fmul32x4(v37, v_shuffle32x4((uint128_t)as_u32(v9), 0x3ccccccd00000000, 0, 5, 6, 7));
    *(float_u *)&local_ad8[112] = v35;
    v52 = as_f32(local_b34);
    *(float_u *)&local_ad8[116] = f32_fma(v31, v30, v23);
    *(uint32_u *)&local_ad8[120] = v47;
    *(uint32_u *)&local_ad8[124] = v48;
    v53 = *(uint32_u *)local_aec;
    v54 = local_b30;
    *(float_u *)&local_ad8[128] = v52;
    *(uint32_u *)&local_ad8[132] = 0x3f800000;
    *(float_u *)&local_ad8[136] = v40;
    *(float_u *)&local_ad8[140] = v36;
    *(uint32_u *)&local_ad8[144] = v53;
    *(uint32_u *)&local_ad8[148] = v54;
    v55 = local_b18;
    *(uint32_u *)&local_ad8[152] = local_b28;
    *(uint32_u *)&local_ad8[156] = v55;
    if (v49 != 0) {
        v56 = v46;
    } else {
        v56 = 0.0f;
    }
    v57 = local_b14;
    v58 = local_b10;
    *(uint64_u *)&local_ad8[160] = 0;
    *(float_u *)&local_ad8[168] = v56;
    *(float_u *)&local_ad8[172] = f32_sqrt(f32_fma(-v46, v46, 1.0f));
    v59 = local_b1c;
    v60 = *(float_u *)&g_1484de71c;
    v61 = *(uint8_t *)(g_1484e2b71 + v2);
    v62 = 1.0f - as_f32(local_b08);
    *(uint32_u *)&local_ad8[176] = v57;
    *(uint32_u *)&local_ad8[180] = v58;
    v63 = local_b04;
    *(uint32_u *)&local_ad8[184] = v59;
    v64 = *(float_u *)(g_1484e2b40 + v2);
    *(uint32_u *)&local_ad8[188] = v63;
    *(float_u *)&local_ad8[256] = v36 - *(float_u *)&g_1484de770 + v64;
    v65 = 1.0f - *(float_u *)&g_1484de738;
    *(float_u *)&local_ad8[260] = v64;
    *(float_u *)&local_ad8[264] = v65;
    if ((v61 & 2) != 0) {
        v66 = f32_max_x86(v60, *(float_u *)&g_1484de778);
        v67 = as_f32((uint32_t)sub_144d9df50());
        v68 = local_b38;
        if (!(v67 >= 0.25f) || !(0.27083334f >= v67)) {
            if (!(v67 >= 0.27083334f) || !(0.3541667f >= v67)) {
                if (v67 >= 0.6666667f && 0.75f >= v67) {
                    v69 = f32_fma(v67, 12.0f, -8.0f);
                    goto L_b18;
                }
                if (!(v67 >= 0.75f) || !(0.7708333f >= v67)) {
                    v70 = 0.0f;
                    goto L_b23;
                }
                v71 = insert128(0x42400000, as_u32(f32_fma(v67, 48.0f, -36.0f)), 0, 32);
            } else {
                v71 = insert128(0x41400000, as_u32(f32_fma(v67, 12.0f, -3.25f)), 0, 32);
            }
            v70 = as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v71))), 0, 32)));
            goto L_b23;
        }
        v69 = f32_fma(v67, 48.0f, -12.0f);
    L_b18:
        v70 = as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69)));
    L_b23:
        v60 = f32_fma(v70, v66 - v60, v60);
    } else {
        v68 = local_b38;
    }
    v72 = *(uint32_u *)&g_1484de728;
    v73 = 1.0f - as_f32(local_af8);
    v74 = *(uint32_u *)&g_1484de780;
    v75 = ((struct s_140f66bb0_38 *)(*(ptr_u *)&g_148fdc570));
    v76 = v52 * as_f32(local_b00);
    *(float_u *)&local_ad8[268] = v60 * as_f32(local_af0);
    *(uint32_u *)&local_ad8[272] = v72;
    v77 = local_afc;
    *(float_u *)&local_ad8[240] = v62;
    *(uint32_u *)&local_ad8[244] = v68;
    *(float_u *)&local_ad8[248] = v73;
    *(uint32_u *)&local_ad8[276] = v77;
    *(uint32_u *)&local_ad8[252] = v74;
    v78 = v75->f0x248_64;
    v79 = v75->f0x8_32;
    if (((v79 != 0) & (v78 != 0)) != 1) {
        v80 = 0;
    } else if ((uint8_t)sub_145374ff0(v75->f0x1c_8) == 0) {
        v80 = 0;
    } else {
        v80 = ((uint64_t)(uint8_t)sub_144fd1a30(v79, ((struct class_1461e0498 *)(v78))) << 1) + 1;
    }
    v81 = local_808;
    v82 = *(uint32_u *)&g_1484de7a8;
    v83 = *(uint32_u *)(g_1484e29f4 + v2);
    *(uint32_u *)&local_ad8[280] = v80 + ((uint64_t)v75->f0x17_8 << 2);
    v84 = ((struct s_140f66bb0_39 *)(*(ptr_u *)&g_148527aa0));
    *(uint32_u *)&local_ad8[284] = v84->f0x128_32;
    *(uint64_u *)&local_ad8[192] = v81;
    *(uint32_u *)&local_ad8[200] = (uint32_t)(v81 >> 64);
    *(float_u *)&local_ad8[204] = 1.0f / v36;
    *(float_u *)&local_ad8[220] = v76;
    *(uint32_u *)&local_ad8[236] = v82;
    *(uint32_u *)&local_ad8[296] = v84->f0x109_8;
    *(uint32_u *)&local_ad8[288] = v83;
    memcpy(local_9a8, ((char *)((void *)&g_1484e2934)) + v2, (int64_t)v83 << 6);
    *(uint32_u *)&local_ad8[292] = (uint32_t)v61 & 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = *(uint16_u *)&g_1484dce0c;
    if (v85 != 0) {
        v86 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        sub_144da8e20(v86, v85, sub_144e3d460(v86, v85, local_ad8, 560));
        *(uint16_u *)(((char *)((void *)v86)) + ((uint64_t)((uint32_t)v85 >> 2) << 1) + 0x70c0) = 0;
    }
    return;
}

void class_1463def08::sub_140f675d0()
{
    uint64_t v1;
    struct s_140f675d0_35 *v2;
    struct s_140f675d0_36 *v3;
    struct s_140f675d0_37 *v4;
    struct s_140f675d0_38 *v5;
    struct s_140f675d0_39 *v6;
    void *v7;
    struct s_140f675d0_40 *v8;
    struct s_140f675d0_41 *v9;
    struct s_140f675d0_43 *v10;
    struct s_140f675d0_44 *v11;
    struct s_140f675d0_46 *v12;
    struct s_140f675d0_47 *v13;
    struct s_140f675d0_48 *v14;
    struct s_140f675d0_49 *v15;
    struct s_140f675d0_55 *v16;
    struct s_140f675d0_56 *v17;
    struct s_140f675d0_57 *v18;
    struct s_140f675d0_58 *v19;
    struct s_140f675d0_59 *v20;
    struct s_140f675d0_60 *v21;
    struct s_140f675d0_61 *v22;
    struct s_140f675d0_62 *v23;
    struct s_140f675d0_50 *v24;
    struct s_140f675d0_51 *v25;
    struct s_140f675d0_52 *v26;
    struct s_140f675d0_53 *v27;
    struct s_140f675d0_54 *v28;
    uint8_t local_28[6];

    if (this->f0x248_64 == 0) {
        return;
    }
    if (this->f0x8_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(int32_u *)&g_14a210d14;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (struct s_140f675d0_36 *)sub_144e6b070();
    v4 = (struct s_140f675d0_37 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_28[4] = v3->f0x1c_16;
        *(uint32_u *)local_28 = v3->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_28)), 259);
    }
    v5 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b60));
    if (v5 != NULL) {
        v6 = (struct s_140f675d0_39 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v5->f0x1c_16;
            *(uint32_u *)local_28 = v5->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v6, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v7 = ((char *)((void *)this)) + ((1 - v1) << 3);
    v8 = ((struct s_14005a470_37 *)(*(ptr_u *)(((char *)(v7)) + 584)));
    if (v8 != NULL) {
        v9 = (struct s_140f675d0_41 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v8->f0x1c_16;
            *(uint32_u *)local_28 = v8->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v9, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v10 = ((struct s_140f675d0_43 *)(*(ptr_u *)(*(uint64_u *)(this->f0x2e8_64 + 8) + 40)));
    if (v10 != NULL) {
        v11 = (struct s_140f675d0_44 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v10->f0x16_16;
            *(uint32_u *)local_28 = v10->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v11)), ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v12 = ((struct s_140f675d0_46 *)(*(ptr_u *)(*(uint64_u *)(this->f0x2d8_64 + 8) + 40)));
    if (v12 != NULL) {
        v13 = (struct s_140f675d0_47 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v12->f0x16_16;
            *(uint32_u *)local_28 = v12->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v13, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v14 = (struct s_140f675d0_48 *)this->sub_140f67a40();
    if (v14 != NULL) {
        v15 = (struct s_140f675d0_49 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v14->f0x16_16;
            *(uint32_u *)local_28 = v14->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v15, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    if (this->f0xf_8 == 1) {
        if ((uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) != 0) {
            v16 = (struct s_140f675d0_55 *)this->f0x270_64;
            if (v16 != NULL) {
                v17 = (struct s_140f675d0_56 *)v16->f0x8_64;
                if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_28[4] = v16->f0x16_16;
                    *(uint32_u *)local_28 = v16->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 1, v17, ((struct s_140037f30_1 *)(local_28)), 261);
                }
            }
            v18 = (struct s_140f675d0_57 *)this->f0x290_64;
            if (v18 != NULL) {
                v19 = (struct s_140f675d0_58 *)v18->f0x8_64;
                if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_28[4] = v18->f0x16_16;
                    *(uint32_u *)local_28 = v18->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 1, v19, ((struct s_140037f30_1 *)(local_28)), 261);
                }
            }
        }
    }
    if ((uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) != 0) {
        v20 = ((struct s_140ee66b0_43 *)(*(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 696)));
        if (v20 != NULL) {
            v21 = (struct s_140f675d0_60 *)v20->f0x8_64;
            if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_28[4] = v20->f0x16_16;
                *(uint32_u *)local_28 = v20->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v21, ((struct s_140037f30_1 *)(local_28)), 261);
            }
        }
        v22 = ((struct s_140f675d0_61 *)(*(ptr_u *)(((char *)(v7)) + 712)));
        if (v22 != NULL) {
            v23 = (struct s_140f675d0_62 *)v22->f0x8_64;
            if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_28[4] = v22->f0x1c_16;
                *(uint32_u *)local_28 = v22->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v23, ((struct s_140037f30_1 *)(local_28)), 259);
            }
        }
    }
    v24 = ((struct s_140f675d0_50 *)(*(ptr_u *)&g_148d7aad0));
    v25 = (struct s_140f675d0_51 *)v24->f0x28_64;
    if (v25 != NULL) {
        v26 = (struct s_140f675d0_52 *)v25->f0x8_64;
        if ((uint16_t)((uint32_t)v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v25->f0x16_16;
            *(uint32_u *)local_28 = v25->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v26, ((struct s_140037f30_1 *)(local_28)), 261);
            v24 = ((struct s_140f675d0_50 *)(*(ptr_u *)&g_148d7aad0));
        }
    }
    v27 = (struct s_140f675d0_53 *)v24->f0x48_64;
    if (v27 != NULL) {
        v28 = (struct s_140f675d0_54 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v27->f0x16_16;
            *(uint32_u *)local_28 = v27->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v28, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    return;
}

void *class_1463def08::sub_140f67a40()
{
    uint64_t v1;

    v1 = this->sub_140f67a80();
    return *(ptr_u *)((uint8_t)v1 == 0 ? (uint64_t)this + ((int64_t)*(int32_u *)&g_14a210d14 << 3) + 600 : (uint64_t)this + 680);
}

int32_t class_1463def08::sub_140f67a80()
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (this->f0xf_8 != 1) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64)));
    }
    if (this->f0x11_8 != 1) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)&g_14ab7f990 + 388) == 1);
    }
    if ((v1 & (uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64)))) == 1) {
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & this->f0x10_8);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_140f67af0(struct s_140f67af0_0 *a1, struct s_140f67af0_1 *a2)
{
    uint16_t v1, v7, v11, v12, v25, v29, v32, v36, v40, v44, v70, v97, v99, v118, v125, v128, v164;
    void *v2, *v52, *v54, *v55, *v56, *v57, *v58, *v59, *v61, *v65, *v80, *v82, *v83, *v84, *v85, *v86,
        *v87, *v89, *v90, *v107, *v109, *v110, *v111, *v112, *v113, *v114, *v116, *v117, *v136, *v138,
        *v139, *v140, *v141, *v142, *v143, *v145, *v146, *v172, *v174, *v175, *v176, *v177, *v178, *v179,
        *v181, *v182;
    struct s_140f67af0_33 *v3;
    uint8_t v4;
    uint64_t v5, v26, v27, v28, v30, v31, v33, v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v48,
        v51, v53, v60, v71, v72, v74, v76, v79, v81, v88, v98, v100, v101, v103, v106, v108, v115, v126,
        v127, v129, v130, v132, v135, v137, v144, v163, v165, v166, v168, v171, v173, v180;
    struct s_140f67af0_34 *v6;
    uint32_t v8, v9, v63, v64, v75, v153, v154, v155, v160, v161, v162;
    struct s_140f67af0_35 *v10;
    bool v13;
    struct s_140f67af0_36 *v14;
    struct s_140f67af0_37 *v15;
    struct s_140f67af0_38 *v16;
    struct s_140f67af0_39 *v17;
    struct s_140f67af0_40 *v18, *v95, *v119;
    struct s_140f67af0_41 *v19, *v96, *v120;
    struct s_140f67af0_42 *v20;
    struct s_140f67af0_43 *v21;
    struct s_140f67af0_44 *v22;
    struct s_140f67af0_45 *v23;
    struct s_140f67af0_48 *v24;
    struct s_140f67af0_55 *v47, *v73, *v102, *v131, *v167;
    struct s_140f67af0_56 *v49, *v50, *v77, *v78, *v104, *v105, *v133, *v134, *v169, *v170;
    struct s_140f67af0_57 *v62;
    struct s_140f67af0_58 *v66, *v91, *v121;
    struct s_140f67af0_59 *v67, *v92, *v122;
    struct s_140f67af0_60 *v68, *v123, *v149;
    struct s_140f67af0_61 *v69, *v124, *v150;
    struct s_140f67af0_62 *v93, *v147;
    struct s_140f67af0_63 *v94, *v148;
    struct s_140f67af0_64 *v151, *v158;
    int32_t v152, v159;
    struct s_140f67af0_65 *v156;
    struct s_140f67af0_66 *v157;
    uint8_t local_50[14];

    v1 = a1->f0xa2_16;
    v2 = ((char *)((void *)a1)) + 184;
    if (v1 != 0) {
        sub_144da8e20(a2, v1, sub_144e3d460(a2, v1, v2, 80));
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v1 >> 2) << 1) + 0x70c0) = 0;
    }
    v3 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v4 = (*(uint64_u *)&g_148d59c48 != 0) & a1->f0x10e_8;
    v5 = sub_144fd1a30(v3->f0x8_32, ((struct class_1461e0498 *)(v3->f0x248_64)));
    v6 = (struct s_140f67af0_34 *)a1->f0x28_64;
    v7 = *(uint16_u *)&g_14a943ab8;
    v8 = *(uint32_u *)&g_1499fecf8;
    v9 = *(uint32_u *)&g_1499fecfc;
    *(uint16_u *)&local_50[12] = v6->f0x16_16;
    *(uint32_u *)&local_50[8] = v6->f0x12_32;
    v10 = (struct s_140f67af0_35 *)v6->f0x8_64;
    if (v10 == NULL || (uint16_t)(v10->f0x12_16 - 1) >= v7) {
        v11 = v7;
    } else {
        a2->f0x121a4_8 = 1;
        v12 = *(uint16_u *)&local_50[12];
        *(uint32_u *)local_50 = *(uint32_u *)&local_50[8];
        *(uint16_u *)&local_50[4] = v12;
        sub_144dbce00(a2, 1, v10, ((struct s_140037f30_1 *)(local_50)), 261);
        v11 = *(uint16_u *)&g_14a943ab8;
    }
    v13 = v4 == 0;
    if (!v13) {
        v14 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d59c48));
        v15 = (struct s_140f67af0_37 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < v11) {
            *(uint16_u *)&local_50[4] = v14->f0x1c_16;
            *(uint32_u *)local_50 = v14->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v15, ((struct s_140037f30_1 *)(local_50)), 259);
            v11 = *(uint16_u *)&g_14a943ab8;
        }
        v16 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1485644d8));
        if (v16 != NULL) {
            v17 = (struct s_140f67af0_39 *)v16->f0x8_64;
            if ((uint16_t)(v17->f0x12_16 - 1) < v11) {
                *(uint16_u *)&local_50[4] = v16->f0x16_16;
                *(uint32_u *)local_50 = v16->f0x12_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 1, v17, ((struct s_140037f30_1 *)(local_50)), 261);
                v11 = *(uint16_u *)&g_14a943ab8;
            }
        }
    }
    v18 = (struct s_140f67af0_40 *)a1->f0x40_64;
    if (v18 != NULL) {
        v19 = (struct s_140f67af0_41 *)v18->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < v11) {
            *(uint16_u *)&local_50[4] = v18->f0x16_16;
            *(uint32_u *)local_50 = v18->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v19, ((struct s_140037f30_1 *)(local_50)), 261);
            v11 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v20 = (struct s_140f67af0_42 *)sub_1401a5170();
    if (v20 != NULL) {
        v21 = (struct s_140f67af0_43 *)v20->f0x8_64;
        if ((uint16_t)(v21->f0x12_16 - 1) < v11) {
            *(uint16_u *)&local_50[4] = v20->f0x16_16;
            *(uint32_u *)local_50 = v20->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v21, ((struct s_140037f30_1 *)(local_50)), 259);
            v11 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v22 = (struct s_140f67af0_44 *)sub_1403db280();
    if ((uint16_t)(v22->f0x12_16 - 1) < v11) {
        a2->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(a2, 0, v22, ((struct s_140037f30_1 *)(local_50)), 259);
    }
    v23 = (struct s_140f67af0_45 *)sub_1425f3d20();
    if (v23 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v24 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v24->f0x121a4_8 = 1;
            *(uint32_u *)local_50 = 0xffffffff;
            *(uint16_u *)&local_50[4] = 0xffff;
            sub_144dbce00(v24, 0, v23, ((struct s_140037f30_1 *)(local_50)), 259);
        }
    }
    if (v23 == NULL) {
        v23 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14a958670));
    }
    v25 = a1->f0xa8_16;
    if (v25 != 0) {
        v26 = v23->f0x28_64;
        v27 = (uint32_t)v25 >> 2;
        v28 = (uint64_t)a2 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            sub_144d9dcb0(a2, v25, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    v29 = a1->f0x70_16;
    if (v29 != 0) {
        v30 = a1->f0x40_64;
        v31 = (uint64_t)a2 + ((uint64_t)((uint32_t)v29 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v31 != v30) {
            *(uint64_u *)v31 = v30;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v29 & 3));
        }
    }
    v32 = a1->f0x98_16;
    if (v32 != 0) {
        v33 = (uint32_t)v32 >> 2;
        v34 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
        v35 = (uint64_t)a2 + (v33 << 3) + 64;
        if (*(uint64_u *)v35 != v34) {
            *(uint64_u *)v35 = v34;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(a2, v32, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v33 << 1) + 0x6200) = 0;
        }
    }
    v36 = a1->f0x8c_16;
    if (v36 != 0) {
        v37 = (uint32_t)v36 >> 2;
        v38 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a9a8 + 8) + 40);
        v39 = (uint64_t)a2 + (v37 << 3) + 64;
        if (*(uint64_u *)v39 != v38) {
            *(uint64_u *)v39 = v38;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
            sub_144d9dcb0(a2, v36, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v37 << 1) + 0x6200) = 0;
        }
    }
    if (!v13) {
        v40 = a1->f0x9a_16;
        if (v40 != 0) {
            v41 = (uint32_t)v40 >> 2;
            v42 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c48 + 8) + 40);
            v43 = (uint64_t)a2 + (v41 << 3) + 64;
            if (*(uint64_u *)v43 != v42) {
                *(uint64_u *)v43 = v42;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
                sub_144d9dcb0(a2, v40, 0);
                *(uint16_u *)(((char *)((void *)a2)) + (v41 << 1) + 0x6200) = 0;
            }
        }
        v44 = a1->f0x9c_16;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_1485644d8;
            v46 = (uint64_t)a2 + ((uint64_t)((uint32_t)v44 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v46 != v45) {
                *(uint64_u *)v46 = v45;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v44 & 3));
            }
        }
    }
    v47 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v48 = v47->f0xc70_64 + (uint64_t)((*(uint32_u *)(v47->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) * 24;
    a2->f0x12298_64 = v48 + 24;
    v49 = ((struct s_140032520_39 *)(*(ptr_u *)(v47->f0xc60_64 + ((uint64_t)*(uint8_t *)(v48 + 29) << 3))));
    v50 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v50 != v49) {
        if (v49 == NULL || v50 == NULL) {
            v51 = 0x700002f0ff;
        } else {
            v52 = (void *)v50->f0xe8_64;
            if (v52 == NULL) {
                v53 = 4113;
            } else {
                v54 = (void *)v49->f0xe8_64;
                if (v54 == NULL) {
                    v53 = 4113;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v54) {
                    v53 = 4113;
                } else if (v49->f0x108_8 != v50->f0x108_8) {
                    v53 = 4113;
                } else {
                    v53 = 0;
                }
            }
            v55 = (void *)v50->f0xf0_64;
            if (v55 == NULL) {
                v53 = v53 | 0x2022;
            } else {
                v56 = (void *)v49->f0xf0_64;
                if (v56 == NULL) {
                    v53 = v53 | 0x2022;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v56) {
                    v53 = v53 | 0x2022;
                } else if (v49->f0x109_8 != v50->f0x109_8) {
                    v53 = v53 | 0x2022;
                }
            }
            v57 = (void *)v50->f0xf8_64;
            if (v57 == NULL) {
                v53 = v53 | 0x4044;
            } else {
                v58 = (void *)v49->f0xf8_64;
                if (v58 == NULL) {
                    v53 = v53 | 0x4044;
                } else if (*(uint64_u *)v57 != *(uint64_u *)v58) {
                    v53 = v53 | 0x4044;
                } else if (v49->f0x10a_8 != v50->f0x10a_8) {
                    v53 = v53 | 0x4044;
                }
            }
            v59 = (void *)v50->f0x100_64;
            if (v59 == NULL) {
                v60 = v53 | 0x8088;
                v51 = v60 | 0x20000;
            } else {
                v61 = (void *)v49->f0x100_64;
                if (v61 == NULL) {
                    v53 = v53 | 0x8088;
                } else if (*(uint64_u *)v59 != *(uint64_u *)v61) {
                    v53 = v53 | 0x8088;
                } else if (v49->f0x10b_8 != v50->f0x10b_8) {
                    v53 = v53 | 0x8088;
                }
                v51 = v53 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v49;
        a2->f0x20_64 = a2->f0x20_64 | v51;
    }
    v62 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v63 = (v8 + 15) >> 4;
    v64 = (v9 + 15) >> 4;
    if ((uint8_t)sub_144fd1a30(v62->f0x8_32, ((struct class_1461e0498 *)(v62->f0x248_64))) != 0) {
        sub_1435d7510();
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, (v63 + 7) >> 3, ((uint64_t)(v64 + 5) * 0x2aaaaaab) >> 32, 1);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v65 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v65 & 0xe000000) != 0x2000000) {
                sub_140037a50(v65, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v66 = (struct s_140f67af0_58 *)a1->f0x58_64;
    if (v66 != NULL) {
        v67 = (struct s_140f67af0_59 *)v66->f0x8_64;
        if ((uint16_t)(v67->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v66->f0x16_16;
            *(uint32_u *)local_50 = v66->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v67, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v68 = (struct s_140f67af0_60 *)a1->f0x30_64;
    if (v68 != NULL) {
        v69 = (struct s_140f67af0_61 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v68->f0x16_16;
            *(uint32_u *)local_50 = v68->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v69, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v70 = a1->f0x72_16;
    if (v70 != 0) {
        v71 = a1->f0x58_64;
        v72 = (uint64_t)a2 + ((uint64_t)((uint32_t)v70 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v72 != v71) {
            *(uint64_u *)v72 = v71;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v70 & 3));
        }
    }
    v73 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v74 = (uint8_t)v5;
    v75 = (v64 * v63 + 1023) >> 10;
    v76 = v73->f0xc70_64 + (((*(uint32_u *)(v73->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) + v74 + 2) * 24;
    a2->f0x12298_64 = v76;
    v77 = ((struct s_140032520_39 *)(*(ptr_u *)(v73->f0xc60_64 + ((uint64_t)*(uint8_t *)(v76 + 5) << 3))));
    v78 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v78 != v77) {
        if (v77 == NULL || v78 == NULL) {
            v79 = 0x700002f0ff;
        } else {
            v80 = (void *)v78->f0xe8_64;
            if (v80 == NULL) {
                v81 = 4113;
            } else {
                v82 = (void *)v77->f0xe8_64;
                if (v82 == NULL) {
                    v81 = 4113;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v82) {
                    v81 = 4113;
                } else if (v77->f0x108_8 != v78->f0x108_8) {
                    v81 = 4113;
                } else {
                    v81 = 0;
                }
            }
            v83 = (void *)v78->f0xf0_64;
            if (v83 == NULL) {
                v81 = v81 | 0x2022;
            } else {
                v84 = (void *)v77->f0xf0_64;
                if (v84 == NULL) {
                    v81 = v81 | 0x2022;
                } else if (*(uint64_u *)v83 != *(uint64_u *)v84) {
                    v81 = v81 | 0x2022;
                } else if (v77->f0x109_8 != v78->f0x109_8) {
                    v81 = v81 | 0x2022;
                }
            }
            v85 = (void *)v78->f0xf8_64;
            if (v85 == NULL) {
                v81 = v81 | 0x4044;
            } else {
                v86 = (void *)v77->f0xf8_64;
                if (v86 == NULL) {
                    v81 = v81 | 0x4044;
                } else if (*(uint64_u *)v85 != *(uint64_u *)v86) {
                    v81 = v81 | 0x4044;
                } else if (v77->f0x10a_8 != v78->f0x10a_8) {
                    v81 = v81 | 0x4044;
                }
            }
            v87 = (void *)v78->f0x100_64;
            if (v87 == NULL) {
                v88 = v81 | 0x8088;
                v79 = v88 | 0x20000;
            } else {
                v89 = (void *)v77->f0x100_64;
                if (v89 == NULL) {
                    v81 = v81 | 0x8088;
                } else if (*(uint64_u *)v87 != *(uint64_u *)v89) {
                    v81 = v81 | 0x8088;
                } else if (v77->f0x10b_8 != v78->f0x10b_8) {
                    v81 = v81 | 0x8088;
                }
                v79 = v81 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v77;
        a2->f0x20_64 = a2->f0x20_64 | v79;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, v75, 1, 1);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v90 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v90 & 0xe000000) != 0x2000000) {
                sub_140037a50(v90, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v91 = (struct s_140f67af0_58 *)a1->f0x58_64;
    if (v91 != NULL) {
        v92 = (struct s_140f67af0_59 *)v91->f0x8_64;
        if ((uint16_t)(v92->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v91->f0x16_16;
            *(uint32_u *)local_50 = v91->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v92, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v93 = (struct s_140f67af0_62 *)a1->f0x18_64;
    if (v93 != NULL) {
        v94 = (struct s_140f67af0_63 *)v93->f0x8_64;
        if ((uint16_t)(v94->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v93->f0x16_16;
            *(uint32_u *)local_50 = v93->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v94, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v95 = (struct s_140f67af0_40 *)a1->f0x40_64;
    if (v95 != NULL) {
        v96 = (struct s_140f67af0_41 *)v95->f0x8_64;
        if ((uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v95->f0x16_16;
            *(uint32_u *)local_50 = v95->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v96, ((struct s_140037f30_1 *)(local_50)), 261);
            v95 = (struct s_140f67af0_40 *)a1->f0x40_64;
        }
    }
    v97 = a1->f0x70_16;
    if (v97 != 0) {
        v98 = (uint64_t)a2 + ((uint64_t)((uint32_t)v97 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v98 != (uint64_t)v95) {
            *(ptr_u *)v98 = v95;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v97 & 3));
        }
    }
    v99 = a1->f0x72_16;
    if (v99 != 0) {
        v100 = a1->f0x58_64;
        v101 = (uint64_t)a2 + ((uint64_t)((uint32_t)v99 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v101 != v100) {
            *(uint64_u *)v101 = v100;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v99 & 3));
        }
    }
    v102 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v103 = v102->f0xc70_64 + (uint64_t)((*(uint32_u *)(v102->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) * 24;
    a2->f0x12298_64 = v103 + 96;
    v104 = ((struct s_140032520_39 *)(*(ptr_u *)(v102->f0xc60_64 + ((uint64_t)*(uint8_t *)(v103 + 101) << 3))));
    v105 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v105 != v104) {
        if (v104 == NULL || v105 == NULL) {
            v106 = 0x700002f0ff;
        } else {
            v107 = (void *)v105->f0xe8_64;
            if (v107 == NULL) {
                v108 = 4113;
            } else {
                v109 = (void *)v104->f0xe8_64;
                if (v109 == NULL) {
                    v108 = 4113;
                } else if (*(uint64_u *)v107 != *(uint64_u *)v109) {
                    v108 = 4113;
                } else if (v104->f0x108_8 != v105->f0x108_8) {
                    v108 = 4113;
                } else {
                    v108 = 0;
                }
            }
            v110 = (void *)v105->f0xf0_64;
            if (v110 == NULL) {
                v108 = v108 | 0x2022;
            } else {
                v111 = (void *)v104->f0xf0_64;
                if (v111 == NULL) {
                    v108 = v108 | 0x2022;
                } else if (*(uint64_u *)v110 != *(uint64_u *)v111) {
                    v108 = v108 | 0x2022;
                } else if (v104->f0x109_8 != v105->f0x109_8) {
                    v108 = v108 | 0x2022;
                }
            }
            v112 = (void *)v105->f0xf8_64;
            if (v112 == NULL) {
                v108 = v108 | 0x4044;
            } else {
                v113 = (void *)v104->f0xf8_64;
                if (v113 == NULL) {
                    v108 = v108 | 0x4044;
                } else if (*(uint64_u *)v112 != *(uint64_u *)v113) {
                    v108 = v108 | 0x4044;
                } else if (v104->f0x10a_8 != v105->f0x10a_8) {
                    v108 = v108 | 0x4044;
                }
            }
            v114 = (void *)v105->f0x100_64;
            if (v114 == NULL) {
                v115 = v108 | 0x8088;
                v106 = v115 | 0x20000;
            } else {
                v116 = (void *)v104->f0x100_64;
                if (v116 == NULL) {
                    v108 = v108 | 0x8088;
                } else if (*(uint64_u *)v114 != *(uint64_u *)v116) {
                    v108 = v108 | 0x8088;
                } else if (v104->f0x10b_8 != v105->f0x10b_8) {
                    v108 = v108 | 0x8088;
                }
                v106 = v108 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v104;
        a2->f0x20_64 = a2->f0x20_64 | v106;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, 1, 1, 1);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v117 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v117 & 0xe000000) != 0x2000000) {
                sub_140037a50(v117, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v118 = a1->f0xa2_16;
    if (v118 != 0) {
        sub_144da8e20(a2, v118, sub_144e3d460(a2, v118, v2, 80));
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v118 >> 2) << 1) + 0x70c0) = 0;
    }
    v119 = (struct s_140f67af0_40 *)a1->f0x40_64;
    if (v119 != NULL) {
        v120 = (struct s_140f67af0_41 *)v119->f0x8_64;
        if ((uint16_t)(v120->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v119->f0x16_16;
            *(uint32_u *)local_50 = v119->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v120, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v121 = (struct s_140f67af0_58 *)a1->f0x58_64;
    if (v121 != NULL) {
        v122 = (struct s_140f67af0_59 *)v121->f0x8_64;
        if ((uint16_t)(v122->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v121->f0x16_16;
            *(uint32_u *)local_50 = v121->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v122, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v123 = (struct s_140f67af0_60 *)a1->f0x30_64;
    if (v123 != NULL) {
        v124 = (struct s_140f67af0_61 *)v123->f0x8_64;
        if ((uint16_t)(v124->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v123->f0x16_16;
            *(uint32_u *)local_50 = v123->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v124, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v125 = a1->f0x70_16;
    if (v125 != 0) {
        v126 = a1->f0x40_64;
        v127 = (uint64_t)a2 + ((uint64_t)((uint32_t)v125 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v127 != v126) {
            *(uint64_u *)v127 = v126;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v125 & 3));
        }
    }
    v128 = a1->f0x72_16;
    if (v128 != 0) {
        v129 = a1->f0x58_64;
        v130 = (uint64_t)a2 + ((uint64_t)((uint32_t)v128 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v130 != v129) {
            *(uint64_u *)v130 = v129;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v128 & 3));
        }
    }
    v131 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v132 = v131->f0xc70_64 + (v74 + ((*(uint32_u *)(v131->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) + 5) * 24;
    a2->f0x12298_64 = v132;
    v133 = ((struct s_140032520_39 *)(*(ptr_u *)(v131->f0xc60_64 + ((uint64_t)*(uint8_t *)(v132 + 5) << 3))));
    v134 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v134 != v133) {
        if (v133 == NULL || v134 == NULL) {
            v135 = 0x700002f0ff;
        } else {
            v136 = (void *)v134->f0xe8_64;
            if (v136 == NULL) {
                v137 = 4113;
            } else {
                v138 = (void *)v133->f0xe8_64;
                if (v138 == NULL) {
                    v137 = 4113;
                } else if (*(uint64_u *)v136 != *(uint64_u *)v138) {
                    v137 = 4113;
                } else if (v133->f0x108_8 != v134->f0x108_8) {
                    v137 = 4113;
                } else {
                    v137 = 0;
                }
            }
            v139 = (void *)v134->f0xf0_64;
            if (v139 == NULL) {
                v137 = v137 | 0x2022;
            } else {
                v140 = (void *)v133->f0xf0_64;
                if (v140 == NULL) {
                    v137 = v137 | 0x2022;
                } else if (*(uint64_u *)v139 != *(uint64_u *)v140) {
                    v137 = v137 | 0x2022;
                } else if (v133->f0x109_8 != v134->f0x109_8) {
                    v137 = v137 | 0x2022;
                }
            }
            v141 = (void *)v134->f0xf8_64;
            if (v141 == NULL) {
                v137 = v137 | 0x4044;
            } else {
                v142 = (void *)v133->f0xf8_64;
                if (v142 == NULL) {
                    v137 = v137 | 0x4044;
                } else if (*(uint64_u *)v141 != *(uint64_u *)v142) {
                    v137 = v137 | 0x4044;
                } else if (v133->f0x10a_8 != v134->f0x10a_8) {
                    v137 = v137 | 0x4044;
                }
            }
            v143 = (void *)v134->f0x100_64;
            if (v143 == NULL) {
                v144 = v137 | 0x8088;
                v135 = v144 | 0x20000;
            } else {
                v145 = (void *)v133->f0x100_64;
                if (v145 == NULL) {
                    v137 = v137 | 0x8088;
                } else if (*(uint64_u *)v143 != *(uint64_u *)v145) {
                    v137 = v137 | 0x8088;
                } else if (v133->f0x10b_8 != v134->f0x10b_8) {
                    v137 = v137 | 0x8088;
                }
                v135 = v137 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v133;
        a2->f0x20_64 = a2->f0x20_64 | v135;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, v75, 1, 1);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v146 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v146 & 0xe000000) != 0x2000000) {
                sub_140037a50(v146, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v147 = (struct s_140f67af0_62 *)a1->f0x18_64;
    if (v147 != NULL) {
        v148 = (struct s_140f67af0_63 *)v147->f0x8_64;
        if ((uint16_t)(v148->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v147->f0x16_16;
            *(uint32_u *)local_50 = v147->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v148, ((struct s_140037f30_1 *)(local_50)), 262);
        }
    }
    v149 = (struct s_140f67af0_60 *)a1->f0x30_64;
    if (v149 != NULL) {
        v150 = (struct s_140f67af0_61 *)v149->f0x8_64;
        if ((uint16_t)(v150->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v149->f0x16_16;
            *(uint32_u *)local_50 = v149->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v150, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    if (a1->f0x124_8 != 1) {
        return;
    }
    v151 = (struct s_140f67af0_64 *)a1->f0xb0_64;
    v152 = v151->f0x50_32;
    if (v152 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v152) & 0x7ffffff0) != 0) {
        v153 = (uint32_t)sub_144f244b0((uint8_t)v151->f0x54_32, (uint32_t)(v152 + 1) & 0xf);
        v154 = v151->f0x50_32;
        v151->f0x50_32 = (uint32_t)v152 == v154 ? v153 : v154;
        v155 = v153;
    } else {
        v155 = v152;
    }
    v156 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v151)) + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v151->f0x54_32, v155 & 0xf) << 3) + 88)));
    if (v156 != NULL) {
        v157 = (struct s_140f67af0_66 *)v156->f0x8_64;
        if ((uint16_t)(v157->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v156->f0x16_16;
            *(uint32_u *)local_50 = v156->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v157, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v158 = (struct s_140f67af0_64 *)a1->f0xb0_64;
    v159 = v158->f0x50_32;
    if (v159 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v159) & 0x7ffffff0) != 0) {
        v160 = (uint32_t)sub_144f244b0((uint8_t)v158->f0x54_32, (uint32_t)(v159 + 1) & 0xf);
        v161 = v158->f0x50_32;
        v158->f0x50_32 = (uint32_t)v159 == v161 ? v160 : v161;
        v162 = v160;
    } else {
        v162 = v159;
    }
    v163 = sub_144f244b0((uint8_t)v158->f0x54_32, v162 & 0xf);
    v164 = a1->f0x74_16;
    if (v164 != 0) {
        v165 = *(uint64_u *)(((char *)((void *)v158)) + ((uint64_t)(uint32_t)v163 << 3) + 88);
        v166 = (uint64_t)a2 + ((uint64_t)((uint32_t)v164 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v166 != v165) {
            *(uint64_u *)v166 = v165;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v164 & 3));
        }
    }
    v167 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v168 = v167->f0xc70_64 + (uint64_t)((*(uint32_u *)(v167->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) * 24;
    a2->f0x12298_64 = v168 + 168;
    v169 = ((struct s_140032520_39 *)(*(ptr_u *)(v167->f0xc60_64 + ((uint64_t)*(uint8_t *)(v168 + 173) << 3))));
    v170 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v170 != v169) {
        if (v169 == NULL || v170 == NULL) {
            v171 = 0x700002f0ff;
        } else {
            v172 = (void *)v170->f0xe8_64;
            if (v172 == NULL) {
                v173 = 4113;
            } else {
                v174 = (void *)v169->f0xe8_64;
                if (v174 == NULL) {
                    v173 = 4113;
                } else if (*(uint64_u *)v172 != *(uint64_u *)v174) {
                    v173 = 4113;
                } else if (v169->f0x108_8 != v170->f0x108_8) {
                    v173 = 4113;
                } else {
                    v173 = 0;
                }
            }
            v175 = (void *)v170->f0xf0_64;
            if (v175 == NULL) {
                v173 = v173 | 0x2022;
            } else {
                v176 = (void *)v169->f0xf0_64;
                if (v176 == NULL) {
                    v173 = v173 | 0x2022;
                } else if (*(uint64_u *)v175 != *(uint64_u *)v176) {
                    v173 = v173 | 0x2022;
                } else if (v169->f0x109_8 != v170->f0x109_8) {
                    v173 = v173 | 0x2022;
                }
            }
            v177 = (void *)v170->f0xf8_64;
            if (v177 == NULL) {
                v173 = v173 | 0x4044;
            } else {
                v178 = (void *)v169->f0xf8_64;
                if (v178 == NULL) {
                    v173 = v173 | 0x4044;
                } else if (*(uint64_u *)v177 != *(uint64_u *)v178) {
                    v173 = v173 | 0x4044;
                } else if (v169->f0x10a_8 != v170->f0x10a_8) {
                    v173 = v173 | 0x4044;
                }
            }
            v179 = (void *)v170->f0x100_64;
            if (v179 == NULL) {
                v180 = v173 | 0x8088;
                v171 = v180 | 0x20000;
            } else {
                v181 = (void *)v169->f0x100_64;
                if (v181 == NULL) {
                    v173 = v173 | 0x8088;
                } else if (*(uint64_u *)v179 != *(uint64_u *)v181) {
                    v173 = v173 | 0x8088;
                } else if (v169->f0x10b_8 != v170->f0x10b_8) {
                    v173 = v173 | 0x8088;
                }
                v171 = v173 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v169;
        a2->f0x20_64 = a2->f0x20_64 | v171;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, 1, 1, 1);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a2) == 0) {
        return;
    }
    v182 = (void *)a2->f0x12198_64;
    while ((*(uint32_u *)v182 & 0xe000000) != 0x2000000) {
        sub_140037a50(v182, 0, 1);
    }
    sub_140056cb0(a2, __noarg, __noarg); return;
}
