#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406c9ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14522dda0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0280.h"

int8_t class_1463dd9c0::vf17()
{
    uint64_t v1, v3, v5, v6, v15, v47, v55, v58, v65, v66, v71, v73;
    struct s_1407b4fc0_32 *v2;
    void *v4, *v8, *v14, *v48, *v53;
    uint8_t v7, v16, v49, v75;
    int32_t v9, v50, v52, v56, v57, v63, v64;
    uint128_t v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v74;
    uint32_t v51;
    int64_t v54;
    float v59, v60, v61, v67, v68, v69;
    struct s_1407b4fc0_33 *v62;
    struct s_1407b4fc0_34 *v70;
    struct s_1407b4fc0_35 *v72;
    uint64_t local_848;
    uint32_t local_83c;
    uint64_t local_838;
    uint8_t local_830[24];
    uint8_t local_818[1888];

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v2 = (struct s_1407b4fc0_32 *)(v1 + 0x1484df910);
    v3 = v1 + (uint64_t)g_1484e2b78;
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0 || *(uint64_u *)(g_1484e2b88 + v1) == 0), 0)) {
        v4 = ((char *)((void *)g_1484e2b88)) + v1;
        *(uint64_u *)v3 = ((uint64_u)(sub_1409805f0()));
        *(uint64_u *)(g_1484e2b80 + v1) = sub_14097fbe0();
        memcpy(v4, sub_14097fc00(), 216);
    }
    sub_1407b59e0(*(uint32_u *)&g_1484dd010);
    v5 = v1 + (uint64_t)g_1484e2b70;
    *(uint8_t *)v5 = (*(uint8_t *)&g_1484ddbfd << 4) | ((*(uint8_t *)&g_1484ddbfc << 3) | ((*(uint8_t *)v5 & 0x67) | (*(uint8_t *)&g_1484dd41c << 7)));
    this->f0x4a05_8 = *(uint8_t *)&g_1484dda00 & 1;
    this->f0x4a08_8 = (uint8_t)sub_1407b57c0();
    this->f0x4a07_8 = (uint8_t)sub_1407b57e0();
    this->f0x49f0_32 = *(uint32_u *)&g_1484dce38;
    this->f0x4a06_8 = (uint8_t)sub_140688e10();
    local_848 = (uint64_t)v2;
    this->f0x49e0_64 = *(uint64_u *)&g_1484dca20;
    v6 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x20d60;
    if (__builtin_expect(!!(*(uint8_t *)(g_148506d20 + v6) == 1), 0)) {
        if (*(uint8_t *)&g_1484ddd8c != 1) {
            v7 = 0;
        } else {
            v8 = (void *)local_848;
            sub_144fa78a0(((struct s_14095ed30_1 *)(((char *)(v8)) + 4096)), local_818);
            v9 = *(uint32_u *)(g_148501570 + v6);
            if (v9 < 1) {
                v7 = 1;
            } else {
                v10 = *(uint128_t *)local_818;
                v11 = *(uint128_t *)&local_818[16];
                v12 = *(uint128_t *)&local_818[32];
                v13 = *(uint128_t *)&local_818[48];
                v14 = (void *)(v6 + 0x1484f0f20);
                v15 = 1;
                v16 = 0;
                while ((v17 = *(uint32_u *)(((char *)(v14)) - 44), v18 = *(uint32_u *)(((char *)(v14)) - 48), v19 = *(uint32_u *)(((char *)(v14)) - 40), v20 = *(uint32_u *)(((char *)(v14)) - 28), v21 = *(uint32_u *)(((char *)(v14)) - 24), v22 = v_fmuladd32x4(v12, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v13))), v23 = v_shuffle32x4(v22, v22, 3, 3, 7, 7), v24 = rcpps(v23), v25 = *(uint32_u *)(((char *)(v14)) - 32), v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v22), v27 = v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v13))), v28 = v_shuffle32x4(v27, v27, 3, 3, 7, 7), v29 = rcpps(v28), v30 = *(uint32_u *)(((char *)(v14)) - 8), v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v27), v32 = *(uint32_u *)(((char *)(v14)) - 12), v33 = *(uint32_u *)(((char *)(v14)) - 16), v34 = v_fmuladd32x4(v12, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v13))), v35 = v_shuffle32x4(v34, v34, 3, 3, 7, 7), v36 = rcpps(v35), v37 = *(uint32_u *)(((char *)(v14)) + 8), v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v34), v39 = *(uint32_u *)(((char *)(v14)) + 4), v40 = *(uint32_u *)v14, v41 = v_fmuladd32x4(v12, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v13))), v42 = v_shuffle32x4(v41, v41, 3, 3, 7, 7), v43 = rcpps(v42), v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v41), v45 = v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v26), v31), v38), v44), u128(0xbf800000bf800000, 0xbf800000bf800000)) | v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v26), v31), v38), v44)), v46 = (uint32_t)v45, (v_shuffle32x4(v46, v46, 0, 0, 0, 0) | v_shuffle32x4(v45, v45, 1, 1, 5, 5)) != 0)) {
                    v16 = v15 >= (uint64_t)v9;
                    if (v15 == (uint64_t)v9) break;
                    v14 = ((char *)(v14)) + 64;
                    v15 = v15 + 1;
                }
                v7 = v16 & 1;
            }
        }
        v2 = (struct s_1407b4fc0_32 *)local_848;
    } else {
        v7 = 0;
    }
    this->f0x4a09_8 = v7;
    if (__builtin_expect(!!(*(uint8_t *)&g_146b4d750 != 1), 0)) {
        v47 = 0;
    } else {
        v47 = sub_1407b5740();
    }
    v48 = ((char *)((void *)this)) + 1968;
    this->f0x4a0a_8 = v47;
    this->f0x4a0b_8 = (uint8_t)sub_145073a20();
    this->f0x49f4_32 = *(uint32_u *)&g_1484dc978;
    this->f0x49f8_32 = *(uint32_u *)&g_1484dc97c;
    this->f0x49fc_32 = *(uint32_u *)&g_1484dc980;
    this->f0x4a00_32 = *(uint32_u *)&g_1484dc984;
    this->f0x4a04_8 = ((int8_t)(v2->f0x3260_8 << 6) >> 7) & *(uint8_t *)&g_1484de7da;
    v49 = *(uint8_t *)&g_1484dda00;
    if ((v49 & 1) == 0) {
        *(uint8_t *)&g_1484dda00 = v49 & 0xf7;
    } else {
        sub_140980640(v2);
        v50 = *(uint32_u *)&g_1484ddd54;
        v2->f0x3350_32 = v50;
        v51 = *(uint32_u *)&g_1484ddc34;
        if (__builtin_expect(!!((uint8_t)sub_1453d0280(v51) != 0), 0)) {
            if (v51 != 2) {
                v2 = (struct s_1407b4fc0_32 *)local_848;
                if (v50 <= 7) {
                    v2->f0x3350_32 = 3;
                }
            } else {
                v2 = (struct s_1407b4fc0_32 *)local_848;
                v2->f0x3350_32 = 15;
            }
        }
    }
    memcpy(v48, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, 1840);
    this->f0x49e8_32 = *(uint32_u *)&g_1484ddbd4;
    v52 = *(uint32_u *)&g_1484ddbe0;
    this->f0x49ec_32 = v52;
    if (v52 >= 1) {
        v53 = ((char *)((void *)this)) + 3808;
        local_838 = (uint64_t)v2 + 4096;
        v54 = 0;
        v55 = 0;
        do {
            if (this->f0x4a08_8 != 0 || this->f0x4a07_8 == 1) {
                v56 = (uint32_t)sub_1407b5790();
                v57 = (uint32_t)v54 * v56;
                v58 = sub_1407b5760();
                memcpy(local_818, ((void *)(local_838 + v55)), 1840);
                v59 = (float)(int32_t)v58;
                v60 = (float)v57;
                v61 = (float)v56;
                v2 = (struct s_1407b4fc0_32 *)local_848;
                *(uint8_t *)&local_818[1856] = 0;
                *(uint128_t *)&local_818[1872] = v_shuffle32x4(v_shuffle32x4(0, insert128(__clobbered_xmm2, as_u32(v60), 0, 32), 4, 1, 2, 3), v_shuffle32x4(insert128(__clobbered_xmm2, as_u32(v61), 0, 32), insert128(__clobbered_xmm2, as_u32(v59), 0, 32), 0, 4, -1, -1), 1, 0, 4, 5);
                sub_1451d1ac0(((struct s_140031a00_35 *)(local_818)));
                *(uint32_u *)local_830 = 0;
                *(float_u *)&local_830[4] = v60;
                *(float_u *)&local_830[8] = v61;
                *(float_u *)&local_830[12] = v59;
                *(uint64_u *)&local_830[16] = 0x3f80000000000000;
                sub_1451d1b40(((struct s_140031a00_35 *)(local_818)), ((struct s_140001830_35 *)(local_830)));
                memcpy(((char *)(v53)) + v55, local_818, 1888);
            }
            v62 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
            if ((uint8_t)sub_144fd1a30(v62->f0x8_32, ((struct class_1461e0498 *)(v62->f0x248_64))) != 0) {
                v63 = (uint32_t)sub_143292fc0();
                v64 = v63 * (uint32_t)v54;
                v65 = sub_143292ff0();
                v66 = local_838;
                local_83c = v65;
                memcpy(local_818, ((void *)(v66 + v55)), 1840);
                v67 = (float)(int32_t)local_83c;
                v68 = (float)v63;
                v69 = (float)v64;
                *(uint8_t *)&local_818[1856] = 0;
                *(uint128_t *)&local_818[1872] = v_shuffle32x4(v_shuffle32x4(0, insert128(__clobbered_xmm2, as_u32(v69), 0, 32), 4, 1, 2, 3), v_shuffle32x4(insert128(__clobbered_xmm2, as_u32(v68), 0, 32), insert128(__clobbered_xmm2, as_u32(v67), 0, 32), 0, 4, -1, -1), 1, 0, 4, 5);
                sub_1451d1ac0(((struct s_140031a00_35 *)(local_818)));
                *(uint32_u *)local_830 = 0;
                *(float_u *)&local_830[4] = v69;
                *(float_u *)&local_830[8] = v68;
                *(float_u *)&local_830[12] = v67;
                *(uint64_u *)&local_830[16] = 0x3f80000000000000;
                sub_1451d1b40(((struct s_140031a00_35 *)(local_818)), ((struct s_140001830_35 *)(local_830)));
                v2 = (struct s_1407b4fc0_32 *)local_848;
                memcpy(((char *)(v53)) + v55 + 7552, local_818, 1888);
            }
            sub_1407b5830(((struct s_1407b5830_0 *)(v2)), (uint32_t)v54, *(uint8_t *)&g_1484dda01);
            v54 = v54 + 1;
            v55 = v55 + 1888;
        } while (v54 < (int32_t)this->f0x49ec_32);
    }
    v70 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    if ((uint8_t)sub_144fd1a30(v70->f0x8_32, ((struct class_1461e0498 *)(v70->f0x248_64))) == 0) {
        v71 = ((uint64_t)(sub_14525e770()));
        if (v71 != 0) {
            v72 = (struct s_1407b4fc0_35 *)sub_1407b5750(((void *)(v71)));
            v73 = v72->f0x128_32 == 0;
            v74 = sub_1407b5800(*(uint32_u *)&g_1484ddbdc - 1);
            v72->f0x154_f32 = as_f32((uint32_t)v74) - *(float_u *)(g_14616e4f8 + (v73 << 2));
        }
    }
    v75 = (*(uint8_t *)&g_1475311d0 >> 3) & 4;
    *(uint8_t *)&g_1484dda00 = (*(uint8_t *)&g_1484dda00 & 0xfb) | v75;
    return v75;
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

void sub_1407b5830(struct s_1407b5830_0 *a1, uint32_t a2, uint8_t a3)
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
    v14 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 168)))(&g_1475de450, v13, v12, v9)   != 0;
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
    return;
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
