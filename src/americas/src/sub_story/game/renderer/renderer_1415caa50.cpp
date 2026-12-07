#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e3950::vf12(void *a2)
{
    struct s_1415caa50_32 *v1;
    uint64_t v2;
    struct s_144efb860_0 *v3;
    struct s_1415caa50_33 *v4;
    struct s_1415caba0_1 *v5;
    void *v6, *v7;
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    v1 = ((struct s_140218410_32 *)(*(ptr_u *)a2));
    v2 = sub_144efb7e0(((struct class_146696f80 *)(v1->f0x28_64)), 1);
    v3 = (struct s_144efb860_0 *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = (struct s_1415caa50_33 *)sub_144efb7e0(v3, 2);
        if (v4 != NULL) {
            v4 = (struct s_1415caa50_33 *)sub_1415cab90(((struct class_146696f80 *)(v1->f0x28_64)));
            v5 = ((struct s_1409e96b0_0 *)(*(ptr_u *)(((char *)((void *)v4)) + 512)));
            if (v5 != NULL) {
                sub_1415caba0(this, v5, 0);
                sub_1415caba0(this, ((struct s_1409e96b0_0 *)(((char *)((void *)v5)) + 48)), 1);
                sub_1415caba0(this, ((struct s_1409e96b0_0 *)(((char *)((void *)v5)) + 96)), 2);
                return sub_1415caba0(this, ((struct s_1409e96b0_0 *)(((char *)((void *)v5)) + 144)), 3);
            }
        }
    } else {
        v4 = (struct s_1415caa50_33 *)sub_1415cab80(v3);
        v6 = (void *)v4->f0x30_64;
        if (v6 != NULL) {
            v7 = ((char *)((void *)v1)) + 32;
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(v7)), ((struct s_140034e90_1 *)(sub_1400c8100(((struct s_1400c7c00_0 *)(v1))))));
            sub_1415cabf0(this, ((struct class_1466998a0 *)(&local_3b78)), ((struct s_1409e96b0_0 *)(((char *)(v6)) + 224)), 0);
            sub_1415cabf0(this, ((struct class_1466998a0 *)(&local_3b78)), ((struct s_1409e96b0_0 *)(((char *)(v6)) + 272)), 1);
            local_3b78 = (uint64_t)&g_146696f80;
            v4 = (struct s_1415caa50_33 *)sub_144e2aa90(local_3b68);
        }
    }
    return (uint64_t)v4;
}

uint64_t sub_1415cab80(struct s_144efb860_0 *a1)
{
    return sub_144f62e80(a1);
}

uint64_t sub_1415cab90(struct s_144efb860_0 *a1)
{
    return sub_141b2ec10(a1);
}

int8_t sub_1415caba0(struct class_1465e3950 *a1, struct s_1415caba0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    void *v5;
    uint128_t v6;

    v1 = a3;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)a1)) + v1 + 1840) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 768);
        v4 = v1 * 48;
        v5 = ((char *)((void *)a1)) + v4;
        v6 = *(uint128_t *)(((char *)(v5)) + 576);
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v5)) + 384);
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v6;
        a2->f0x20_64 = v3;
        v2 = 1;
    }
    a2->f0x28_8 = v2;
    return v2;
}

