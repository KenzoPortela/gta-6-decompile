#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/network/network_14011a030.h"
#include "americas/src/sub_story/game/network/network_14011a500.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/network/network_141b63d80.h"
#include "americas/src/sub_story/game/network/network_141b64080.h"
#include "americas/src/sub_story/game/streaming/streaming_142a70e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/streaming/streaming_145509b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145869870.h"

void sub_141b62d60(struct s_141b62d60_0 *a1)
{
    struct s_141b62d60_33 *v1;
    struct s_141b62d60_34 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v11, v13, v14, v15, v32, v50, v52, v59, v63, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83;
    float v7, v8, v9, v10, v49, v84;
    void *v12, *v17, *v35, *v36, *v40, *v42, *v44, *v47, *v48, *v57, *v62, *v65;
    uint32_t v16, v18, v19, v20, v25, v27, v28, v29, v30, v34, v39, v55, v58, v60, v61, v64, v66, v67,
        v68, v85, v87;
    struct s_141b62d60_35 *v21;
    uint64_t v22, v26, v31, v33, v41, v43, v45, v46, v54, v56, v69, v86, v88;
    struct s_141b637d0_0 *v23;
    struct s_141b62d60_36 *v24;
    struct s_141b62d60_38 *v37;
    struct s_141b62d60_39 *v38;
    struct s_141b62d60_40 *v51;
    struct s_141b62d60_41 *v53;
    uint8_t local_488[16];
    uint8_t local_478[17];
    uint8_t local_458[24];
    uint64_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[24];
    uint8_t local_3b0[104];
    uint8_t local_348[96];
    uint8_t local_2e8[104];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    local_3d8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_3d8, local_458);
    v2 = (struct s_141b62d60_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xfa_8;
        if (v3 <= 6 && ((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
            return;
        }
        local_3e8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_3e8, local_2e8);
        VCALL(v2, 39)(v2, local_3c8);
        v4 = v_fsub32x4(*(uint128_t *)local_2e8, *(uint128_u *)local_3c8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8);
        v10 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(v9 * v7), 0, 32))), 9996.0f, 4.0f);
        VCALL(v2, 65)(v2, local_2e8, 1.1754944e-38f, insert128(0xbf000000, as_u32(v9), 0, 32));
        *(uint32_u *)&local_458[8] = *(uint32_u *)&local_2e8[8];
    } else {
        v10 = 4.0f;
    }
    v11 = *(uint128_t *)local_458;
    v12 = (void *)a1 + 80;
    v13 = v_fsub32x4(v11, *(uint128_u *)v12);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if (__builtin_expect(!!(v10 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) && a1->f0xd1_8 != 1), 1)) {
        return;
    }
    a1->f0xd1_8 = 0;
    *(uint128_t *)v12 = *(uint128_t *)local_458;
    v16 = a1->f0x40_32;
    v17 = (void *)a1->f0x48_64;
    v18 = v16 << 4;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = *(ptr_u *)&g_147bc7ea0;
    *(ptr_u *)&local_488[8] = (void *)a1 + 64;
    v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
    if (__builtin_expect(!!(v22 != (uint64_t)(v16 & 0xfffffff) * 272), 0)) {
        v24 = v17 + (v22 + 16);
        v23 = *(ptr_u *)&g_147bc7e60;
        v25 = v18;
        do {
            v26 = v24->f0x0_64;
            local_3f8 = *(uint128_t *)local_458;
            if ((uint8_t)sub_141b63830(v26, v24->f0x8_32, &local_3f8, v21->f0x98_32, v21->f0xa0_64) == 0) {
                if ((uint8_t)sub_141b637a0(v21->f0x60_64, v21->f0x68_32, v26) != 0) {
                    sub_141b63ab0(v21, v26);
                    sub_141b637d0(v23, v26);
                }
                if (v19 != v25) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                        v27 = v19 + 1;
                        if (v25 == v27) {
                            v19 = v25;
                            break;
                        }
                        v19 = v27;
                    }
                }
                sub_141b63ba0(*(uint64_u *)&local_488[8], v19);
                v17 = (void *)a1->f0x48_64;
                v28 = a1->f0x40_32 << 4;
                if (__builtin_expect(!!(v19 != v28), 1)) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                            v25 = v28;
                            break;
                        }
                        v29 = v19 + 1;
                        if (v28 == v29) {
                            v25 = v28;
                            v19 = v25;
                            break;
                        }
                        v19 = v29;
                    }
                } else {
                    v25 = v19;
                }
            } else if (v19 == v25) {
                v25 = v19;
            } else {
                for (;;) {
                    v30 = v19 + 1;
                    if (v30 >= v25) {
                        if (v30 == v25) break;
                        v19 = v30;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                            v19 = v30;
                            goto continue_b26;
                        }
                        v19 = v30;
                    }
                }
                v19 = v25;
            }
        continue_b26:
            v31 = ((v19 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v17);
            v24 = (struct s_141b62d60_36 *)(v31 + 16);
        } while (v31 != (uint64_t)(a1->f0x40_32 & 0xfffffff) * 272 + a1->f0x48_64);
    }
    v32 = *(uint128_t *)local_458;
    *(ptr_u *)&local_3c8[16] = local_3b0;
    *(uint64_u *)&local_3c8[8] = 12;
    *(ptr_u *)local_3c8 = (void *)&g_1461a5a30;
    *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_2e8[32] = v32;
    *(uint64_u *)&local_2e8[48] = 0x141200000;
    *(uint8_t *)&local_2e8[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v33 = *(uint64_u *)&g_14ab775a4;
    *(uint32_u *)&local_2e8[88] = 109;
    *(uint128_u *)&local_2e8[72] = 0;
    *(uint128_u *)&local_2e8[60] = 0;
    *(uint32_u *)&local_2e8[80] = 0x80000;
    *(uint32_u *)&local_2e8[92] = 2;
    *(uint64_u *)&local_2e8[96] = v33;
    sub_145024b40(local_2e8, local_3c8);
    v34 = *(uint32_u *)&local_3c8[12];
    if (v34 != 0) {
        v35 = *(ptr_u *)&local_3c8[16];
        v36 = v35 + ((uint64_t)v34 << 3);
        do {
            v37 = *(ptr_u *)v35;
            v38 = (struct s_141b62d60_39 *)sub_144f93d60(v37->f0x24_32, v37->f0x28_64, 179);
            if (v38 == NULL) goto continue_b36;
            v39 = v38->f0x14_32;
            if (v39 == 0) goto continue_b36;
            v40 = (void *)v38->f0x18_64;
            v41 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 5);
            *(ptr_u *)&local_458[16] = (void *)v37 + 20;
            v42 = v40 + 36;
            v43 = 0;
            do {
                v44 = v42 + v43;
                v45 = *(uint64_u *)(v44 - 36);
                if (v45 == 0) goto continue_b35;
                sub_141b63720(v21, local_488, v45);
                v46 = *(uint64_u *)local_488;
                if ((uint8_t)sub_141b636f0(v21->f0x60_64, v21->f0x68_32, v46) != 0) goto continue_b35;
                v47 = v44 - 20;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v47)) & 7) == 0) {
                    v48 = (void *)v37->f0x18_64;
                    if (__builtin_expect(!!(v48 == NULL), 1)) {
                        *(uint128_t *)local_478 = 0;
                    } else {
                        VCALL(v48, 4)(v48, local_478, v46);
                    }
                } else {
                    *(uint128_t *)local_478 = *(uint128_t *)v47;
                }
                v49 = -0.99999994f * *(float_u *)(v44 - 4);
                local_408 = *(uint128_t *)local_478;
                sub_141b64080(v21, local_348, v46, *(uint32_u *)v44, &local_408, v49, 0, 1);
                if (*(uint64_u *)local_348 != 0) {
                    sub_141b63d30(*(uint64_u *)&local_488[8], local_348, local_488, *(uint64_u *)&local_458[16]);
                }
            continue_b35:
                v43 = v43 + 48;
            } while (v41 != v43);
        continue_b36:
            v35 = v35 + 8;
        } while (v35 != v36);
    }
    v50 = v_shuffle32x4(v11, 0x41200000, 0, 1, 2, 4);
    *(uint64_u *)local_488 = 0;
    *(uint128_t *)local_348 = v_fadd32x4(v50, u128(0xc1200000c1200000, 0xc1200000c1200000));
    *(uint128_t *)&local_348[16] = v_fadd32x4(v50, u128(0x4120000041200000, 0x4120000041200000));
    *(uint128_t *)&local_348[32] = v50;
    *(uint64_u *)&local_348[80] = 0;
    *(uint64_u *)&local_348[88] = 0x100000000;
    sub_145509b50(local_348, local_488);
    v51 = *(ptr_u *)local_488;
    if (v51 != NULL) {
        v52 = (uint32_t)v11;
        for (;;) {
            v53 = (struct s_141b62d60_41 *)v51->f0x0_64;
            if (v53 != NULL) {
                v54 = v53->f0x110_64;
                sub_141b63720(v21, &local_440, v54);
                v55 = *(uint32_u *)&g_147457498;
                if (v55 != 0) {
                    v56 = local_440;
                    v57 = *(ptr_u *)&g_1474574a0;
                    v58 = v55 - 1;
                    v59 = (uint8_t)v56 & 0x7f;
                    v60 = (uint32_t)v56 >> 7;
                    for (;;) {
                        v61 = v60 & v58;
                        v62 = v57 + (uint64_t)v61 * 1552;
                        v63 = *(uint128_t *)v62;
                        v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v64 != 0) {
                            v65 = v62 + 16;
                            v66 = (uint16_t)v64;
                            do {
                                v67 = ctz32(v66);
                                if (*(uint64_u *)(v65 + v67 * 96) != v56) goto continue_141b63380;
                                v68 = (v61 << 4) | v67;
                                if (v68 == -1) goto break_b47;
                                v69 = (v67 & 0xf) * 96 + ((uint64_t)v57 + (uint64_t)(v68 >> 4) * 1552);
                                v70 = *(uint128_t *)(v69 + 80);
                                v71 = *(uint128_t *)(v69 + 96);
                                v72 = *(uint128_t *)(v69 + 64);
                                v73 = *(uint128_t *)(v69 + 32);
                                v74 = *(uint128_t *)(v69 + 48);
                                v75 = v_shuffle32x4(v72, v71, 0, 4, 1, 5);
                                v76 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
                                v77 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v72, v71, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v75, v76, 0, 4, 1, 5), v_shuffle32x4(v52, v52, 0, 0, 0, 0)))), 0x41200000, 0, 1, 2, 4);
                                v78 = v_fmul32x4(v77, v77);
                                v79 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v73, v74), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v74, v73), v77) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v_shuffle32x4(v78, v78, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto break_b47;
                                if ((uint8_t)sub_141b636f0(v21->f0x60_64, v21->f0x68_32, v56) != 0) goto break_b47;
                                v82 = *(uint128_t *)((void *)v53 + 16);
                                v83 = *(uint128_t *)((void *)v53 + 32);
                                local_438 = v83;
                                local_428 = v82;
                                v84 = -57.295776f * as_f32((uint32_t)sub_145869870(&local_428, &local_438));
                                local_418 = v83;
                                sub_141b64080(v21, local_478, v54, 0, &local_418, v84, 0, 1);
                                if (*(uint64_u *)local_478 == 0) goto break_b47;
                                sub_141b63d80(*(uint64_u *)&local_488[8], local_478, &local_440);
                                if (*(uint8_t *)&local_478[16] != 1) goto break_b47;
                                v85 = *(uint32_u *)&local_478[12];
                                v86 = ((v85 & 0xf) << 4) + ((uint64_t)(v85 >> 4) * 272 + *(uint64_u *)local_478);
                                *(uint64_u *)(v86 + 16) = v56;
                                *(uint32_u *)(v86 + 24) = 0;
                                goto break_b47;
                            continue_141b63380:
                                v87 = (v66 - 1) & v66;
                                v66 = v87;
                            } while (v66 != 0);
                        }
                        if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                        v60 = v61 + 1;
                    }
                }
            }
        break_b47:
            v51 = (struct s_141b62d60_40 *)v51->f0x8_64;
            if (v51 == NULL) break;
        }
    }
    sub_140093f70(local_488);
    *(uint32_u *)&local_3c8[12] = 0;
    v88 = *(uint64_u *)&local_3c8[16];
    if (__builtin_expect(!!((uint64_t)local_3b0 != v88 && v88 != 0), 1)) {
        sub_144d9c130(v88);
    }
    return;
}

