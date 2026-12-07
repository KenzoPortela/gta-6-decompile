#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142459d50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_1411b1900.h"
#include "americas/src/sub_story/game/audio/audio_14181cba0.h"
#include "americas/src/sub_story/game/audio/audio_1418d1880.h"
#include "americas/src/sub_story/game/audio/audio_141f743c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eddcc0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_145103030.h"
#include "americas/src/sub_story/game/audio/audio_1451a7560.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"

int8_t sub_142459d50(struct s_142459d50_0 *a1, struct s_142459d50_1 *a2)
{
    uint32_t v1;
    struct s_142459d50_32 *v2, *v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2->f0x12c_32;
    if (v1 == 0) {
        v2 = (struct s_142459d50_32 *)sub_141f743c0(a1, a2->f0x68_32);
        a1->f0xd0_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_14245a1a0(a1, &local_1c, a2, v2);
            a1->f0x11c_32 = local_1c;
            v3 = (struct s_142459d50_32 *)sub_141f743c0(a1, *(uint32_u *)(a1->f0xd0_64 + 16));
            a1->f0xd8_64 = (uint64_t)v3;
            if (v3 != NULL) {
                sub_14245a1a0(a1, &local_20, a2, v3);
                a1->f0x120_32 = local_20;
            }
        }
    } else {
        a1->f0x11c_32 = v1;
        a1->f0xd0_64 = a2->f0x138_64;
    }
    return a1->f0x11c_32 != 0;
}

int32_t sub_142459e10(struct s_142459e10_0 *a1, struct s_142459e10_1 *a2)
{
    uint32_t v1, v2, v3, v11, v12, v25, v26;
    double v4, v5, v8, v14;
    struct s_142459e10_32 *v6;
    uint16_t v7, v13;
    uint64_t v9, v10, v15, v19, v20, v29;
    void *v16, *v17, *v18, *v24;
    int64_t v21, v22, v23;
    bool v27, v28;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[48];
    uint8_t local_90[33];

    v1 = a1->f0x11c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)local_90 = a1->f0x118_32;
        *(uint32_u *)&local_90[4] = 0;
        *(uint32_u *)&local_90[8] = v1;
        *(uint128_u *)&local_90[12] = 0;
        *(uint8_t *)&local_90[32] = 1;
        sub_1451a7560(local_c0, local_90);
        v3 = a2->f0x130_32;
        if (v3 == 0) {
            if (__builtin_expect(!!(*(uint32_u *)&local_c0[44] != popcnt32(*(uint32_u *)&local_c0[36]) + popcnt32(*(uint32_u *)&local_c0[32]) + (popcnt32(*(uint32_u *)&local_c0[28]) + popcnt32(*(uint32_u *)&local_c0[24]))), 1)) {
                v4 = as_f64(a2->f0x48_64);
                v5 = as_f64(a2->f0x50_64);
                v6 = (struct s_142459e10_32 *)a1->f0xd0_64;
                if (v6 != NULL && (v6->f0x1_32 & 3) == 1) {
                    if (a1->f0x135_8 == 0) {
                        if (a1->f0x136_8 == 1) {
                            v5 = as_f64(a2->f0x60_64);
                        }
                    } else {
                        v4 = 0.0;
                    }
                }
                v7 = *(uint16_u *)&local_c0[16];
                if (v7 != 0) {
                    v8 = v5 - v4;
                    local_c8 = (uint64_t)a1;
                    local_d0 = 0;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                    v13 = v7;
                    do {
                        v14 = (double)(int32_t)(uint32_t)*(uint16_u *)*(uint64_u *)(*(uint64_u *)&local_c0[8] + v9) * 0.001;
                        if ((~a2->f0x125_8 & !(v8 > v14)) != 0 || !(v14 >= a2->f0x58_f64)) goto continue_b25;
                        if (a2->f0x120_8 == 0) {
                            if ((uint8_t)sub_14245a120(*(uint64_u *)(local_c8 + 136), *(uint32_u *)&local_c0[40] ^ (uint32_t)v10) != 0) goto continue_b25;
                        }
                        if (__builtin_expect(!!(v11 != v12), 0)) {
                            v15 = v12;
                            v16 = (void *)local_d0;
                        } else {
                            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                            v16 = (void *)sub_144d9c140(4, v15 << 2);
                            v17 = (void *)local_d0;
                            if (__builtin_expect(!!(v12 != 0), 1)) {
                                memcpy(v16, v17, (uint64_t)v12 << 2);
                            }
                            if (__builtin_expect(!!(v17 != NULL), 0)) {
                                sub_144d9c130(v17);
                            }
                        }
                        local_d0 = (uint64_t)v16;
                        *(uint32_u *)(v16 + ((uint64_t)v11 << 2)) = v10;
                        v13 = *(uint16_u *)&local_c0[16];
                        v11 = v11 + 1;
                        v12 = v15;
                    continue_b25:
                        v10 = v10 + 1;
                        v9 = v9 + 16;
                    } while (v10 < v13);
                    if (v11 == 0) {
                        v18 = (void *)local_d0;
                        a1 = (struct s_142459e10_0 *)local_c8;
                        if (v18 != NULL) {
                            sub_144d9c130(v18);
                        }
                    } else {
                        v19 = *(uint64_u *)&g_14ab7ef38;
                        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v20;
                        v21 = (uint32_t)v20 & 0x7fffffff;
                        v22 = (int32_t)v11;
                        v23 = v21 / v22;
                        if ((int32_t)v23 != v23) __trap("de");
                        v24 = (void *)local_d0;
                        a1 = (struct s_142459e10_0 *)local_c8;
                        v25 = *(uint32_u *)(v24 + ((uint64_t)(uint32_t)(v21 % v22) << 2));
                        a1->f0x124_32 = v25 + 1;
                        a1->f0x128_32 = *(uint32_u *)&local_c0[40] ^ v25;
                        a1->f0x12c_32 = *(uint16_u *)*(uint64_u *)(*(uint64_u *)&local_c0[8] + ((uint64_t)v25 << 4));
                        sub_144d9c130(v24);
                    }
                }
            }
        } else {
            a1->f0x124_32 = v3;
            v26 = v3 - 1;
            if (v26 < *(uint16_u *)&local_c0[16]) {
                a1->f0x128_32 = v26 ^ *(uint32_u *)&local_c0[40];
                a1->f0x12c_32 = *(uint16_u *)*(uint64_u *)(*(uint64_u *)&local_c0[8] + ((uint64_t)v26 << 4));
            }
        }
        v27 = a1->f0x124_32 != 0;
        v28 = a1->f0x12c_32 != 0;
        if (*(uint16_u *)&local_c0[18] != 0) {
            v29 = *(uint64_u *)&local_c0[8];
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        }
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (v27 & v28);
    }
    return v2;
}