void sub_1415cabf0(struct class_1465e3950 *a1, struct class_1466998a0 *a2, struct s_1415cabf0_2 *a3, uint32_t a4)
{
    uint64_t v1, v8, v34, v65;
    uint8_t v2, v3, v12, v13, v33;
    void *v4, *v26;
    uint128_t v5, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v27, v28, v29, v30,
        v31, v32, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    uint32_t v11, v35, v51;
    bool v20, v25;
    float v37;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_e0[16];
    uint8_t local_c8[28];

    v1 = a4;
    if (*(uint8_t *)(((char *)((void *)a1)) + v1 + 1840) == 0) {
        v2 = 0;
    } else {
        v3 = 1;
        v4 = ((char *)((void *)a1)) + v1 * 48;
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
        v7 = v_fround_rtz32x4(v_fmul32x4(v6, 0));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        v9 = v_shuffle32x4(v_fmul32x4(v7, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v8 << 64) | v8, 0, 1, -1, 4);
        v10 = *(uint128_t *)(((char *)(v4)) + 576);
        v11 = movemask32x4(v_fcmp_oeq32x4(v10, 0));
        v12 = (uint8_t)v11 & 7;
        v13 = v12 != 7;
        if (v12 == 7) {
            v10 = 0;
        } else if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = *(uint128_t *)(((char *)(v4)) + 384);
        } else {
            v14 = v_shuffle32x4(v_fmul32x4(v10, 0), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v3 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            if (__builtin_expect(!!(*(float_u *)(((char *)(v4)) + 392) > 0.0f), 1)) {
                v9 = *(uint128_t *)(((char *)(v4)) + 384);
            } else {
                v10 = 0;
            }
        }
        v16 = *(uint128_t *)(((char *)(v4)) + 592);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0) {
            v17 = v9;
            v16 = v10;
            v13 = 0;
        } else if ((v_fcmp_une32x4(v9, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = *(uint128_t *)(((char *)(v4)) + 400);
        } else {
            v18 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v17 = *(uint128_t *)(((char *)(v4)) + 400);
            v20 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            if (((uint8_t)(v_fcmp_olt32x4(v9, v17) >> 64) & 1) == 0) {
                v17 = v9;
                v16 = v10;
            }
            v3 = v3 & v20;
        }
        v21 = *(uint128_t *)(((char *)(v4)) + 608);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
            v21 = v16;
        } else {
            if (__builtin_expect(!!((v_fcmp_une32x4(v17, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v22 = *(uint128_t *)(((char *)(v4)) + 416);
                if (v13 == 0) {
                    v17 = v22;
                    goto L_b22;
                }
                v17 = v22;
            } else {
                v23 = v_shuffle32x4(v_fmul32x4(v21, v16), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v22 = *(uint128_t *)(((char *)(v4)) + 416);
                v25 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), u128(0x3f7c28f63f7c28f6, 0x3f7c28f63f7c28f6)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                if (((uint8_t)(v_fcmp_olt32x4(v17, v22) >> 64) & 1) != 0) {
                    v17 = v22;
                } else {
                    v21 = v16;
                }
                if (v13 == 0) goto L_b22;
                v3 = v3 & v25;
            }
            v26 = ((char *)(v4)) + 384;
            v27 = *(uint128_t *)v26;
            v28 = *(uint128_t *)(((char *)(v4)) + 400);
            local_148 = v_sub16x8(v28, v27);
            v29 = v_shuffle32x4(v_fsub32x4(v28, v27), local_148, 0, 1, 2, 7);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v29);
            local_158 = v_sub16x8(v22, v27);
            v32 = v_shuffle32x4(v_fsub32x4(v22, v27), local_158, 0, 1, 2, 7);
            v33 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_c8))->ctor_2(a2, v33, 0);
            *(ptr_u *)local_c8 = (void *)&g_14669b0e0;
            v34 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 0x3b30) + 8))));
            v35 = *(uint32_u *)(v34 + ((int64_t)*(int32_u *)&local_c8[24] << 2) + 76);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_c8[8])), v35, ((struct s_14031f560_33 *)(local_e0)), 0);
            sub_141342d00(((void *)(*(uint64_u *)local_e0)), *(uint64_u *)&local_e0[8], local_108);
            v36 = *(uint128_t *)local_108;
            v37 = as_f32((uint32_t)v36) + 0.1f;
            v38 = (uint128_t)as_u32(v37 * v37);
            v39 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v41 = v_fmul32x4(v36, v36);
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v32);
                v44 = *(uint32_u *)local_108;
                v45 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                v46 = v_fmuladd32x4(v45, v45, v_shuffle32x4(v41, v41, 2, 2, 6, 6));
                v47 = rsqrtps(v46);
                v48 = v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46), v_fmuladd32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
                v49 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v_fmul32x4(v48, v48)));
                if ((v3 | (v51 != 0)) == 0) {
                    v52 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_shuffle32x4(v31, v31, 1, 2, 4, 7)));
                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = rsqrtps(v55);
                    v57 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v55), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), u128(0x3f800000, 0x0));
                    v58 = v_shuffle32x4(v_fmul32x4(v57, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v21 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
                } else if ((uint8_t)v51 != 0) goto L_b22;
                v60 = *(uint128_t *)v26;
                local_128 = v31;
                local_138 = v43;
                sub_1415cb1d0(&local_118, &local_138, &local_128);
                v61 = v_fadd32x4(v31, local_118);
                local_168 = v60;
                v62 = v_shuffle32x4(v_fmuladd32x4(v61, u128(0x3f0000003f000000, 0x3f0000003f000000), v60), local_168, 0, 1, 2, 7);
                v63 = v_fround_rtz32x4(v_fmul32x4(v62, v6));
                v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
                v17 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v63, u128(0xc2000000c2000000, 0xc2000000c2000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v62), 0, 1, 2, 7);
            }
        }
    L_b22:
        v65 = *(uint64_u *)(((char *)((void *)a1)) + (v1 << 3) + 768);
        *(uint128_t *)a3 = v17;
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v21;
        a3->f0x20_64 = v65;
        v2 = 1;
    }
    a3->f0x28_8 = v2;
    return;
}
