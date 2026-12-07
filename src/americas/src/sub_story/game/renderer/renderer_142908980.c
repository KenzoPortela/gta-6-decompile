#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142908980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/physics/TrailIntersect.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142908980(struct s_142908980_0 *a1, uint64_t a2, struct s_142908980_2 *a3)
{
    uint64_t v1, v6, v9, v13, v15, v16, v19, v21, v22, v25, v26, v28, v31, v33, v34;
    struct s_1453b60f0_3 *v2;
    void *v3, *v12, *v32, *v35, *v39;
    struct s_142908980_34 *v4;
    struct s_142908980_35 *v5;
    float v7, v43, v45;
    uint16_t v8, v11, v18, v23, v27, v30;
    struct s_140006b10_0 *v10;
    struct s_142908980_40 *v14, *v20, *v24;
    struct s_142908980_42 *v17;
    uint8_t v29;
    uint32_t v36;
    uint128_t v37, v38;
    struct s_142908980_45 *v40;
    struct s_142908980_46 *v41;
    struct s_142908980_47 *v42, *v47, *v49;
    bool v44;
    struct s_142908980_50 *v46;
    struct s_142908980_52 *v48;
    uint64_t local_98;
    uint8_t local_90[6];
    uint8_t local_88[48];
    uint128_t local_58;

    if (a3->f0x28_16 == 0) {
        return;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_149188c38;
    }
    if ((uint8_t)sub_140633770() == 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)&g_1487598d0;
    }
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(ptr_u *)v3;
    *(uint64_u *)local_88 = v1;
    sub_1453b60f0(v4->f0x12a8_64, 1, local_88, v2, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_142908980_35 *)v4->f0x12a8_64;
    local_98 = (uint64_t)&v4->f0x12a8_64;
    if (v5->f0x1237d_8 != 4) {
        v5->f0x1237d_8 = 4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123fd_8 != 4) << 18) | (v5->f0x12520_64 & 0xfffffffffffbffff);
    }
    v6 = a3->f0x0_64;
    *(ptr_u *)&local_88[40] = v2;
    *(uint64_u *)local_88 = v6;
    *(uint64_u *)&local_88[8] = a3->f0x8_64;
    v7 = a3->f0x10_f32;
    *(float_u *)&local_88[20] = f32_max_x86(a3->f0x14_f32, 0.0001f) + v7;
    *(float_u *)&local_88[16] = v7;
    *(float_u *)&local_88[24] = a3->f0x18_f32 * 0.5f;
    *(uint32_u *)&local_88[28] = a3->f0x1c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_14765a0bc;
    *(uint64_u *)&local_88[32] = v1;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = *(ptr_u *)local_98;
        sub_144da8e20(v10, v8, sub_144e3d460(v10, v8, local_88, 32));
        *(uint16_u *)((void *)v10 + (v9 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_14765a0c0;
    v12 = (void *)local_98;
    if (a1 == NULL) {
        v13 = 0;
    } else {
        v13 = *(uint64_u *)(a1->f0x8_64 + 40);
    }
    if (v11 != 0) {
        v14 = *(ptr_u *)v12;
        v15 = (uint32_t)v11 >> 2;
        v16 = (uint64_t)v14 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v13) {
            *(uint64_u *)v16 = v13;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v14, v11, 0);
            *(uint16_u *)((void *)v14 + (v15 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_14765a110;
    v18 = *(uint16_u *)&g_14765a0c2;
    if (v17 == NULL) {
        v19 = 0;
    } else {
        v19 = v17->f0x28_64;
    }
    if (v18 != 0) {
        v20 = *(ptr_u *)v12;
        v21 = (uint32_t)v18 >> 2;
        v22 = (uint64_t)v20 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v19) {
            *(uint64_u *)v22 = v19;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v20, v18, 0);
            *(uint16_u *)((void *)v20 + (v21 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint16_u *)&g_14765a0c4;
    if (v23 != 0) {
        v24 = *(ptr_u *)v12;
        v25 = (uint32_t)v23 >> 2;
        v26 = (uint64_t)v24 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != a2) {
            *(uint64_u *)v26 = a2;
            v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(v24, v23, 0);
            *(uint16_u *)((void *)v24 + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = a3->f0x28_16;
    if (v27 != 0) {
        v28 = 0;
        v29 = 0;
        v30 = v27;
        do {
            v31 = a3->f0x20_64 + v28 * 48;
            v32 = (void *)(v31 + 40);
            if (*(uint16_u *)v32 == 0) goto continue_b45;
            v33 = 0;
            v34 = 0;
            do {
                v35 = (void *)(*(uint64_u *)(v31 + 32) + v33);
                if (v29 == 0) {
                    sub_142908ef0();
                    v29 = 1;
                }
                v36 = *(uint32_u *)(v31 + 24);
                v37 = *(uint32_u *)(v31 + 20);
                v38 = *(uint32_u *)(v31 + 16);
                local_58 = *(uint128_t *)v31;
                sub_142909200(v35, &local_58, v38, v37, v36, v29);
                v29 = v29 + 1;
                v34 = v34 + 1;
                v33 = v33 + 240;
            } while (v34 < *(uint16_u *)v32);
            v30 = a3->f0x28_16;
        continue_b45:
            v28 = v28 + 1;
        } while (v28 < v30);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = (void *)local_98;
    v40 = *(ptr_u *)&local_88[40];
    v41 = *(ptr_u *)&local_88[32];
    v42 = *(ptr_u *)v39;
    v43 = v42->f0x12370_f32;
    v44 = f32_unordered(v43, 0.0f);
    if (!f32_lessgreater(v43, 0.0f) && !v44) {
        v45 = v42->f0x12374_f32;
        if (v45 == 1.0f) goto L_b53;
    }
    v42->f0x12370_64 = 0x3f80000000000000;
    v42->f0x12523_8 = v42->f0x12523_8 | 0x40;
L_b53:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v42 = *(ptr_u *)v39;
    }
    if (v42->f0x1237c_8 == 1) {
        v42->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = (struct s_142908980_50 *)v41->f0x8_64;
    if ((uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v47 = *(ptr_u *)v39;
        *(uint16_u *)&local_90[4] = v41->f0x1c_16;
        *(uint32_u *)local_90 = v41->f0x18_32;
        v47->f0x121a4_8 = 1;
        sub_144dbce00(v47, 0, v46, local_90, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = (struct s_142908980_52 *)v40->f0x8_64;
    if ((uint16_t)((uint32_t)v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v49 = *(ptr_u *)v39;
        *(uint16_u *)&local_90[4] = v40->f0x1c_16;
        *(uint32_u *)local_90 = v40->f0x18_32;
        v49->f0x121a4_8 = 1;
        sub_144dbce00(v49, 0, v48, local_90, 259);
    }
    return;
}

void sub_142908ef0(void)
{
    struct s_1454793f0_0 *v1;
    uint8_t v2, v9, v10;
    void *v3, *v6;
    uint64_t v4, v11, v12, v14, v15, v17, v18;
    struct s_142908ef0_35 *v5, *v7;
    struct s_142908ef0_38 *v8;
    uint16_t v13, v19;
    uint32_t v16;

    sub_142494a40(*(uint64_u *)&g_14765a130);
    v1 = *(ptr_u *)&g_14765a0b0;
    v2 = *(uint8_t *)&g_14765a0b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1454793f0(v1, *(uint64_u *)v4, v2, 0);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v4;
    if (v5->f0x12320_64 != 0) {
        v5->f0x12320_64 = 0;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x12530_32 != 0) {
        *(v256_t *)((void *)v5 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v5 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 0x12618) = v256(0, 0, 0, 0);
        v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
    }
    v5->f0x12530_32 = 0;
    sub_14517acc0(v5, 3, 0);
    if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v5) != 0) {
            v6 = (void *)v5->f0x12198_64;
            while ((*(uint32_u *)v6 & 0xe000000) != 0x2000000) {
                sub_140037a50(v6, 0, 1);
            }
            sub_140056cb0(v5, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v4;
    v8 = (struct s_142908ef0_38 *)v7->f0x12748_64;
    if (v8 == NULL) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    v9 = v8->f0xa_8;
    if ((v9 & 0xf) == 0) {
        v7->f0x12748_64 = 0;
        sub_142494a60(); return;
    }
    if ((v9 & 1) != 0) {
        v10 = v7->f0x12750_8;
        if (v7->f0x1236c_8 != v10) {
            v7->f0x1236c_8 = v10;
            v11 = v7->f0x12520_64;
            if (v7->f0x123ec_8 == v10) {
                v12 = v11 & 0xfffffffffff7ffff;
            } else {
                v12 = v11 | 0x80000;
            }
            v7->f0x12520_64 = v12;
        }
    }
    if ((v9 & 2) != 0) {
        v13 = v7->f0x12752_16;
        if (v7->f0x1236e_16 != v13) {
            v7->f0x1236e_16 = v13;
            v14 = v7->f0x12520_64;
            if (v7->f0x123ee_16 == v13) {
                v15 = v14 & 0xffffffffffefffff;
            } else {
                v15 = v14 | 0x100000;
            }
            v7->f0x12520_64 = v15;
        }
    }
    if ((v9 & 8) != 0) {
        v16 = v7->f0x12758_32;
        if (v7->f0x12368_32 != v16) {
            v7->f0x12368_32 = v16;
            v17 = v7->f0x12520_64;
            if (v7->f0x123e8_32 == v16) {
                v18 = v17 & 0xfffffffffdffffff;
            } else {
                v18 = v17 | 0x2000000;
            }
            v7->f0x12520_64 = v18;
        }
    }
    if ((v9 & 4) != 0) {
        v19 = v7->f0x12754_16;
        if (v7->f0x12378_16 != v19) {
            v7->f0x12378_16 = v19;
            v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
        }
    }
    v7->f0x12748_64 = 0;
    sub_142494a60(); return;
}

void sub_142909200(struct s_142909200_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v48, v82;
    uint8_t v2, v6, v7, v12, v19, v41, v42, v53, v57, v75, v76;
    uint128_t v3, v4, v5, v15;
    uint16_t v8, v45, v51, v79, v85;
    uint64_t v9, v11, v14, v17, v22, v25, v30, v36, v43, v44, v46, v47, v49, v50, v60, v65, v70, v77,
        v78, v80, v81, v83, v84;
    struct s_142909200_32 *v10, *v13, *v24, *v29, *v35, *v39, *v54, *v59, *v64, *v69, *v73;
    float v16;
    struct s_1454793f0_0 *v18;
    void *v20, *v21, *v27, *v32, *v33, *v38, *v55, *v62, *v67, *v72;
    struct s_142909200_41 *v23, *v28, *v34, *v58, *v63, *v68;
    struct s_142909200_43 *v26, *v31, *v37, *v61, *v66, *v71;
    struct s_142909200_54 *v40, *v74;
    struct s_1454793f0_0 *v52;
    struct s_1454793f0_0 *v56;
    uint8_t local_b8[97];

    v1 = a5;
    v2 = 1;
    *(uint128_t *)local_b8 = *(uint128_t *)a2;
    v3 = *(uint128_t *)((void *)a1 + 112);
    *(uint64_u *)&local_b8[16] = v3;
    *(uint32_u *)&local_b8[24] = (uint32_t)(v3 >> 64);
    *(uint32_u *)&local_b8[28] = 0x3f800000;
    v4 = *(uint128_t *)((void *)a1 + 176);
    *(uint64_u *)&local_b8[32] = v4;
    *(uint32_u *)&local_b8[40] = (uint32_t)(v4 >> 64);
    *(uint32_u *)&local_b8[44] = 0x3f800000;
    v5 = *(uint128_t *)((void *)a1 + 192);
    *(uint64_u *)&local_b8[48] = v5;
    *(uint32_u *)&local_b8[56] = (uint32_t)(v5 >> 64);
    *(uint32_u *)&local_b8[60] = a1->f0xd0_32;
    *(uint32_u *)&local_b8[64] = a1->f0xe0_32;
    *(uint32_u *)&local_b8[68] = a1->f0xe8_32;
    *(float_u *)&local_b8[72] = a3;
    *(float_u *)&local_b8[76] = a4;
    *(uint32_u *)&local_b8[80] = v1;
    v6 = a1->f0xe4_8;
    v7 = a1->f0xec_8;
    if (v6 == 0 && (v7 & 1) == 0) {
        v2 = a1->f0xed_8;
    }
    *(uint8_t *)&local_b8[84] = v2;
    *(uint8_t *)&local_b8[88] = v6;
    *(uint8_t *)&local_b8[92] = v7;
    *(uint8_t *)&local_b8[96] = a1->f0xed_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_14765a0be;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v8 != 0) {
        v10 = *(ptr_u *)v9;
        v11 = (uint32_t)v8 >> 2;
        sub_144da8e20(v10, v8, sub_144e3d460(v10, v8, local_b8, 112));
        *(uint16_u *)((void *)v10 + (v11 << 1) + 0x70c0) = 0;
    }
    v12 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v9;
    if (v13->f0x12368_32 != v12) {
        v13->f0x12368_32 = v12;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123e8_32 != v12) << 25) | (v13->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v9;
    }
    v14 = a1->f0xd4_64;
    v15 = v_fcmp_une32x4((uint128_t)v13->f0x12370_64, (uint128_t)v14);
    if ((v_shuffle32x4(v15, v15, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v16 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 1, 1, 3, 3));
        if (!(1.0f >= v16)) {
            v17 = 0x3f80000000000000;
        } else if (!(as_f32((uint32_t)v14) >= 0.0f)) {
            v17 = 0x3f80000000000000;
        } else if (!(v16 > as_f32((uint32_t)v14))) {
            v17 = 0x3f80000000000000;
        } else {
            v17 = v14;
        }
        v13->f0x12370_64 = v17;
        v13->f0x12523_8 = v13->f0x12523_8 | 0x40;
    }
    sub_142494a40(*(uint64_u *)&g_14765a118);
    v18 = *(ptr_u *)&g_14765a0b0;
    v19 = *(uint8_t *)&g_14765a0b9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = (void *)a1 + 64;
    sub_1454793f0(v18, *(uint64_u *)v9, v19, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (void *)*(uint64_t __seg_gs *)0x58;
    v22 = *(uint64_u *)v21 + 4792;
    sub_14513f9b0(*(uint64_u *)v22, v20);
    if (*(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(ptr_u *)&g_14765a0e0;
    v24 = *(ptr_u *)v9;
    v25 = (uint32_t)v23->f0xc_16 & 0xfff;
    if (v24->f0x12420_64 != (uint64_t)v23 || v24->f0x12538_64 != v25) {
        v24->f0x12420_64 = (uint64_t)v23;
        v24->f0x12538_64 = v25;
        v24->f0x12523_8 = v24->f0x12523_8 | 0x20;
    }
    v24->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = *(ptr_u *)v9;
    }
    v26 = *(ptr_u *)&g_14765a0f8;
    if (v24->f0x12638_64 != (uint64_t)v26) {
        v24->f0x12638_64 = (uint64_t)v26;
        v24->f0x12523_8 = v24->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)&g_14765a0f8;
        v24 = *(ptr_u *)v9;
    }
    sub_140274750(v24, v26->f0x8_32, 0, 0);
    if ((*(uint32_u *)v24->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v24) != 0) {
            v27 = (void *)v24->f0x12198_64;
            while ((*(uint32_u *)v27 & 0xe000000) != 0x2000000) {
                sub_140037a50(v27, 0, 1);
            }
            sub_140056cb0(v24, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14513f9b0(*(uint64_u *)v22, a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(ptr_u *)&g_14765a0e8;
    v29 = *(ptr_u *)v9;
    v30 = (uint32_t)v28->f0xc_16 & 0xfff;
    if (v29->f0x12420_64 != (uint64_t)v28 || v29->f0x12538_64 != v30) {
        v29->f0x12420_64 = (uint64_t)v28;
        v29->f0x12538_64 = v30;
        v29->f0x12523_8 = v29->f0x12523_8 | 0x20;
    }
    v29->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(ptr_u *)v9;
    }
    v31 = *(ptr_u *)&g_14765a100;
    if (v29->f0x12638_64 != (uint64_t)v31) {
        v29->f0x12638_64 = (uint64_t)v31;
        v29->f0x12523_8 = v29->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = *(ptr_u *)&g_14765a100;
        v29 = *(ptr_u *)v9;
    }
    sub_140274750(v29, v31->f0x8_32, 0, 0);
    if ((*(uint32_u *)v29->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v29) != 0) {
            v32 = (void *)v29->f0x12198_64;
            while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
                sub_140037a50(v32, 0, 1);
            }
            sub_140056cb0(v29, __noarg, __noarg);
        }
    }
    v33 = (void *)a1 + 128;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14513f9b0(*(uint64_u *)v22, v33);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(ptr_u *)&g_14765a0f0;
    v35 = *(ptr_u *)v9;
    v36 = (uint32_t)v34->f0xc_16 & 0xfff;
    if (v35->f0x12420_64 != (uint64_t)v34 || v35->f0x12538_64 != v36) {
        v35->f0x12420_64 = (uint64_t)v34;
        v35->f0x12538_64 = v36;
        v35->f0x12523_8 = v35->f0x12523_8 | 0x20;
    }
    v35->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v35 = *(ptr_u *)v9;
    }
    v37 = *(ptr_u *)&g_14765a108;
    if (v35->f0x12638_64 != (uint64_t)v37) {
        v35->f0x12638_64 = (uint64_t)v37;
        v35->f0x12523_8 = v35->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = *(ptr_u *)&g_14765a108;
        v35 = *(ptr_u *)v9;
    }
    sub_140274750(v35, v37->f0x8_32, 0, 0);
    if ((*(uint32_u *)v35->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v35) != 0) {
            v38 = (void *)v35->f0x12198_64;
            while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                sub_140037a50(v38, 0, 1);
            }
            sub_140056cb0(v35, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(ptr_u *)v9;
    v40 = (struct s_142909200_54 *)v39->f0x12748_64;
    if (v40 != NULL) {
        v41 = v40->f0xa_8;
        if ((v41 & 0xf) != 0) {
            if ((v41 & 1) != 0) {
                v42 = v39->f0x12750_8;
                if (v39->f0x1236c_8 != v42) {
                    v39->f0x1236c_8 = v42;
                    v43 = v39->f0x12520_64;
                    if (v39->f0x123ec_8 == v42) {
                        v44 = v43 & 0xfffffffffff7ffff;
                    } else {
                        v44 = v43 | 0x80000;
                    }
                    v39->f0x12520_64 = v44;
                }
            }
            if ((v41 & 2) != 0) {
                v45 = v39->f0x12752_16;
                if (v39->f0x1236e_16 != v45) {
                    v39->f0x1236e_16 = v45;
                    v46 = v39->f0x12520_64;
                    if (v39->f0x123ee_16 == v45) {
                        v47 = v46 & 0xffffffffffefffff;
                    } else {
                        v47 = v46 | 0x100000;
                    }
                    v39->f0x12520_64 = v47;
                }
            }
            if ((v41 & 8) != 0) {
                v48 = v39->f0x12758_32;
                if (v39->f0x12368_32 != v48) {
                    v39->f0x12368_32 = v48;
                    v49 = v39->f0x12520_64;
                    if (v39->f0x123e8_32 == v48) {
                        v50 = v49 & 0xfffffffffdffffff;
                    } else {
                        v50 = v49 | 0x2000000;
                    }
                    v39->f0x12520_64 = v50;
                }
            }
            if ((v41 & 4) != 0) {
                v51 = v39->f0x12754_16;
                if (v39->f0x12378_16 != v51) {
                    v39->f0x12378_16 = v51;
                    v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v39->f0x12748_64 = 0;
    sub_142494a60();
    if (a1->f0xdc_8 != 0) {
        sub_142494a40(*(uint64_u *)&g_14765a128);
        v52 = *(ptr_u *)&g_14765a0b0;
        v53 = *(uint8_t *)&g_14765a0bb;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v52, *(uint64_u *)v9, v53, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = *(ptr_u *)v9;
        if (v54->f0x12320_64 != 0) {
            v54->f0x12320_64 = 0;
            v54->f0x12522_8 = v54->f0x12522_8 | 0x80;
        }
        if (v54->f0x12530_32 != 0) {
            *(v256_t *)((void *)v54 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v54 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v54 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v54 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v54 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v54 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v54 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)&v54->f0x12420_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v54->f0x12538_64 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v54 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v54 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v54 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v54 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v54 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v54 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v54 + 0x12618) = v256(0, 0, 0, 0);
            v54->f0x12523_8 = v54->f0x12523_8 | 0x20;
        }
        v54->f0x12530_32 = 0;
        sub_14517acc0(v54, 3, 0);
        if ((*(uint32_u *)v54->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v54) != 0) {
                v55 = (void *)v54->f0x12198_64;
                while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v55, 0, 1);
                }
                sub_140056cb0(v54, __noarg, __noarg);
            }
        }
    } else {
        sub_142494a40(*(uint64_u *)&g_14765a120);
        v56 = *(ptr_u *)&g_14765a0b0;
        v57 = *(uint8_t *)&g_14765a0ba;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1454793f0(v56, *(uint64_u *)v9, v57, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14513f9b0(*(uint64_u *)v22, v20);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(ptr_u *)&g_14765a0e0;
        v59 = *(ptr_u *)v9;
        v60 = (uint32_t)v58->f0xc_16 & 0xfff;
        if (v59->f0x12420_64 != (uint64_t)v58 || v59->f0x12538_64 != v60) {
            v59->f0x12420_64 = (uint64_t)v58;
            v59->f0x12538_64 = v60;
            v59->f0x12523_8 = v59->f0x12523_8 | 0x20;
        }
        v59->f0x12530_32 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = *(ptr_u *)v9;
        }
        v61 = *(ptr_u *)&g_14765a0f8;
        if (v59->f0x12638_64 != (uint64_t)v61) {
            v59->f0x12638_64 = (uint64_t)v61;
            v59->f0x12523_8 = v59->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v61 = *(ptr_u *)&g_14765a0f8;
            v59 = *(ptr_u *)v9;
        }
        sub_140274750(v59, v61->f0x8_32, 0, 0);
        if ((*(uint32_u *)v59->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v59) != 0) {
                v62 = (void *)v59->f0x12198_64;
                while ((*(uint32_u *)v62 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v62, 0, 1);
                }
                sub_140056cb0(v59, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14513f9b0(*(uint64_u *)v22, a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v63 = *(ptr_u *)&g_14765a0e8;
        v64 = *(ptr_u *)v9;
        v65 = (uint32_t)v63->f0xc_16 & 0xfff;
        if (v64->f0x12420_64 != (uint64_t)v63 || v64->f0x12538_64 != v65) {
            v64->f0x12420_64 = (uint64_t)v63;
            v64->f0x12538_64 = v65;
            v64->f0x12523_8 = v64->f0x12523_8 | 0x20;
        }
        v64->f0x12530_32 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = *(ptr_u *)v9;
        }
        v66 = *(ptr_u *)&g_14765a100;
        if (v64->f0x12638_64 != (uint64_t)v66) {
            v64->f0x12638_64 = (uint64_t)v66;
            v64->f0x12523_8 = v64->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v66 = *(ptr_u *)&g_14765a100;
            v64 = *(ptr_u *)v9;
        }
        sub_140274750(v64, v66->f0x8_32, 0, 0);
        if ((*(uint32_u *)v64->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v64) != 0) {
                v67 = (void *)v64->f0x12198_64;
                while ((*(uint32_u *)v67 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v67, 0, 1);
                }
                sub_140056cb0(v64, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14513f9b0(*(uint64_u *)v22, v33);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v68 = *(ptr_u *)&g_14765a0f0;
        v69 = *(ptr_u *)v9;
        v70 = (uint32_t)v68->f0xc_16 & 0xfff;
        if (v69->f0x12420_64 != (uint64_t)v68 || v69->f0x12538_64 != v70) {
            v69->f0x12420_64 = (uint64_t)v68;
            v69->f0x12538_64 = v70;
            v69->f0x12523_8 = v69->f0x12523_8 | 0x20;
        }
        v69->f0x12530_32 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v69 = *(ptr_u *)v9;
        }
        v71 = *(ptr_u *)&g_14765a108;
        if (v69->f0x12638_64 != (uint64_t)v71) {
            v69->f0x12638_64 = (uint64_t)v71;
            v69->f0x12523_8 = v69->f0x12523_8 | 1;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v71 = *(ptr_u *)&g_14765a108;
            v69 = *(ptr_u *)v9;
        }
        sub_140274750(v69, v71->f0x8_32, 0, 0);
        if ((*(uint32_u *)v69->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v69) != 0) {
                v72 = (void *)v69->f0x12198_64;
                while ((*(uint32_u *)v72 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v72, 0, 1);
                }
                sub_140056cb0(v69, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v73 = *(ptr_u *)v9;
    v74 = (struct s_142909200_54 *)v73->f0x12748_64;
    if (v74 != NULL) {
        v75 = v74->f0xa_8;
        if ((v75 & 0xf) != 0) {
            if ((v75 & 1) != 0) {
                v76 = v73->f0x12750_8;
                if (v73->f0x1236c_8 != v76) {
                    v73->f0x1236c_8 = v76;
                    v77 = v73->f0x12520_64;
                    if (v73->f0x123ec_8 == v76) {
                        v78 = v77 & 0xfffffffffff7ffff;
                    } else {
                        v78 = v77 | 0x80000;
                    }
                    v73->f0x12520_64 = v78;
                }
            }
            if ((v75 & 2) != 0) {
                v79 = v73->f0x12752_16;
                if (v73->f0x1236e_16 != v79) {
                    v73->f0x1236e_16 = v79;
                    v80 = v73->f0x12520_64;
                    if (v73->f0x123ee_16 == v79) {
                        v81 = v80 & 0xffffffffffefffff;
                    } else {
                        v81 = v80 | 0x100000;
                    }
                    v73->f0x12520_64 = v81;
                }
            }
            if ((v75 & 8) != 0) {
                v82 = v73->f0x12758_32;
                if (v73->f0x12368_32 != v82) {
                    v73->f0x12368_32 = v82;
                    v83 = v73->f0x12520_64;
                    if (v73->f0x123e8_32 == v82) {
                        v84 = v83 & 0xfffffffffdffffff;
                    } else {
                        v84 = v83 | 0x2000000;
                    }
                    v73->f0x12520_64 = v84;
                }
            }
            if ((v75 & 4) != 0) {
                v85 = v73->f0x12754_16;
                if (v73->f0x12378_16 != v85) {
                    v73->f0x12378_16 = v85;
                    v73->f0x12522_8 = v73->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v73->f0x12748_64 = 0;
    sub_142494a60();
    return;
}
