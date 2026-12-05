#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401f15e0.h"
#include "unsorted/140229980.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1403a8f50.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406c9ab0.h"
#include "unsorted/14097db10.h"
#include "unsorted/143285830.h"
#include "unsorted/144fa78a0.h"
#include "unsorted/144fd18b0.h"
#include "unsorted/145072460.h"
#include "unsorted/1451d1ac0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/14522dda0.h"
#include "unsorted/14525cb20.h"
#include "unsorted/145338c90.h"
#include "unsorted/1453d0280.h"

void class_1463dd9c0::vf17()
{
    uint64_t v1, v3, v4, v5, v14, v46, v53, v55, v61, v62, v67, v69;
    struct s_1407b4fc0_32 *v2;
    uint8_t v6, v15, v47;
    void *v7, *v13, *v51;
    int32_t v8, v48, v50, v54, v60;
    uint128_t v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v70;
    uint32_t v49;
    int64_t v52;
    float v56, v57, v58, v63, v64, v65;
    struct s_1407b4fc0_33 *v59;
    struct s_1407b4fc0_34 *v66;
    struct s_1407b4fc0_35 *v68;
    uint64_t local_848;
    uint32_t local_83c;
    uint64_t local_838;
    uint8_t local_830[24];
    uint8_t local_818[1888];

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v2 = (struct s_1407b4fc0_32 *)(v1 + 0x1484df910);
    v3 = v1 + (uint64_t)g_1484e2b78;
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0 || *(uint64_u *)(g_1484e2b88 + v1) == 0), 0)) {
        *(uint64_u *)v3 = ((uint64_u)(sub_1409805f0()));
        *(uint64_u *)(g_1484e2b80 + v1) = sub_14097fbe0();
        memcpy(g_1484e2b88 + v1, sub_14097fc00(), 216);
    }
    sub_1407b59e0(*(uint32_u *)&g_1484dd010);
    v4 = v1 + (uint64_t)g_1484e2b70;
    *(uint8_t *)v4 = (*(uint8_t *)&g_1484ddbfd << 4) | ((*(uint8_t *)&g_1484ddbfc << 3) | ((*(uint8_t *)v4 & 0x67) | (*(uint8_t *)&g_1484dd41c << 7)));
    this->f0x4a05_8 = *(uint8_t *)&g_1484dda00 & 1;
    this->f0x4a08_8 = (uint8_t)sub_1407b57c0();
    this->f0x4a07_8 = (uint8_t)sub_1407b57e0();
    this->f0x49f0_32 = *(uint32_u *)&g_1484dce38;
    this->f0x4a06_8 = (uint8_t)sub_140688e10();
    local_848 = (uint64_t)v2;
    this->f0x49e0_64 = *(uint64_u *)&g_1484dca20;
    v5 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x20d60;
    if (__builtin_expect(!!(*(uint8_t *)(g_148506d20 + v5) == 1), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_1484ddd8c != 1), 1)) {
            v6 = 0;
        } else {
            v7 = (void *)local_848;
            sub_144fa78a0(((struct s_14095ed30_1 *)(((char *)(v7)) + 4096)), local_818);
            v8 = *(uint32_u *)(g_148501570 + v5);
            if (v8 < 1) {
                v6 = 1;
            } else {
                v9 = *(uint128_t *)local_818;
                v10 = *(uint128_t *)&local_818[16];
                v11 = *(uint128_t *)&local_818[32];
                v12 = *(uint128_t *)&local_818[48];
                v13 = (void *)(v5 + 0x1484f0f20);
                v14 = 1;
                v15 = 0;
                while ((v16 = *(uint32_u *)(((char *)(v13)) - 44), v17 = *(uint32_u *)(((char *)(v13)) - 48), v18 = *(uint32_u *)(((char *)(v13)) - 40), v19 = *(uint32_u *)(((char *)(v13)) - 28), v20 = *(uint32_u *)(((char *)(v13)) - 24), v21 = v_fmuladd32x4(v11, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12))), v22 = v_shuffle32x4(v21, v21, 3, 3, 7, 7), v23 = rcpps(v22), v24 = *(uint32_u *)(((char *)(v13)) - 32), v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v21), v26 = v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12))), v27 = v_shuffle32x4(v26, v26, 3, 3, 7, 7), v28 = rcpps(v27), v29 = *(uint32_u *)(((char *)(v13)) - 8), v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v26), v31 = *(uint32_u *)(((char *)(v13)) - 12), v32 = *(uint32_u *)(((char *)(v13)) - 16), v33 = v_fmuladd32x4(v11, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v12))), v34 = v_shuffle32x4(v33, v33, 3, 3, 7, 7), v35 = rcpps(v34), v36 = *(uint32_u *)(((char *)(v13)) + 8), v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v33), v38 = *(uint32_u *)(((char *)(v13)) + 4), v39 = *(uint32_u *)v13, v40 = v_fmuladd32x4(v11, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v9, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v12))), v41 = v_shuffle32x4(v40, v40, 3, 3, 7, 7), v42 = rcpps(v41), v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v40), v44 = v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v25), v30), v37), v43), u128(0xbf800000bf800000, 0xbf800000bf800000)) | v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v25), v30), v37), v43)), v45 = (uint32_t)v44, (v_shuffle32x4(v45, v45, 0, 0, 0, 0) | v_shuffle32x4(v44, v44, 1, 1, 5, 5)) != 0)) {
                    v15 = v14 >= (uint64_t)v8;
                    if (v14 == (uint64_t)v8) break;
                    v13 = ((char *)(v13)) + 64;
                    v14 = v14 + 1;
                }
                v6 = v15 & 1;
            }
        }
        v2 = (struct s_1407b4fc0_32 *)local_848;
    } else {
        v6 = 0;
    }
    this->f0x4a09_8 = v6;
    if (__builtin_expect(!!(*(uint8_t *)&g_146b4d750 != 1), 0)) {
        v46 = 0;
    } else {
        v46 = sub_1407b5740();
    }
    this->f0x4a0a_8 = v46;
    this->f0x4a0b_8 = (uint8_t)sub_145073a20();
    this->f0x49f4_32 = *(uint32_u *)&g_1484dc978;
    this->f0x49f8_32 = *(uint32_u *)&g_1484dc97c;
    this->f0x49fc_32 = *(uint32_u *)&g_1484dc980;
    this->f0x4a00_32 = *(uint32_u *)&g_1484dc984;
    this->f0x4a04_8 = ((int8_t)(v2->f0x3260_8 << 6) >> 7) & *(uint8_t *)&g_1484de7da;
    v47 = *(uint8_t *)&g_1484dda00;
    if (__builtin_expect(!!((v47 & 1) == 0), 0)) {
        *(uint8_t *)&g_1484dda00 = v47 & 0xf7;
    } else {
        sub_140980640(v2);
        v48 = *(uint32_u *)&g_1484ddd54;
        v2->f0x3350_32 = v48;
        v49 = *(uint32_u *)&g_1484ddc34;
        if ((uint8_t)sub_1453d0280(v49) != 0) {
            if (__builtin_expect(!!(v49 != 2), 0)) {
                v2 = (struct s_1407b4fc0_32 *)local_848;
                if (v48 <= 7) {
                    v2->f0x3350_32 = 3;
                }
            } else {
                v2 = (struct s_1407b4fc0_32 *)local_848;
                v2->f0x3350_32 = 15;
            }
        }
    }
    memcpy(((char *)((void *)this)) + 1968, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, 1840);
    this->f0x49e8_32 = *(uint32_u *)&g_1484ddbd4;
    v50 = *(uint32_u *)&g_1484ddbe0;
    this->f0x49ec_32 = v50;
    if (v50 >= 1) {
        v51 = ((char *)((void *)this)) + 3808;
        local_838 = (uint64_t)v2 + 4096;
        v52 = 0;
        v53 = 0;
        do {
            if (this->f0x4a08_8 != 0 || this->f0x4a07_8 == 1) {
                v54 = (uint32_t)sub_1407b5790();
                v55 = sub_1407b5760();
                memcpy(local_818, ((void *)(local_838 + v53)), 1840);
                v56 = (float)(int32_t)v55;
                v57 = (float)(int32_t)((uint32_t)v52 * v54);
                v58 = (float)v54;
                v2 = (struct s_1407b4fc0_32 *)local_848;
                *(uint8_t *)&local_818[1856] = 0;
                *(uint128_t *)&local_818[1872] = v_shuffle32x4(v_shuffle32x4(0, insert128(__clobbered_xmm2, as_u32(v57), 0, 32), 4, 1, 2, 3), v_shuffle32x4(insert128(__clobbered_xmm2, as_u32(v58), 0, 32), insert128(__clobbered_xmm2, as_u32(v56), 0, 32), 0, 4, -1, -1), 1, 0, 4, 5);
                sub_1451d1ac0(((struct s_140031a00_35 *)(local_818)));
                *(uint32_u *)local_830 = 0;
                *(float_u *)&local_830[4] = v57;
                *(float_u *)&local_830[8] = v58;
                *(float_u *)&local_830[12] = v56;
                *(uint64_u *)&local_830[16] = 0x3f80000000000000;
                sub_1451d1b40(((struct s_140031a00_35 *)(local_818)), ((struct s_140001830_35 *)(local_830)));
                memcpy(((char *)(v51)) + v53, local_818, 1888);
            }
            v59 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
            if ((uint8_t)sub_144fd1a30(v59->f0x8_32, ((struct class_1461e0498 *)(v59->f0x248_64))) != 0) {
                v60 = (uint32_t)sub_143292fc0();
                v61 = sub_143292ff0();
                v62 = local_838;
                local_83c = v61;
                memcpy(local_818, ((void *)(v62 + v53)), 1840);
                v63 = (float)(int32_t)local_83c;
                v64 = (float)v60;
                v65 = (float)(int32_t)(v60 * (uint32_t)v52);
                *(uint8_t *)&local_818[1856] = 0;
                *(uint128_t *)&local_818[1872] = v_shuffle32x4(v_shuffle32x4(0, insert128(__clobbered_xmm2, as_u32(v65), 0, 32), 4, 1, 2, 3), v_shuffle32x4(insert128(__clobbered_xmm2, as_u32(v64), 0, 32), insert128(__clobbered_xmm2, as_u32(v63), 0, 32), 0, 4, -1, -1), 1, 0, 4, 5);
                sub_1451d1ac0(((struct s_140031a00_35 *)(local_818)));
                *(uint32_u *)local_830 = 0;
                *(float_u *)&local_830[4] = v65;
                *(float_u *)&local_830[8] = v64;
                *(float_u *)&local_830[12] = v63;
                *(uint64_u *)&local_830[16] = 0x3f80000000000000;
                sub_1451d1b40(((struct s_140031a00_35 *)(local_818)), ((struct s_140001830_35 *)(local_830)));
                v2 = (struct s_1407b4fc0_32 *)local_848;
                memcpy(((char *)(v51)) + v53 + 7552, local_818, 1888);
            }
            sub_1407b5830(((struct s_1407b5830_0 *)(v2)), (uint32_t)v52, *(uint8_t *)&g_1484dda01);
            v52 = v52 + 1;
            v53 = v53 + 1888;
        } while (v52 < (int32_t)this->f0x49ec_32);
    }
    v66 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    if ((uint8_t)sub_144fd1a30(v66->f0x8_32, ((struct class_1461e0498 *)(v66->f0x248_64))) == 0) {
        v67 = ((uint64_t)(sub_14525e770()));
        if (v67 != 0) {
            v68 = (struct s_1407b4fc0_35 *)sub_1407b5750(((void *)(v67)));
            v69 = v68->f0x128_32 == 0;
            v70 = sub_1407b5800(*(uint32_u *)&g_1484ddbdc - 1);
            v68->f0x154_f32 = as_f32((uint32_t)v70) - *(float_u *)(g_14616e4f8 + (v69 << 2));
        }
    }
    *(uint8_t *)&g_1484dda00 = (*(uint8_t *)&g_1484dda00 & 0xfb) | ((*(uint8_t *)&g_1475311d0 >> 3) & 4);
    return;
}