int8_t sub_141b636f0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_141b636f0_32 *v1;
    uint8_t v2;
    bool v3;

    if (a2 != 0) {
        v1 = *(ptr_u *)(a1 + ((a3 % a2) << 3));
        v2 = 0;
        for (;;) {
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                return v2;
            }
            v3 = v1->f0x0_64 == a3;
            v2 = v3;
            if (v3) {
                return v2;
            }
            v1 = (struct s_141b636f0_32 *)v1->f0x58_64;
        }
    }
    return 0;
}

void sub_141b63720(struct s_141b63720_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v6;
    uint64_t v2, v4, v8;
    void *v3, *v5, *v7;

    if (a1->f0x40_64 != a3) {
        *(uint64_u *)a2 = a3;
        v1 = a1->f0x18_16;
        if (v1 == 0) {
            v2 = a3;
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                v5 = v3 + v4 * 96;
                v6 = *(uint16_u *)(v5 + 80);
                if (v6 == 0) goto continue_141b63772;
                v7 = *(ptr_u *)(v5 + 72);
                v8 = 0;
                do {
                    if (*(uint64_u *)(v7 + (v8 << 3)) == a3) {
                        v2 = *(uint64_u *)v5;
                        *(uint64_u *)a2 = v2;
                        goto L_b11;
                    }
                    v8 = v8 + 1;
                } while (v6 != v8);
            continue_141b63772:
                v4 = v4 + 1;
            } while (v4 != v1);
            v2 = a3;
        }
    L_b11:
        a1->f0x40_64 = a3;
        a1->f0x48_64 = v2;
    } else {
        *(uint64_u *)a2 = a1->f0x48_64;
    }
    return;
}

