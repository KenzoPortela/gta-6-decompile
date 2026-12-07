#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c49000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_142762a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/network/network_145879910.h"

uint64_t sub_143c49000(void *a1, void *a2, float a3)
{
    uint128_t v1, v2;
    uint8_t local_28[28];

    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v1 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)a2);
    v2 = v_ftosi_rtz32x4(v1);
    *(uint64_u *)&local_28[16] = v2 | (v_ftosi_rtz32x4(v_fsub32x4(v1, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v2, 31));
    *(uint32_u *)&local_28[24] = f32_to_i64_trunc(a3 * 100.0f);
    return sub_144db9200(local_28, 28);
}

void sub_143c49070(struct s_143c49070_0 *a1, struct s_143c49070_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = v1 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (uint64_t)v16 * 24) != v3) goto continue_143c49175;
                v17 = v2 << 4;
                v18 = v16 | (v10 << 4);
                if (v18 == v17) {
                    v19 = v17;
                } else {
                    v20 = v18;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                            v19 = v20;
                            goto L_b9;
                        }
                        v21 = v20 + 1;
                        v20 = v21;
                    } while (v17 != v20);
                    v19 = v17;
                }
            L_b9:
                a2->f0x8_32 = v17;
                a2->f0xc_32 = v19;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_143c49175:
                v22 = (v15 - 1) & v15;
                v15 = v22;
            } while (v15 != 0);
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_143c49250;
        v24 = a1->f0x4_32;
        if (v24 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v2 << 4;
        *(uint8_t *)(v11 + v25) = v8;
        a1->f0x4_32 = v24 + 1;
        v27 = (v10 << 4) | v25;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                    v28 = v29;
                    goto L_b18;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v28;
        a2->f0x10_8 = 1;
        break;
    continue_143c49250:
        v9 = v10 + 1;
    }
    return;
}

void *sub_143c49270(void *a1, uint32_t a2)
{
    uint32_t v1, v19, v22, v23, v24, v27;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25, *v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v18, v20, v21, v28;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = (uint64_t)v1 * 400 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(a1 + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = v13 + 16;
        v15 = 0;
        do {
            v16 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = v14 + v15 * 24;
            v18 = *(uint64_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = v2 + (uint64_t)v24 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            v29 = v25 + v28 * 24;
            *(uint64_u *)(v29 + 32) = *(uint64_u *)(v17 + 16);
            *(uint128_u *)(v29 + 16) = *(uint128_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = v13 + 400;
    } while (v13 != v12);
    return v2;
}

uint64_t sub_143c49410(struct s_143c49410_0 *a1, void *a2, struct s_143c49410_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v5, v6, v8, v22, v29, v31, v33;
    uint64_t v3, v4, v10, v11, v12, v13, v17, v18, v19, v20, v23, v28;
    bool v7, v21, v30, v35, v39;
    void *v9, *v14, *v15, *v24, *v26;
    struct s_143c49410_32 *v16;
    struct s_145879910_0 *v25, *v27;
    uint64_t v32, v34, v36, v37, v38;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_32;
    local_58 = *(uint128_u *)a2;
    local_88 = v1;
    v3 = sub_143c49000(&local_58, &local_88, v2);
    local_b0 = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(ptr_u *)&local_a8[24] = a2;
        v5 = a1->f0x3210_32;
        for (;;) {
        continue_b2:
            if (__builtin_expect(!!((v5 & 0x10000ff) == 0), 1)) {
                v6 = atomic_cas32((uint64_t)&a1->f0x3210_32, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v5 != v6) {
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                    continue;
                }
                sub_143c49070(a1, local_a8, &local_b0);
                v8 = *(uint32_u *)&local_a8[12];
                if (__builtin_expect(!!(*(uint8_t *)&local_a8[16] != 0), 0)) {
                    v9 = *(ptr_u *)local_a8;
                    v11 = v8 >> 4;
                    v10 = v8 & 0xf;
                    v12 = v11 * 400 + (uint64_t)v9 + v10 * 24;
                    *(uint64_u *)(v12 + 16) = local_b0;
                    *(uint64_u *)(v12 + 24) = 0;
                    *(uint32_u *)(v12 + 31) = 0;
                } else {
                    v11 = v8 >> 4;
                    v10 = v8 & 0xf;
                    v9 = *(ptr_u *)local_a8;
                }
                v13 = v11 * 400 + (uint64_t)v9 + v10 * 24;
                v14 = (void *)(v13 + 32);
                *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
                v15 = (void *)(v13 + 24);
                if (__builtin_expect(!!(*(uint64_u *)v15 != 0), 1)) {
                    v4 = local_b0;
                    sub_140465670((void *)a1 + 0x3210);
                    return v4;
                }
                v16 = *(ptr_u *)&g_1492d7d90;
                if (v16->f0xc_32 != v16->f0x10_32) {
                    v17 = v16->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v17 == 0xfffffe) break;
                        v18 = (uint64_t)(uint32_t)v17 << 2;
                        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000);
                        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                        v21 = v17 == v20;
                        if (v17 == v20) {
                            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                            v23 = v16->f0x28_64 + v18;
                            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                            v24 = (void *)v16->f0x0_64;
                            if (v24 == NULL) break;
                            v25 = v24 + v16->f0x8_32 * (uint32_t)v17;
                            if (v16->f0x18_64 != 0) {
                                sub_14004c030(v16, v25);
                            }
                            v26 = *(ptr_u *)&local_a8[24];
                            local_68 = *(uint128_t *)a3;
                            local_78 = *(uint128_u *)v26;
                            sub_145879910(v25, &local_78, &local_68, 15);
                            *(ptr_u *)v15 = v25;
                            v4 = local_b0;
                            sub_140465670((void *)a1 + 0x3210);
                            return v4;
                        }
                        v17 = v21 ? v17 : v20;
                    }
                    __trap("bp");
                }
                v27 = NULL;
                *(ptr_u *)v15 = v27;
                v4 = local_b0;
                sub_140465670((void *)a1 + 0x3210);
                return v4;
            }
            v28 = v5;
            v29 = atomic_cas32((uint64_t)&a1->f0x3210_32, v5, v5 + 0x10000);
            v30 = v5 == v29;
            if (v5 != v29) {
                v5 = v30 ? v28 : (uint64_t)v29;
                continue;
            }
            v31 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
            v32 = a1->f0x3220_64;
            v33 = v31;
            while (v33 != 0) {
                if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                    pause();
                    v32 = a1->f0x3220_64;
                } else {
                    v34 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) {
                        v5 = v28;
                        goto continue_b2;
                    }
                    v32 = v36;
                }
                v33 = v33 - 1;
            }
            v37 = a1->f0x3220_64;
            do {
                *(uint64_u *)local_a8 = v37;
                for (; v37 <= 4294967295; v37 = *(uint64_u *)local_a8) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3220, 1, local_a8) != 0) {
                        v5 = v28;
                        goto continue_b2;
                    }
                }
                v38 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                v39 = v37 == v38;
                v37 = v39 ? v37 : v38;
            } while (*(uint64_u *)local_a8 != (uint64_t)v37);
            v5 = v28;
        }
    }
    return v4;
}