uint64_t sub_1407b5740(void)
{
    return sub_14522dda0(1);
}

void *sub_1407b5750(void *a1)
{
    return ((char *)(a1)) + 320;
}

int32_t sub_1407b5760(void)
{
    struct s_1407b5760_32 *v1;

    v1 = (struct s_1407b5760_32 *)sub_145339b50();
    return (uint32_t)*(uint16_u *)(v1->f0x8_64 + 58) >> ((v1->f0x12_8 >> 1) & 0xf) >> 2;
}

int32_t sub_1407b5790(void)
{
    struct s_1407b5790_32 *v1;
    uint32_t v2;

    v1 = (struct s_1407b5790_32 *)sub_145339b50();
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
    return v2 + (v2 == 0);
}

int8_t sub_1407b57c0(void)
{
    return ((*(uint8_t *)&g_1484dda00 & 0x20) >> 5) & *(uint8_t *)&g_1484dce25;
}

int8_t sub_1407b57e0(void)
{
    return ((*(uint8_t *)&g_1484dda00 & 0x20) >> 5) & *(uint8_t *)&g_1484dce34;
}

float sub_1407b5800(int32_t a1)
{
    if (a1 < 0) {
        return 0.0f;
    }
    return *(float_u *)(g_1484dc9c0 + (int64_t)*(int32_u *)&g_148527a90 * 13152 + ((uint64_t)(uint32_t)a1 << 2) + 0x6160);
}