int32_t sub_141b637a0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_141b637a0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((a3 % a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_141b637a0_32 *)v1->f0x58_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return v1->f0x4a_8;
}

void sub_141b637d0(struct s_141b637d0_0 *a1, uint64_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1 + 352;
    sub_140c75480(v1);
    v2 = a1->f0x158_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            sub_142a70e00(*(uint64_u *)((void *)a1 + v4 + 328), a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_144e9b630(v1); return;
}

int8_t sub_141b63830(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v4, v8, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v35,
        v36, v37;
    void *v2, *v7, *v10, *v14, *v33;
    uint32_t v3, v5, v6, v9, v11, v12, v13, v29;
    uint64_t v15, v34;
    struct s_141b63830_32 *v30;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == 0) {
        if (a4 == 0) {
            return 0;
        }
        v1 = *(uint128_t *)a3;
        v2 = (void *)a5;
        v3 = a4 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 1552;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v10 + v12 * 96) != a1) goto continue_141b6398b;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    v14 = v2 + (uint64_t)(v13 >> 4) * 1552;
                    v15 = (v12 & 0xf) * 96 + (uint64_t)v14;
                    v16 = *(uint128_t *)(v15 + 80);
                    v17 = *(uint128_t *)(v15 + 96);
                    v18 = *(uint128_t *)(v15 + 64);
                    v19 = *(uint128_t *)(v15 + 32);
                    v20 = *(uint128_t *)(v15 + 48);
                    v21 = v_shuffle32x4(v18, v17, 0, 4, 1, 5);
                    v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                    v23 = (uint32_t)v1;
                    v24 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v22, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))), 0x41200000, 0, 1, 2, 4);
                    v25 = v_fmul32x4(v24, v24);
                    v26 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v20), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v20, v19), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_shuffle32x4(v25, v25, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                continue_141b6398b:
                    v29 = (v11 - 1) & v11;
                    v11 = v29;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    } else {
        v30 = (struct s_141b63830_32 *)sub_144f1f810(a2);
        if (v30 == NULL) {
            return 0;
        }
        v31 = *(uint128_t *)a3;
        v32 = *(uint128_t *)((void *)v30 + 144);
        local_68 = *(uint128_t *)((void *)v30 + 160);
        local_58 = v32;
        local_78 = v_fadd32x4(v31, u128(0xc1200000c1200000, 0xc1200000c1200000));
        local_88 = v_fadd32x4(v31, u128(0x4120000041200000, 0x4120000041200000));
        if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0) {
            v33 = (void *)v30->f0x18_64;
            v34 = VCALL(v33, 13)(v33, a3, &local_98, &local_88);
            if ((uint8_t)v34 != 0) {
                v35 = v_fsub32x4(local_98, *(uint128_u *)a3);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                if (__builtin_expect(!!(100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_141b63ab0(struct s_141b63ab0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_141b63ab0_32 *v3, *v4;
    uint64_t v6, v7;
    uint64_t local_28;

    v1 = a1->f0x68_32;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x60_64 + ((a2 % v1) << 3));
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if (__builtin_expect(!!(v3->f0x0_64 != a2), 1)) {
                for (;;) {
                    v4 = (struct s_141b63ab0_32 *)v3->f0x58_64;
                    if (v4 == NULL) goto L_b11;
                    if (v4->f0x0_64 == a2) {
                        v2 = (void *)v3 + 88;
                        v3 = v4;
                        break;
                    }
                    v3 = v4;
                }
            }
            v5 = (void *)v3 + 8;
            *(uint64_u *)v2 = v3->f0x58_64;
            sub_14011a030(v5);
            if (__builtin_expect(!!(v3->f0x3a_16 != 0), 0)) {
                v6 = v3->f0x30_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            sub_14011a500(v5);
            v7 = v3->f0x10_64;
            sub_144fc9930(&local_28, 0);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            sub_144fd9d80(local_28);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
            a1->f0x70_32 = a1->f0x70_32 - 1;
        }
    }
L_b11:
    if (a1->f0xc8_64 == a2) {
        a1->f0xcf_32 = 0;
        a1->f0xc8_64 = 0;
    }
    return;
}

void *sub_141b63ba0(struct s_141b63ba0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v20, v21;
    uint64_t v4, v6, v14, v16, v17, v22;
    void *v5, *v7, *v13, *v18, *v23;
    uint128_t v8, v19;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = v13 + 16;
            }
            v17 = v3;
            v18 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            *(uint128_u *)(v18 + (v17 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v14) {
            v22 = (uint32_t)v14;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            *(uint128_u *)(v7 + (v22 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v21 << 4) + 16);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v23 = v5 + (uint64_t)v2 * 272;
    *(uint8_t *)(v23 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v23;
}

void sub_141b63d30(struct s_141b63d80_0 *a1, struct s_141b63d30_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;

    sub_141b63d80(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a2->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a3;
        *(uint32_u *)(v2 + 24) = *(uint32_u *)a4;
    }
    return;
}
