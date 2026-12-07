#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1403e2310.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/peds/peds_1404876a0.h"
#include "americas/src/sub_story/game/physics/physics_143282720.h"
#include "americas/src/sub_story/game/audio/audio_144eab9c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141078350(uint64_t a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_14022c920_0 *v1;
    uint64_t v2, v5, v6, v7, v9, v11, v14, v19, v23, v27, v28, v29, v30, v34, v41, v43, v46, v51;
    uint32_t v3, v4, v8, v21, v22, v39, v44, v49, v52;
    v256_t v10, v12, v13, v15, v18;
    uint128_t v16, v17;
    void *v20, *v31, *v32, *v35, *v36, *v37, *v40, *v50;
    struct s_141078350_32 *v24;
    struct s_141078350_33 *v25, *v47;
    uint8_t v26, v42, v45, v54, v56;
    bool v33, v38, v57;
    struct s_14022c3e0_0 *v48;
    struct s_141078350_34 *v53;
    struct s_141078350_35 *v55;
    struct s_14022c3e0_0 *v58;
    uint8_t local_68[12];
    uint16_t local_5c;
    uint16_t local_5a;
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
    local_58 = xmm6;
    sub_143283150(__noarg, __noarg, a3, a4);
    v1 = *(ptr_u *)&g_1484cea58;
    if (v1 != NULL) {
        sub_14022c920(v1);
        v2 = *(uint64_u *)&g_1484cea58;
        if ((uint8_t)sub_144eab9c0() != 0 && v2 != 0) {
            v3 = *(uint32_u *)&g_1484cea50;
            v4 = *(uint32_u *)&g_1484ce0e4;
            *(uint32_u *)&local_68[8] = v3;
            if (v3 == 0) {
                v5 = 0;
                v6 = (uint64_t)local_68;
            } else {
                v7 = (((uint64_t)v4 << 3) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v5 = (uint64_t)local_68 - v7;
                v8 = *(uint32_u *)&g_1484ce0f4;
                if (v8 == 0) {
                    v6 = v5;
                } else {
                    v9 = *(uint64_u *)&g_1484ce0f8;
                    v10 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                    v11 = ((uint64_t)v8 + 3) & 0xfffffffffffffffc;
                    v12 = zext256_64((uint64_t)v8 - 1);
                    v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v14 = 0;
                    do {
                        v15 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13), v_eq32x8(v10, v10));
                        __unknown("unlifted vpmaskmovq mem=read",   v9,   v14,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                        v18 = and256(v_shl64x4(concat256_128(v16, v17), 3), v256(0x1fffffff8, 0x1fffffff8, 0x1fffffff8, 0x1fffffff8));
                        __unknown("unlifted vpmaskmovq mem=rw",   v14,   v5,   trunc128_256(v15),   trunc128_256(v18),   extract128_256(v15, 128),   extract128_256(v18, 128));
                        v14 = v14 + 4;
                    } while (v11 != v14);
                    v6 = v5;
                }
            }
            if (v4 != 0) {
                v19 = 0;
                v20 = *(ptr_u *)&g_1484ce820;
                v21 = v4;
                do {
                    if (!((*(uint32_u *)(v20 + (v19 >> 5 << 2)) >> ((uint32_t)v19 & 0x1f)) & 1)) goto continue_b30;
                    v22 = *(uint32_u *)&g_1484ce838;
                    v23 = v19 << 3;
                    v24 = *(ptr_u *)(*(uint64_u *)&g_1484ce0e8 + v23);
                    local_5c = *(uint16_u *)(*(uint64_u *)&g_1484ce118 + (v19 << 1));
                    v25 = (struct s_141078350_33 *)v24->f0x28_64;
                    if (v22 == 0) {
                        v26 = 0;
                        v27 = 0;
                    } else if (v25 == NULL) {
                        v26 = 0;
                        v27 = 0;
                    } else {
                        v28 = *(uint64_u *)&g_1484ce830;
                        v29 = (((uint64_t)v25 >> 33) ^ (uint64_t)v25) * 0xff51afd7ed558ccd;
                        v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
                        v31 = (void *)(v28 + ((uint64_t)((v22 - 1) & ((uint32_t)(v30 >> 33) ^ (uint32_t)v30)) << 3));
                        v32 = *(ptr_u *)v31;
                        v33 = v32 == NULL;
                        if (v33 || v32 == v25) {
                            v34 = v33;
                        } else {
                            v35 = (void *)(v28 + ((uint64_t)v22 << 3));
                            v34 = v33;
                            do {
                                v36 = v31 + 8;
                                v31 = (void *)(v36 == v35 ? v28 : (uint64_t)v36);
                                v37 = *(ptr_u *)v31;
                                v38 = v37 == NULL;
                                v34 = (v34 & 0xffffffffffffff00) | (uint8_t)v38;
                            } while (!v38 && v37 != v25);
                        }
                        v27 = (v34 & 0xffffffffffffff00) | ((uint8_t)v34 ^ 1);
                        v26 = v27 << 1;
                    }
                    v39 = (uint32_t)1 << ((uint8_t)v19 & 0x1f);
                    v25->f0x12c_8 = (v25->f0x12c_8 & 0xfd) | v26;
                    if (*(uint8_t *)&g_148d59c28 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0) {
                        v40 = *(ptr_u *)&g_1484ce120;
                        v41 = (uint32_t)(v19 >> 5) & 0x7ffffff;
                        v42 = (*(uint32_u *)(v40 + (v41 << 2)) & v39) != 0;
                    } else {
                        v42 = 0;
                        v41 = (uint32_t)(v19 >> 5) & 0x7ffffff;
                    }
                    v43 = v42 != 0 ? 5 : ((uint64_t)(v24->f0x30_8 == 1) << 1) + 3;
                    v44 = *(uint32_u *)(*(uint64_u *)&g_1484ce130 + (v41 << 2)) & v39;
                    v45 = v44 != 0 ? 144 : v44;
                    if (*(uint32_u *)&local_68[8] == 0) {
                        v46 = 0x7ffffffff;
                    } else {
                        v46 = *(uint64_u *)(v5 + v23) | v43;
                    }
                    if (v44 != 0) {
                        v47 = (struct s_141078350_33 *)v24->f0x28_64;
                        VCALL(v47, 12)(v47, v24, *(uint64_u *)&g_14a02cf00, &local_5c);
                        v46 = v43;
                    }
                    v48 = *(ptr_u *)&g_1484cea58;
                    *(uint8_t *)(v6 - 24) = v45;
                    *(uint8_t *)(v6 - 32) = v27;
                    *(uint8_t *)(v6 - 8) = 0;
                    *(uint8_t *)(v6 - 16) = 0;
                    sub_14022c3e0(v48, v24, v46, &local_5c, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v21 = *(uint32_u *)&g_1484ce0e4;
                    v20 = *(ptr_u *)&g_1484ce820;
                continue_b30:
                    v19 = v19 + 1;
                } while (v19 < v21);
            }
            v49 = *(uint32_u *)&g_1484ce104;
            if (v49 != 0) {
                v50 = *(ptr_u *)&g_1484ce108;
                v51 = 0;
                v52 = v49;
                do {
                    v53 = *(ptr_u *)(v50 + (v51 << 3));
                    if (v53 == NULL) goto continue_b40;
                    v54 = v53->f0x30_8;
                    if (v54 > 14) goto continue_b40;
                    v55 = (struct s_141078350_35 *)v53->f0x28_64;
                    if (v55 == NULL) goto continue_b40;
                    local_5a = 1;
                    v56 = v55->f0x138_8;
                    v57 = v54 == 1;
                    if (v56 != 6 && v56 != 27) {
                        VCALL(v55, 12)(v55, v53, *(uint64_u *)&g_14a02cf00, &local_5a);
                    }
                    v58 = *(ptr_u *)&g_1484cea58;
                    *(uint8_t *)(v6 - 8) = 0;
                    *(uint8_t *)(v6 - 16) = 0;
                    *(uint8_t *)(v6 - 32) = 0;
                    *(uint8_t *)(v6 - 24) = 16;
                    sub_14022c3e0(v58, v53, ((uint64_t)v57 << 1) + 3, &local_5a, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                    v52 = *(uint32_u *)&g_1484ce104;
                    v50 = *(ptr_u *)&g_1484ce108;
                continue_b40:
                    v51 = v51 + 1;
                } while (v51 < v52);
            }
        }
    }
    *(uint32_u *)&g_1484ce0e4 = 0;
    *(uint32_u *)&g_1484ce0f4 = 0;
    *(uint32_u *)&g_1484ce104 = 0;
    *(uint32_u *)&g_1484ce114 = 0;
    if (*(uint32_u *)&g_1484ce12c != 0) {
        memset(*(uint64_u *)&g_1484ce120, 0, (uint64_t)*(uint32_u *)&g_1484ce128 << 2);
    }
    if (*(uint32_u *)&g_1484ce13c != 0) {
        memset(*(uint64_u *)&g_1484ce130, 0, (uint64_t)*(uint32_u *)&g_1484ce138 << 2);
    }
    return;
}
