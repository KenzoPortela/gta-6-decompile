#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1423068c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/system/system_140f3b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1423068c0(void)
{
    sub_1423068d0(); return;
}

void sub_1423068d0(void)
{
    uint16_t v1, v5, v45, v49;
    uint64_t v2, v19, v23, v27, v29, v31, v33, v35, v37, v41, v44, v46, v48;
    struct s_1423068d0_35 *v3, *v18, *v28, *v39;
    void *v4, *v38;
    float v6, v8, v9, v17;
    uint32_t v7, v21, v25, v47;
    struct s_145003f30_0 *v10;
    uint128_t v11, v12, v14, v16, v22, v24, v26;
    struct s_1454793f0_0 *v13;
    uint8_t v15, v42, v43;
    int32_t v20;
    struct s_1423068d0_43 *v30;
    struct s_1423068d0_45 *v32;
    struct s_1423068d0_47 *v34;
    struct s_1423068d0_49 *v36;
    struct s_1423068d0_52 *v40;
    uint8_t local_7f8[16];
    uint8_t local_7e8[1832];

    if (!(*(float_u *)&g_147458424 > 0.0f)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14745842a;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v5) {
        v3->f0x1236e_16 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v5) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_140fbc760(local_7f8, 0.0f, 0.0f, 1.0f, 0x3f800000);
    v6 = *(float_u *)&g_147458424;
    v7 = *(uint32_u *)&g_147458420 & 0xffffff;
    sub_1451d17a0(local_7e8);
    v8 = *(float_u *)&local_7e8[1820];
    v9 = *(float_u *)&local_7e8[1816];
    sub_145432060(local_7e8, v9, v9 + *(float_u *)&local_7e8[1824], v8 + *(float_u *)&local_7e8[1828], v8, 0, 0x3f800000);
    v10 = (struct s_145003f30_0 *)sub_145003f30(local_7e8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v11 = *(uint64_u *)local_7f8;
    v12 = *(uint64_u *)&local_7f8[8];
    v13 = *(ptr_u *)&g_148fdc4f8;
    v14 = v_shuffle32x4(*(uint128_t *)&local_7e8[512], (uint128_t)*(uint32_u *)&local_7e8[532], 0, 4, 2, 3);
    v15 = *(uint8_t *)&g_148fdc500;
    v16 = v_fadd32x4(v14, v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = f32_fma(v6, 255.0f, 0.5f);
    sub_1454793f0(v13, *(uint64_u *)v2, v15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v2;
    v19 = *(uint64_u *)&g_149dd6f38;
    v20 = f32_to_i32_trunc(v17);
    if (v18->f0x12320_64 != v19) {
        v18->f0x12320_64 = v19;
        v18->f0x12522_8 = v18->f0x12522_8 | 0x80;
    }
    v21 = v20 << 24;
    v22 = v_fround_rtz32x4(v_shuffle32x4(v_fadd32x4(v16, 0x3f000000), v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v16), 0, 5, 2, 3));
    if (v18->f0x1237d_8 != 5) {
        v18->f0x1237d_8 = 5;
        v18->f0x12520_64 = ((uint32_t)(v18->f0x123fd_8 != 5) << 18) | (v18->f0x12520_64 & 0xfffffffffffbffff);
    }
    v23 = v18->f0x12190_32;
    v24 = v_fmul32x4(v11, v22);
    v25 = v21 | v7;
    v26 = v_fmul32x4(v_fadd32x4(v12, v11), v22);
    v27 = v23 << 2;
    *(uint32_u *)(g_149ab3b80 + v27) = 1;
    *(uint32_u *)(g_149ab3be0 + v27) = 4;
    v18->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v23 << 3)) = sub_14517a290(v18, 4, 24, g_149ab3bb0 + v27);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)v2;
    v29 = ((uint64_t)v28->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v30 = *(ptr_u *)v29;
    *(ptr_u *)v29 = (void *)v30 + 24;
    v30->f0x0_64 = v_shuffle32x4(v26, v24, 0, 5, 2, 3);
    v30->f0x8_32 = 0;
    v30->f0xc_32 = v25;
    v30->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v2;
    }
    v31 = ((uint64_t)v28->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v32 = *(ptr_u *)v31;
    *(ptr_u *)v31 = (void *)v32 + 24;
    v32->f0x0_64 = v24;
    v32->f0x8_32 = 0;
    v32->f0xc_32 = v25;
    v32->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v2;
    }
    v33 = ((uint64_t)v28->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v34 = *(ptr_u *)v33;
    *(ptr_u *)v33 = (void *)v34 + 24;
    v34->f0x0_64 = v26;
    v34->f0x8_32 = 0;
    v34->f0xc_32 = v25;
    v34->f0x10_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v2;
    }
    v35 = ((uint64_t)v28->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v36 = *(ptr_u *)v35;
    *(ptr_u *)v35 = (void *)v36 + 24;
    v36->f0x0_32 = v24;
    v36->f0x4_32 = (uint32_t)(v26 >> 32);
    v36->f0x8_32 = 0;
    v36->f0xc_32 = v25;
    v36->f0x10_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(ptr_u *)v2;
    }
    v37 = (uint64_t)v28->f0x12190_32 << 2;
    sub_144f54050(v28, *(uint32_u *)(g_149ab3be0 + v37), *(uint32_u *)(g_149ab3b80 + v37), *(uint32_u *)(g_149ab3bb0 + v37));
    if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v28) != 0) {
            v38 = (void *)v28->f0x12198_64;
            while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                sub_140037a50(v38, 0, 1);
            }
            sub_140056cb0(v28, __noarg, __noarg);
        }
    }
    sub_14517a220(v28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(ptr_u *)v2;
    v40 = (struct s_1423068d0_52 *)v39->f0x12748_64;
    if (v40 == NULL) {
        v41 = __clobbered_rdx;
    } else {
        v42 = v40->f0xa_8;
        if ((v42 & 0xf) == 0) {
            v41 = __clobbered_rdx;
        } else {
            if ((v42 & 1) != 0) {
                v43 = v39->f0x12750_8;
                if (v39->f0x1236c_8 == v43) {
                    v41 = __clobbered_rdx;
                } else {
                    v39->f0x1236c_8 = v43;
                    v44 = v39->f0x12520_64;
                    if (v39->f0x123ec_8 == v43) {
                        v41 = v44 & 0xfffffffffff7ffff;
                    } else {
                        v41 = v44 | 0x80000;
                    }
                    v39->f0x12520_64 = v41;
                }
            } else {
                v41 = __clobbered_rdx;
            }
            if ((v42 & 2) != 0) {
                v45 = v39->f0x12752_16;
                if (v39->f0x1236e_16 != v45) {
                    v39->f0x1236e_16 = v45;
                    v46 = v39->f0x12520_64;
                    if (v39->f0x123ee_16 == v45) {
                        v41 = v46 & 0xffffffffffefffff;
                    } else {
                        v41 = v46 | 0x100000;
                    }
                    v39->f0x12520_64 = v41;
                }
            }
            if ((v42 & 8) != 0) {
                v47 = v39->f0x12758_32;
                if (v39->f0x12368_32 != v47) {
                    v39->f0x12368_32 = v47;
                    v48 = v39->f0x12520_64;
                    if (v39->f0x123e8_32 == v47) {
                        v41 = v48 & 0xfffffffffdffffff;
                    } else {
                        v41 = v48 | 0x2000000;
                    }
                    v39->f0x12520_64 = v41;
                }
            }
            if ((v42 & 4) != 0) {
                v49 = v39->f0x12754_16;
                if (v39->f0x12378_16 != v49) {
                    v39->f0x12378_16 = v49;
                    v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v39->f0x12748_64 = 0;
    sub_145003f30(v10, (v41 & 0xffffffffffffff00) | 1);
    return;
}
