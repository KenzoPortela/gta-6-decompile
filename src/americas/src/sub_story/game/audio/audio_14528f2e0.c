#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_1404657a0.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/network/network_1421b61e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/stats/stats_144fd09e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/physics/physics_14518c3e0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14528f2e0(uint32_t a1, uint32_t a2, uint128_t a3)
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
    uint32_t v1, v3, v7, v8, v10, v12, v14, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v44, v47, v48;
    void *v2, *v18, *v21, *v37, *v43;
    uint64_t v4, v5, v6, v9, v30, v42;
    bool v11, v13, v45, v50, v54;
    uint8_t v16;
    uint128_t v22;
    int64_t v46, v49, v51, v52, v53;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[8];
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
    *(uint32_u *)&local_60[4] = a1;
    sub_144e701f0(&local_7c, a1);
    v1 = local_7c;
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    v2 = (void *)sub_144efc9f0(*(uint64_u *)&g_1498d4b30, v1);
    if (v2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 59))(v2)   != 9) {
        return;
    }
    v3 = (uint32_t)sub_14518c4c0(v2, v1);
    if (v3 == 0) {
        return;
    }
    v4 = (((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_98 - v4;
    *(uint32_u *)&local_90[4] = 0;
    *(uint64_u *)&local_90[8] = v5;
    *(uint32_u *)local_90 = v3;
    sub_1404657a0(v2, v1, local_90);
    v6 = *(uint64_u *)&local_90[8];
    v7 = *(uint32_u *)&local_90[4];
    *(uint32_u *)local_60 = 0x80000000;
    *(uint64_u *)local_78 = v6;
    *(uint32_u *)&local_78[8] = v7;
    *(uint8_t *)(v5 - 16) = 0;
    sub_1402eaeb0(local_60, local_78, 0, a2, __unset(stack_28));
    sub_14528f760(*(uint32_u *)local_60, a3);
    v8 = *(uint32_u *)&g_14abce0d8;
    for (;;) {
    continue_b6:
        v9 = v8;
        if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
            v10 = atomic_cas32((uint64_t)&g_14abce0d8, v8, v8 | 0x1000000);
            v11 = v8 == v10;
            if (__builtin_expect(!!(!v11), 0)) {
                v8 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = *(uint32_u *)&local_60[4] & 0xfffffff;
            v13 = v12 != 0xfffffff;
            v14 = v13 ? v12 : 0xffffffff;
            v15 = v14 >> 7;
            v16 = (uint8_t)v14 & 0x7f;
            *(uint32_u *)&local_78[20] = ((uint64_t)v14 & 0xffffffffffffff00) | v16;
            for (;;) {
                v17 = *(uint32_u *)&g_14abce0f0;
                if (__builtin_expect(!!(v17 != 0), 1)) {
                    v18 = *(ptr_u *)&g_14abce0f8;
                    v19 = v17 - 1;
                    v20 = v15 & v19;
                    for (;;) {
                        v21 = v18 + (uint64_t)v20 * 144;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            for (;;) {
                                v25 = ctz32(v24);
                                v26 = *(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) & 0xfffffff;
                                if ((uint8_t)(v26 != 0xfffffff ? (uint32_t)((v12 == v26) & v13) : (uint32_t)(v12 == 0xfffffff)) == 1) {
                                    v27 = v17 << 4;
                                    v28 = v25 | (v20 << 4);
                                    if (v28 == v27) goto break_b36;
                                    v29 = v27 - 1;
                                    v30 = v28;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)((uint32_t)v30 >> 4) * 144 + ((uint32_t)v30 & 0xf)))) goto break_b36;
                                        if (v29 == (uint32_t)v30) goto break_b36;
                                        v30 = (uint32_t)(v30 + 1);
                                    }
                                }
                                v31 = (v24 - 1) & v24;
                                if (v31 == 0) break;
                                v24 = v31;
                            }
                        }
                        v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v32 != 0) break;
                        v20 = (v20 + 1) & v19;
                    }
                    v33 = *(uint32_u *)&g_14abce0f4;
                    if (v33 == v17 * 1392 / 100) {
                        v34 = v33;
                        goto continue_b40;
                    }
                    v35 = ctz32(v32);
                    v36 = (v20 << 4) | v35;
                    *(uint8_t *)(v21 + v35) = *(uint32_u *)&local_78[20];
                    *(uint32_u *)&g_14abce0f4 = *(uint32_u *)&g_14abce0f4 + 1;
                    v37 = *(ptr_u *)&g_14abce0f8;
                    v38 = *(uint32_u *)&g_14abce0f0 << 4;
                    if (__builtin_expect(!!(v36 == v38), 1)) {
                        v39 = v36;
                    } else {
                        v39 = v36;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 144 + (v39 & 0xf)))) break;
                            v40 = v39 + 1;
                            if (v38 == v40) {
                                v39 = v38;
                                break;
                            }
                            v39 = v40;
                        }
                    }
                    v41 = *(uint32_u *)&local_60[4];
                    v42 = (uint64_t)v37 + (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3);
                    v43 = (void *)(v42 + 20);
                    *(uint32_u *)(v42 + 16) = v41;
                    *(uint32_u *)v43 = 0x80000000;
                    ((void * (*)(FD_ANYARGS))sub_1450c0820)(v43, local_60, (uint8_t)v41);
                    break;
                }
                v34 = 0;
            continue_b40:
                sub_14528f880(v34 << 1);
            }
        break_b36:
            sub_140465670(&g_14abce0d8);
            sub_144e3af50(local_60);
            break;
        }
        v44 = atomic_cas32((uint64_t)&g_14abce0d8, v8, v8 + 0x10000);
        v45 = v8 == v44;
        if (v8 != v44) {
            v8 = v45 ? v9 : (uint64_t)v44;
            continue;
        }
        v46 = *(uint64_u *)&g_14abce0e8;
        v47 = ((uint32_t)*(uint64_u *)&g_14abce0e8 >> 7) & 0xffffff;
        v48 = v47;
        while (v48 != 0) {
            if (v46 < 4294967296) {
                pause();
                v46 = *(uint64_u *)&g_14abce0e8;
            } else {
                v49 = atomic_cas64((uint64_t)&g_14abce0e8, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                v50 = v46 == v49;
                v51 = v50 ? v46 : v49;
                if (v46 == v51) {
                    v8 = v9;
                    goto continue_b6;
                }
                v46 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = *(uint64_u *)&g_14abce0e8;
        do {
            *(uint64_u *)local_78 = v52;
            for (; v52 <= 4294967295; v52 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_14abce0e8, 1, local_78) != 0) {
                    v8 = v9;
                    goto continue_b6;
                }
            }
            v53 = atomic_cas64((uint64_t)&g_14abce0e8, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (*(uint64_u *)local_78 != (uint64_t)v52);
        v8 = v9;
    }
    return;
}

int32_t sub_14528f750(void)
{
    return 9;
}

void sub_14528f760(uint32_t a1, uint128_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1 & 0x1fffffff;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498cc2c8;
        if (v2 != NULL) {
            sub_14528f790(v2 + ((uint64_t)v1 << 4) - 16, a2); return;
        }
    }
    return;
}

