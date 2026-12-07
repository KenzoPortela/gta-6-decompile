#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/audio/audio_140059000.h"
#include "americas/src/sub_story/game/audio/audio_140059020.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/network/network_14186da10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e94180.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e93230(struct s_144e93230_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v2, v73;
    uint64_t v3, v4, v5, v7, v8, v10, v11, v12, v15, v16, v22, v23, v25, v26, v27, v28, v29, v33, v34,
        v35, v36, v39, v40, v55, v56, v79, v80, v82, v83, v85;
    void *v6, *v13, *v17, *v30, *v52, *v78;
    uint32_t v9, v14, v24, v51, v53, v54, v57, v58, v59, v60, v62, v63, v65, v66, v67, v68, v69, v70,
        v74, v76, v77, v89;
    v256_t v18, v19, v20, v21, v31, v32, v38;
    uint128_t v37, v41, v42, v43, v44, v45, v46, v47, v48, v61, v64, v81, v84, v86, v87;
    float v49, v50;
    bool v71;
    struct s_144e93230_33 *v72;
    uint8_t v75, v88;
    uint8_t local_598[912];
    uint8_t local_208[12];
    uint128_t local_1f8;
    uint8_t local_1e8[29];
    uint8_t local_1b8[32];
    uint8_t local_198[64];
    uint8_t local_158[16];
    uint8_t local_148[44];
    uint8_t local_110[24];
    uint8_t local_f4[4];
    uint8_t local_f0[4];
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (__builtin_expect(!!(a1->f0x119_8 == 0), 0)) {
        return;
    }
    v1 = *(uint16_u *)&g_14840d918;
    if ((uint32_t)sub_144ee01b0() - 1 <= v1) {
        return;
    }
    v2 = *(uint16_u *)&g_14840d918;
    *(uint16_u *)&g_14840d91e = v2;
    *(uint16_u *)&g_14840d918 = v2 + 1;
    v3 = *(uint32_u *)&g_14840d8a8;
    v4 = (v3 << 11) + (v3 << 2);
    v5 = *(int32_u *)(g_14840d020 + v4);
    v6 = (void *)&g_14840c820 + v4;
    sub_140059020(v6, v6 + (v5 << 3), v5);
    v7 = *(uint32_u *)&g_14840d8a8;
    v8 = (v7 << 11) + (v7 << 2);
    v9 = *(uint32_u *)(g_14840d020 + v8);
    v10 = (uint64_t)(((int64_t)(int32_t)v9 << 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v11 = (uint64_t)local_598 - v10;
    if (v9 != 0) {
        if (__builtin_expect(!!(v9 < 9), 0)) {
            v12 = 0;
        } else {
            v13 = (void *)&g_14840c820 + v8;
            if (((v11 < (uint64_t)v13 + ((uint64_t)v9 << 3) - 6) & ((uint64_t)v13 < v11 + ((uint64_t)v9 << 1))) != 0) {
                v12 = 0;
            } else {
                if (__builtin_expect(!!(v9 < 17), 1)) {
                    v12 = 0;
                } else {
                    v14 = v9 & 0xf;
                    v15 = v14 != 0 ? (uint64_t)v14 : 16;
                    v12 = v9 - v15;
                    v16 = 0;
                    do {
                        v17 = v13 + (v16 << 3);
                        v18 = v_shuffle16x16(v256(0, 0, 0, 0), *(v256_u *)(v17 + 32), 16, 1, 2, 3, 20, 5, 6, 7, 24, 9, 10, 11, 28, 13, 14, 15);
                        v19 = v_shuffle16x16(v256(0, 0, 0, 0), *(v256_u *)v17, 16, 1, 2, 3, 20, 5, 6, 7, 24, 9, 10, 11, 28, 13, 14, 15);
                        v20 = v_shuffle16x16(v256(0, 0, 0, 0), *(v256_u *)(v17 + 96), 16, 1, 2, 3, 20, 5, 6, 7, 24, 9, 10, 11, 28, 13, 14, 15);
                        v21 = v_shuffle16x16(v256(0, 0, 0, 0), *(v256_u *)(v17 + 64), 16, 1, 2, 3, 20, 5, 6, 7, 24, 9, 10, 11, 28, 13, 14, 15);
                        v22 = v_truncsatsu32to16x4(((uint128_t)v_truncsatsu32to16x4(extract128_256(v20, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v20)));
                        v23 = v_truncsatsu32to16x4(((uint128_t)v_truncsatsu32to16x4(extract128_256(v21, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v21)));
                        *(v256_u *)(v11 + (v16 << 1)) = v_shuffle32x8(zext256_128(((uint128_t)v_truncsatsu32to16x4(((uint128_t)v_truncsatsu32to16x4(extract128_256(v18, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v18))) << 64) | v_truncsatsu32to16x4(((uint128_t)v_truncsatsu32to16x4(extract128_256(v19, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v19)))), v_shuffle32x8(concat256_128(((uint128_t)v23 << 64) | v23, 0), concat256_128(((uint128_t)v22 << 64) | v22, 0), 0, 1, 2, 3, 4, 5, 14, 15), 0, 1, 2, 3, 12, 13, 14, 15);
                        v16 = v16 + 16;
                    } while (v12 != v16);
                    if ((uint32_t)v15 <= 8) goto L_b9;
                }
                v24 = v9 & 7;
                v25 = v11 + (v12 << 1);
                v26 = v9 - (v24 != 0 ? (uint64_t)v24 : 8);
                v27 = v26 - v12;
                v28 = v8 + (v12 << 3) + (uint64_t)&g_14840c820;
                v29 = 0;
                do {
                    v30 = (void *)(v28 + (v29 << 3));
                    v31 = v_shuffle16x16(v256(0, 0, 0, 0), *(v256_u *)(v30 + 32), 16, 1, 2, 3, 20, 5, 6, 7, 24, 9, 10, 11, 28, 13, 14, 15);
                    v32 = v_shuffle16x16(v256(0, 0, 0, 0), *(v256_u *)v30, 16, 1, 2, 3, 20, 5, 6, 7, 24, 9, 10, 11, 28, 13, 14, 15);
                    *(uint64_u *)(v25 + (v29 << 1)) = v_truncsatsu32to16x4(((uint128_t)v_truncsatsu32to16x4(extract128_256(v32, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v32)));
                    *(uint64_u *)((void *)(v25 + (v29 << 1)) + 8) = v_truncsatsu32to16x4(((uint128_t)v_truncsatsu32to16x4(extract128_256(v31, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v31)));
                    v29 = v29 + 8;
                } while (v27 != v29);
                v12 = v26;
            }
        }
    L_b9:
        v33 = v9 - v12;
        v34 = v11 + (v12 << 1);
        v35 = v8 + (v12 << 3) + (uint64_t)&g_14840c820;
        v8 = 0;
        do {
            *(uint16_u *)(v34 + (v8 << 1)) = *(uint16_u *)(v35 + (v8 << 3));
            v8 = v8 + 1;
        } while (v33 != v8);
    }
    *(uint64_u *)local_208 = v11;
    *(uint32_u *)&local_208[8] = v9;
    *(uint32_u *)&local_598[908] = 905;
    v36 = v11 - 32;
    memset(local_598, (v8 & 0xffffffffffffff00) | 255, 905);
    *(ptr_u *)local_1b8 = local_208;
    *(ptr_u *)&local_1b8[8] = local_598;
    *(uint64_u *)&local_1b8[16] = 0;
    *(uint64_u *)&local_1b8[24] = 0xffffffff;
    sub_140059000(local_1b8);
    sub_144f2b0e0(&local_1f8);
    v37 = local_1f8;
    for (;;) {
        if ((uint8_t)sub_144e93a40(*(uint32_u *)(*(uint64_u *)local_1b8 + 8), *(uint32_u *)&local_1b8[16]) != 0) break;
        *(uint128_u *)&local_1e8[13] = 0;
        *(uint128_t *)local_1e8 = 0;
        sub_144e93a10(local_148);
        sub_144e93a10(&local_148[8]);
        sub_144e93a10(&local_148[16]);
        sub_144e93a10(&local_148[24]);
        *(uint128_t *)local_158 = 0;
        sub_144e93a10(local_198);
        v38 = zext256_64(*(uint64_u *)local_198);
        *(v256_u *)local_148 = v_shuffle64x4(v38, v38, 0, 0, 0, 0);
        *(uint32_u *)&local_148[40] = 0;
        *(uint64_u *)&local_148[32] = 0;
        v39 = v11 - 48;
        v40 = v11 - 16;
        *(ptr_u *)v40 = local_f0;
        sub_144e93a50(local_1b8, local_1e8, local_158, local_f4, __unset(stack_28));
        v41 = *(uint32_u *)&local_148[40];
        v42 = v_sitof32x4((uint128_t)*(uint64_u *)&local_158[8]);
        v43 = v_shuffle32x4(v_shuffle32x4(v42, v41, 0, 1, 4, 3), v42, 0, 1, 2, 4);
        v44 = v_sitof32x4((uint128_t)*(uint64_u *)local_158);
        v45 = v_shuffle32x4(v_shuffle32x4(v44, v41, 0, 1, 4, 3), v44, 0, 1, 2, 4);
        v46 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v45, v43));
        v47 = v_shuffle64x2(v46, v46, 1, 2);
        ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v48);
        v49 = as_f32((uint32_t)v47) - as_f32((uint32_t)v48);
        v50 = as_f32(as_u32(v49) ^ 0x80000000);
        if (v50 > v49) {
            v49 = v50;
        }
        v51 = *(uint32_u *)&g_148406468;
        v52 = *(ptr_u *)&g_148406470;
        v53 = f32_to_i32_trunc(as_f32((uint32_t)v47) * 1000.0f);
        local_ec = v53;
        if (v51 == 0) {
            v54 = 0xffffffff;
            v55 = __clobbered_r8;
            v56 = __clobbered_r9;
        } else {
            v57 = v51 - 1;
            v58 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
            v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
            v60 = (v59 >> 16) ^ v59;
            v61 = (uint8_t)v60 & 0x7f;
            v62 = v60 >> 7;
            for (;;) {
                v63 = v62 & v57;
                v56 = (uint64_t)v52 + (uint64_t)v63 * 144;
                v64 = *(uint128_t *)v56;
                v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v65 != 0) {
                    v66 = (uint16_t)v65;
                    do {
                        v67 = ctz32(v66);
                        if (*(uint32_u *)(v56 + ((uint64_t)v67 << 3) + 16) == v53) {
                            v68 = v63 << 4;
                            v54 = v67 | v68;
                            v55 = v68;
                            goto break_b27;
                        }
                        v69 = (v66 - 1) & v66;
                        v66 = v69;
                    } while (v66 != 0);
                }
                v70 = movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0));
                if (v70 != 0) {
                    v54 = 0xffffffff;
                    v55 = v63;
                    v56 = v70;
                    break;
                }
                v62 = v63 + 1;
            }
        }
    break_b27:
        v71 = v54 == -1;
        if (v71) {
            v72 = NULL;
        } else {
            v55 = v54 & 0xf;
            v72 = v52 + (uint64_t)(v54 >> 4) * 144 + (v55 << 3) + 16;
        }
        v73 = *(uint16_u *)&g_14840647a;
        v74 = (v56 & 0xffffffffffffff00) | (uint8_t)(v73 < 29);
        if (v71) {
            v75 = v74;
        } else {
            v75 = 1;
        }
        if ((!(0.001f >= v49) & (v75 ^ 1)) != 0) continue;
        if (v71) {
            if (0.001f >= v49) {
                v76 = 29;
            } else {
                *(uint16_u *)&g_14840647a = v73 + 1;
                v76 = v73;
            }
            sub_144e94180(&g_148406468, local_198, &local_ec);
            v77 = *(uint32_u *)&local_198[12];
            v78 = *(ptr_u *)local_198;
            v79 = v77 & 0xf;
            v80 = v77 >> 4;
            if (*(uint8_t *)&local_198[16] == 1) {
                *(uint32_u *)(v78 + v80 * 144 + (v79 << 3) + 16) = v53;
            }
            __unknown("unlifted vcvtps2ph",   v47,   &v81);
            *(uint32_u *)(v78 + v80 * 144 + (v79 << 3) + 20) = v76;
            v82 = *(uint64_u *)&g_148406460;
            *(uint32_u *)(v82 + ((uint64_t)v76 << 2)) = (uint32_t)(uint16_t)v81 | 0x10000;
        } else {
            v82 = v73;
            v76 = v72->f0x4_32;
        }
        v83 = *(uint64_u *)&local_110[8];
        *(uint64_u *)local_110 = 0;
        *(uint64_u *)&local_110[16] = 0xffffffffff000000;
        v84 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v43, v45));
        *(uint128_t *)&local_198[48] = v_fsub32x4(v46, v37);
        v85 = v83 & 0xc000000000000000;
        v86 = v_shuffle32x4(v84, v84, 1, 1, 3, 3);
        v87 = insert128(v84, as_u32(as_f32((uint32_t)v84) + as_f32((uint32_t)v84)), 0, 32);
        *(uint128_t *)local_198 = v_shuffle32x4(v87, v87, 0, -1, -1, 4);
        *(uint128_t *)&local_198[16] = v_shuffle32x4(v84, insert128(v86, as_u32(as_f32((uint32_t)v86) + as_f32((uint32_t)v86)), 0, 32), -1, 4, -1, -1);
        *(uint64_u *)&local_198[32] = 0;
        *(uint64_u *)&local_198[40] = 0x3c23d70a;
        if (0.001f >= v49) {
            v88 = a1->f0x119_8;
        } else {
            v88 = a1->f0x11a_8;
        }
        v89 = *(uint16_u *)&g_14840d91e;
        *(uint64_u *)&local_110[8] = ((uint32_t)v88 << 17) | v85 | 0x38;
        *(uint32_u *)(v11 - 56) = v76;
        *(uint32_u *)(v11 - 80) = v89;
        *(uint8_t *)v40 = 0;
        *(uint8_t *)(v11 - 24) = 0;
        *(uint8_t *)v36 = 0;
        *(uint8_t *)(v11 - 40) = 0;
        *(uint64_u *)v39 = 0;
        *(uint8_t *)(v11 - 64) = 16;
        *(uint8_t *)(v11 - 72) = 2;
        sub_144e93bd0(a1, local_110, &g_14840db40, local_198, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68));
    }
    return;
}