uint64_t sub_1407b5830(struct s_1407b5830_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v10, v22;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15;
    bool v14;
    uint8_t v16;
    float v17, v18, v19, v21;
    uint32_t v20;
    uint8_t local_68[48];

    v1 = sub_1453d0280(*(uint32_u *)&g_1484ddc34);
    v2 = a1->f0x2e74_32;
    v3 = a1->f0x2e54_32;
    v4 = a1->f0x2e64_32;
    v5 = a1->f0x2e44_32;
    v6 = a1->f0x2e70_32;
    v7 = a1->f0x2e50_32;
    v8 = a1->f0x2e60_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a2;
    v11 = a1->f0x2e40_32;
    v12 = v_shuffle32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v9, 0, 4, 1, 5);
    v13 = v_fmul32x4(*(uint128_t *)&g_1484ddbc0, u128(0x36a7c5ac36a7c5ac, 0x36a7c5ac3727c5ac));
    v14 = (uint8_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 168))(&g_1475de450, v13, v12, v9)   != 0;
    v15 = *(uint32_u *)(v14 ? (uint64_t)&g_14ab4a70c : (uint64_t)&g_14ab4904c);
    v16 = *(uint8_t *)&g_1484ddf20;
    *(uint128_t *)&local_68[32] = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v13, v_fmax_x86_32x4(v_shuffle32x4(v12, v_shuffle32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 4, 1, 5), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5), 0, 4, 1, 5))));
    v17 = *(float_u *)(local_68 + (((uint8_t)v1 == 0 ? v10 : 3) << 2) + 32);
    if (__builtin_expect(!!(v16 != 1 || !(((uint32_t)(((uint32_t)*(uint8_t *)&g_1484ddf25 << 2) + ((uint64_t)*(uint8_t *)&g_1484ddf24 << 3)) >> (a2 & 0x1f)) & 1)), 1)) {
        v18 = v17;
        v19 = 1.0f;
        v20 = 0x3f800000;
    } else {
        v19 = *(float_u *)(v14 ? (uint64_t)&g_14ab4a6d8 : (uint64_t)&g_14ab49018) * *(float_u *)&g_1484ddf28;
        v18 = v19 * v17;
        v20 = *(uint32_u *)&g_1484ddf2c;
    }
    if (*(uint8_t *)&g_1484ddd44 != 0) {
        v18 = *(float_u *)&g_1484ddd48 * 0.0001f;
    }
    if (a3 != 0) {
        v21 = *(float_u *)&g_1484ddc10 / *(float_u *)&g_1484ddc20;
        v18 = v21 * v18;
        v19 = v21 * v19;
    }
    v22 = v10 << 2;
    *(float_u *)(g_1484dc9d0 + v22) = v18;
    *(float_u *)(g_1484dca10 + v22) = v19;
    *(uint32_u *)(g_1484dc9f0 + v22) = v20;
    return (uint64_t)&g_1484dc9c0;
}

int32_t sub_1407b59e0(uint64_t a1)
{
    uint32_t v1;

    v1 = a1 + 3;
    *(v256_u *)&g_1484dde30 = *(v256_u *)&g_1484dcf30;
    *(v256_u *)&g_1484dde10 = *(v256_u *)&g_1484dcf10;
    *(v256_u *)&g_1484dde50 = *(v256_u *)&g_1484dcf50;
    *(v256_u *)&g_1484dde70 = *(v256_u *)&g_1484dcf70;
    *(v256_u *)&g_1484dde90 = *(v256_u *)&g_1484dcf90;
    *(v256_u *)&g_1484ddeb0 = *(v256_u *)&g_1484dcfb0;
    *(v256_u *)&g_1484dded0 = *(v256_u *)&g_1484dcfd0;
    *(v256_u *)&g_1484ddef0 = *(v256_u *)&g_1484dcff0;
    *(uint32_u *)&g_1484ddf10 = (int32_t)((int32_t)v1 > -1 ? v1 : (uint32_t)a1 + 6) >> 2;
    return v1;
}