void sub_14528f790(void *a1, float a2)
{
    bool v1, v9;
    int8_t v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    v1 = 0.0f > a2;
    if (__builtin_expect(!!(v1 || a2 >= 8.0f), 0)) {
        if (v1) {
            v2 = 0;
        } else if (0.03125f > a2) {
            v2 = 1;
        } else {
            v2 = !(a2 >= 8.0f) ? f32_to_i32_trunc(a2 * 32.0f) : 255;
        }
    } else if (0.03125f > a2) {
        v2 = 1;
    } else {
        v2 = f32_to_i32_trunc(a2 * 32.0f);
    }
    v3 = v2;
    v4 = v3 << 48;
    v5 = v3 << 56;
    v6 = *(uint64_u *)a1;
    for (;;) {
        if ((uint8_t)lshr64(v6, (uint8_t)(((*(uint8_t *)&g_1498cc222 == 0) << 3) | 0x30)) > v2) break;
        v7 = *(uint8_t *)&g_1498cc222 == 0 ? (v6 & 0xffffffffffffff) | v5 : (v6 & 0xff00ffffffffffff) | v4;
        v8 = atomic_cas64((uint64_t)a1, v6, v7);
        v9 = v6 == v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    return;
}

void sub_14528f880(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v13, *v14, *v19, *v23, *v24, *v25;
    uint32_t v2, v3, v15, v16, v17, v21;
    uint64_t v4, v5, v6, v7, v10, v12, v18, v22;
    uint128_t v20;

    v1 = *(ptr_u *)&g_14abce0f8;
    v2 = *(uint32_u *)&g_14abce0f0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14abce0f8 = v5;
    *(uint32_u *)&g_14abce0f0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b11;
            v12 = v10 << 3;
            v13 = v9 + v12;
            v15 = *(uint32_u *)v13 & 0xfffffff;
            v14 = *(ptr_u *)&g_14abce0f8;
            v16 = v15 == 0xfffffff ? 0xffffffff : v15;
            v17 = *(uint32_u *)&g_14abce0f0 - 1;
            v18 = (v16 >> 7) & v17;
            for (;;) {
                v19 = v14 + v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v17;
            }
            v22 = ctz32(v21);
            v23 = v13 + 4;
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            v24 = v19 + (v22 << 3);
            v25 = v24 + 20;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)(v8 + v12 + 16);
            *(uint32_u *)v25 = 0x80000000;
            sub_1450c0820(v25, v23);
            *(uint8_t *)v11 = 128;
            sub_144e3af50(v23);
        continue_b11:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 144;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