struct s_144e93a10_0 *sub_144e93a10(struct s_144e93a10_0 *a1)
{
    a1->f0x0_f32 = (float)(int32_t)(uint32_t)*(uint8_t *)&g_1476aa907 * 0.003921569f;
    a1->f0x4_32 = 0;
    return a1;
}

int8_t sub_144e93a40(uint32_t a1, uint32_t a2)
{
    return a2 >= a1;
}

void sub_144e93a50(struct s_144e93a50_0 *a1, struct s_144e93a50_1 *a2, struct s_144e93a50_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_144e93a50_32 *v2;
    uint64_t v3;
    v256_t v4;
    struct s_144e93a50_33 *v5;
    int32_t v6, v9;
    uint32_t v7, v8, v11;
    float v10;

    v1 = (void *)a5;
    v2 = *(ptr_u *)&g_1492db3b0;
    v3 = v2->f0x0_64 + (uint64_t)a1->f0x14_32 * 44;
    v4 = *(v256_u *)v3;
    *(v256_u *)((void *)a2 + 12) = *(v256_u *)(v3 + 12);
    *(v256_u *)a2 = v4;
    v6 = a1->f0x14_32;
    v5 = (struct s_144e93a50_33 *)v2->f0xc158_64;
    if (__builtin_expect(!!(v6 >= v5->f0x18_16), 0)) {
        v7 = 0xffffffff;
    } else {
        v7 = *(int16_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 1));
    }
    *(uint32_u *)v1 = v7;
    sub_144e93b20(a2, a3);
    v8 = a1->f0x1c_32;
    a1->f0x1c_32 = v8 + 1;
    *(uint32_u *)a4 = v8;
    v9 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v9;
    v10 = *(float_u *)&g_14a91d744;
    a2->f0x18_f32 = v10 + a2->f0x18_f32;
    a3->f0x38_f32 = v10 + a3->f0x38_f32;
    if (v9 >= (int32_t)a1->f0x18_32) {
        v11 = a1->f0x10_32 + 1;
        a1->f0x10_32 = v11;
        sub_144e93b90(a1, v11); return;
    }
    return;
}