int8_t sub_14245a120(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v9;
    uint8_t v5;
    uint64_t v6, v8;

    v1 = *(uint32_u *)(a1 + 292);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a1 + 296);
    v3 = *(uint32_u *)(a1 + 288);
    v4 = v2 >= v3 ? v3 : 0;
    if (__builtin_expect(!!(*(uint32_u *)(a1 + ((uint64_t)(v2 - v4) << 2) + 304) == a2), 0)) {
        v5 = 1;
    } else {
        v6 = v2 + 1;
        v7 = v1 - 1;
        v8 = 0;
        for (;;) {
            if (v7 == (uint32_t)v8) {
                v8 = v1;
                break;
            }
            v9 = v6 + v8;
            v8 = (uint32_t)v8 + 1;
            if (*(uint32_u *)(a1 + ((uint64_t)(v9 - (v9 < v3 ? 0 : v3)) << 2) + 304) == a2) break;
        }
        v5 = (uint32_t)v8 < v1;
    }
    return v5;
}

void sub_14245a1a0(struct s_14245a1a0_0 *a1, void *a2, struct s_14245a1a0_2 *a3, struct s_14245a1a0_3 *a4)
{
    uint32_t v1, v6, v15;
    uint32_t v2, v3;
    struct s_14245a1a0_32 *v4;
    struct s_14245a1a0_33 *v5;
    struct s_1418d1880_0 *v7;
    void *v8, *v9, *v10, *v11;
    uint64_t v12, v13, v14;
    uint8_t local_30[16];

    v1 = a4->f0xc_32;
    *(uint32_u *)a2 = v1;
    if (v1 == 0) {
        v2 = a4->f0x8_32;
        if (v2 < -1472695905) {
            if (v2 == -2106843183) {
                v3 = *(uint32_u *)&g_14ab5cdd0;
                if (v3 < (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0cd8 + ((uint64_t)*(uint8_t *)&g_1475a0ce4 << 2))) || v3 >= (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0ce8 + ((uint64_t)*(uint8_t *)&g_1475a0cf4 << 2)))) {
                    if (v3 < (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0cf8 + ((uint64_t)*(uint8_t *)&g_1475a0d04 << 2))) || v3 >= (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0d08 + ((uint64_t)*(uint8_t *)&g_1475a0d14 << 2)))) {
                        if (v3 < (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0d18 + ((uint64_t)*(uint8_t *)&g_1475a0d24 << 2))) || v3 >= (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0d28 + ((uint64_t)*(uint8_t *)&g_1475a0d34 << 2)))) {
                            if (v3 >= (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0d38 + ((uint64_t)*(uint8_t *)&g_1475a0d44 << 2))) || v3 < (int32_t)f32_to_i32_trunc(*(float_u *)(g_1475a0d48 + ((uint64_t)*(uint8_t *)&g_1475a0d54 << 2)))) {
                                *(uint32_u *)a2 = 0x1b94b61f;
                            }
                        } else {
                            *(uint32_u *)a2 = 0x7c249f23;
                        }
                    } else {
                        *(uint32_u *)a2 = 0x9b1088b4;
                    }
                } else {
                    *(uint32_u *)a2 = 0x493f1a14;
                }
            } else if (v2 == -1499672536) {
                v4 = (struct s_14245a1a0_32 *)sub_144eddcc0(a1->f0x88_64);
                if (v4 != NULL) {
                    v5 = (struct s_14245a1a0_33 *)v4->f0x2f0_64;
                    if (v5 != NULL) {
                        v6 = v5->f0x14_32;
                        if (v6 != 0) {
                            *(uint32_u *)a2 = v6;
                        }
                    }
                }
            }
        } else {
            if (v2 != -1472695905) {
                if (v2 == 1064527040) {
                    if (*(float_u *)&g_14ab46204 >= 0.05f) {
                        *(uint32_u *)a2 = 0x313e616a;
                        goto L_b1;
                    }
                    if ((uint8_t)sub_14181cba0(*(uint32_u *)&g_14ab46190) == 0) goto L_b1;
                    if ((uint8_t)sub_14181cba0(*(uint32_u *)&g_14ab46194) == 0) goto L_b1;
                    if (*(uint32_u *)&g_14ab5cdd0 - 9 > 6) goto L_b1;
                    *(uint32_u *)a2 = 0x16b689f5;
                    goto L_b1;
                }
                if (v2 != 339316499) goto L_b1;
            }
            if (a1->f0x135_8 != 1) {
                if (a1->f0x136_8 != 1) goto L_b1;
                v7 = (struct s_1418d1880_0 *)sub_145103030(a1->f0x88_64);
            } else {
                v7 = (struct s_1418d1880_0 *)sub_144eddcc0(a1->f0x88_64);
            }
            if (v7 != NULL) {
                v8 = (void *)sub_1418d1880(v7);
                if (v8 != NULL) {
                    v9 = (void *)strrchr(v8, 92);
                    if (v9 != NULL) {
                        v10 = v9 + 1;
                        if (a4->f0x8_32 != 0x14398f13) {
                            v11 = (void *)"%s_%s";
                            v12 = (uint64_t)"DJ_OUTRO";
                        } else {
                            v11 = (void *)"%s_%s";
                            v12 = (uint64_t)"DJ_INTRO";
                        }
                        sub_1453c8340(local_30, v11, v12, v10);
                        v13 = *(uint64_u *)local_30;
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, *(int8_t *)&local_30[15] < 0 ? (uint64_t)local_30 : (v13 != 0 ? v13 : (uint64_t)&g_14678d1bb),   &v14);
                        *(uint32_u *)a2 = v14;
                        sub_1403c9020(local_30);
                    }
                }
            }
        }
    }
L_b1:
    if (a3->f0x126_8 == 0) {
        v15 = a4->f0x8_32;
        if (v15 == 0xe1ff3928 || v15 == 0x8c521f20) {
            *(uint32_u *)a2 = 0;
        }
    }
    return;
}