int8_t sub_144e93b20(struct s_144e93b20_0 *a1, struct s_144e93b20_1 *a2)
{
    v256_t v1, v3;
    bool v2;
    uint128_t v4, v5;

    v1 = *(v256_t *)&g_1461640c0;
    v2 = a1->f0x1c_8 == 0;
    a2->f0x30_64 = ~(uint64_t)v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & a1->f0x10_64;
    v3 = v_fmul32x8(v_sitof32x8(v_zext8to32x8(a1->f0x8_64)), v256(0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081, 0x3b8080813b808081));
    __unknown("unlifted vpermps",   trunc128_256(v3),   trunc128_256(v1),   extract128_256(v3, 128),   extract128_256(v1, 128),   &v4,   &v5);
    *(v256_u *)((void *)a2 + 16) = concat256_128(v4, v5);
    a2->f0x38_32 = a1->f0x18_32;
    *(uint128_u *)a2 = v_sext16to32x4(a1->f0x0_64);
    return v2;
}

void sub_144e93b90(struct s_144e93b90_0 *a1, uint32_t a2)
{
    struct s_144e93b90_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_144e93b90_32 *)a1->f0x0_64;
    if (v1->f0x8_32 > a2) {
        v2 = *(uint64_u *)&g_1492db3b0 + (uint64_t)*(uint16_u *)(v1->f0x0_64 + ((uint64_t)a2 << 1)) * 12;
        v3 = *(int16_u *)(v2 + 322);
        a1->f0x14_32 = v3;
        a1->f0x18_32 = *(int16_u *)(v2 + 320) + v3;
    }
    return;
}
