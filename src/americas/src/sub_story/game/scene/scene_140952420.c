#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/physics/physics_1401653e0.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_140326970.h"
#include "americas/src/sub_story/game/scene/scene_1404a8960.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/task/ai_1408737f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141423720.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70890.h"
#include "americas/src/sub_story/game/audio/audio_141f72070.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9cc0.h"
#include "americas/src/sub_story/game/camera/camera_142446e90.h"
#include "americas/src/sub_story/game/audio/audio_1425abf20.h"
#include "americas/src/sub_story/game/network/network_142988920.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145049b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"
#include "americas/src/sub_story/game/task/ai_14524cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

void sub_140952420(struct s_140952420_0 *a1, struct s_140326b40_0 *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v5, *v12, *v19, *v21, *v31;
    uint32_t v2, v4, v22, v25;
    uint64_t v6, v7, v10, v11, v14, v15, v16, v17, v20, v24, v30, v34, v36;
    int32_t v8;
    struct s_140952420_37 *v9;
    struct s_140952420_36 *v13;
    struct s_140952420_34 *v18;
    struct s_140952420_35 *v23;
    float v26;
    uint16_t v27, v28, v29, v32;
    struct s_140952420_32 *v33;
    struct s_140326b40_0 *v35;
    uint8_t local_5c8[8];
    uint64_t local_5c0;
    uint16_t local_5b6;
    uint32_t local_5b4;
    uint8_t local_5b0[4];
    uint8_t local_5ac[4];
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[1240];

    if ((a1->f0x1416_8 & 2) != 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = *(uint32_u *)v1;
    if (v2 >= a1->f0x4_32) {
        a1->f0x1416_8 = a1->f0x1416_8 | 0x80;
        return;
    }
    v3 = (void *)a1 + (uint64_t)v2 * 120;
    v4 = *(uint32_u *)(v3 + 12);
    if (v4 + 2 < 3) {
        a1->f0x1416_8 = a1->f0x1416_8 | 0x80;
        return;
    }
    if ((a1->f0xf08_32 >> (v2 & 0x1f)) & 1) {
        v5 = v3 + 8;
        v6 = a6;
        v7 = a4;
        v8 = *(uint32_u *)v5;
        if (v8 != 16) {
            if (v8 > 270) {
                if (v8 != 291) {
                    if (v8 != 304) {
                        if (v8 != 271) goto L_b10;
                        v9 = (struct s_140952420_37 *)sub_144dd3550(sub_144ddb100(0), v4, 271);
                        *(uint128_t *)local_548 = 0;
                        if ((uint8_t)sub_144e59620(v9->f0x10_32, local_548) != 0) {
                            v10 = (uint32_t)sub_145021a50(a4);
                            local_588 = *(uint128_t *)local_548;
                            v11 = sub_144dd2e20(&local_588, a2, v10);
                            if (v11 != 0) {
                                sub_140952c70(a1, v5, v11, a3, (uint16_t)a4, v6);
                            }
                        }
                        v12 = (void *)a5;
                        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                        goto L_b10;
                    }
                    v13 = (struct s_140952420_36 *)sub_144dd3550(sub_144ddb100(0), v4, 304);
                    *(v256_u *)local_548 = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[32] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[64] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[96] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[128] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[160] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[192] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[224] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[256] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[288] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[320] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[352] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[384] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[416] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[448] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[480] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[512] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[544] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[576] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[608] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[640] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[672] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[704] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[736] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[768] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[800] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[832] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[864] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[896] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[928] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[960] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(v256_u *)&local_548[992] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
                    *(uint32_u *)&local_548[1216] = 0;
                    *(v256_u *)&local_548[1184] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_548[1220] = 0xffffffffffffffff;
                    *(uint64_u *)&local_548[1228] = 0x4cbebc20ffffffff;
                    *(uint16_u *)&local_548[1236] = 255;
                    *(uint8_t *)&local_548[1239] = 2;
                    *(uint32_u *)&local_548[1208] = 0xffffffff;
                    *(v256_u *)&local_548[1024] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_548[1056] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_548[1088] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_548[1120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_548[1152] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
                    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
                    if ((uint32_t)sub_144e66270(v13->f0x8_32) != 0) {
                        local_5b6 = a4;
                        if ((uint8_t)sub_145021a50(a4) < 2) {
                            *(uint8_t *)&local_548[1238] = 1;
                            *(uint32_u *)&local_548[1220] = a1->f0x13e4_32;
                            v14 = (uint64_t)local_5ac;
                        } else {
                            *(uint8_t *)&local_548[1238] = 2;
                            *(uint32_u *)&local_548[1224] = a1->f0x13e8_32;
                            v14 = (uint64_t)local_5b0;
                        }
                        sub_144dd3330(v13->f0x8_32, v14);
                        v15 = sub_14524ce50(a2, *(uint32_u *)v14, local_548);
                        v7 = local_5b6;
                        v6 = a6;
                        if ((uint8_t)v15 != 0) {
                            sub_140952420(a1, a2, a3, v7, v1, v6);
                            local_558 = 0;
                            sub_144e59620(v13->f0x10_32, &local_558);
                            v16 = sub_140952f10(&local_558);
                            *(uint32_u *)v1 = *(uint32_u *)v1 + (uint32_t)v16;
                            goto L_b10;
                        }
                    }
                    local_568 = 0;
                    sub_144e59620(v13->f0xc_32, &local_568);
                    v17 = sub_140952f10(&local_568);
                    *(uint32_u *)v1 = *(uint32_u *)v1 + (uint32_t)v17;
                    sub_140952420(a1, a2, a3, (uint32_t)v7, v1, v6);
                    goto L_b10;
                }
                local_5c0 = v6;
                *(uint16_u *)local_5c8 = a4;
            } else {
                local_5b6 = a4;
                if (v8 == 262) {
                    v18 = (struct s_140952420_34 *)sub_144dd3550(sub_144ddb100(0), v4, 262);
                    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
                    if (v18->f0x8_8 == 0) goto L_b10;
                    v19 = (void *)v18 + 28;
                    v20 = 0;
                    do {
                        v21 = v19 - 12;
                        if ((uint32_t)sub_144e66270(*(uint32_u *)v21) == 0) goto continue_b21;
                        v7 = (v7 & 0xffffffffffffff00) | a1->f0x1419_8;
                        v22 = *(uint32_u *)v21;
                        sub_144dd3330(*(uint32_u *)(v19 - 16), &local_5b4);
                        if ((uint8_t)sub_140953090(local_5b4, v22, a2, (uint32_t)v7) != 0) {
                            v23 = (struct s_140952420_35 *)a6;
                            v24 = local_5b6;
                            *(uint64_u *)local_548 = v23->f0x0_64;
                            v25 = v23->f0x8_32;
                            v26 = *(float_u *)local_548;
                            *(uint32_u *)&local_548[8] = v25;
                            *(float_u *)local_548 = v26 + *(float_u *)(v19 - 8);
                            *(uint16_u *)&local_548[4] = *(uint16_u *)&local_548[4] + *(uint16_u *)(v19 - 4);
                            v27 = *(uint16_u *)&local_548[6];
                            v28 = *(uint16_u *)(v19 - 2);
                            *(uint16_u *)&local_548[6] = v27 > v28 ? (uint32_t)v27 : (uint32_t)v28;
                            v29 = *(uint16_u *)v19;
                            *(uint16_u *)&local_548[8] = (uint16_t)v25 < v29 ? v25 : (uint32_t)v29;
                            sub_140952420(a1, a2, a3, v24, a5, local_548);
                        } else {
                            *(uint128_t *)local_548 = 0;
                            sub_144e59620(*(uint32_u *)v21, local_548);
                            local_5a8 = *(uint128_t *)local_548;
                            v30 = sub_140952f10(&local_5a8);
                            v31 = (void *)a5;
                            *(uint32_u *)v31 = *(uint32_u *)v31 + (uint32_t)v30;
                        }
                    continue_b21:
                        v20 = v20 + 1;
                        v19 = v19 + 20;
                    } while (v20 < v18->f0x8_8);
                    goto L_b10;
                }
                if (v8 != 17) goto L_b10;
                v32 = local_5b6;
                local_5c0 = a6;
                *(uint16_u *)local_5c8 = v32;
            }
            sub_140952c70(a1, v5, a2, a3, *(uint64_u *)local_5c8, local_5c0);
            *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        } else {
            v33 = (struct s_140952420_32 *)sub_144dd3550(sub_144ddb100(0), v4, 16);
            *(uint128_t *)local_548 = 0;
            if ((uint8_t)sub_144e59620(v33->f0x10_32, local_548) == 0) {
                *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
            } else {
                v34 = (uint32_t)sub_145021a50(a4);
                local_578 = *(uint128_t *)local_548;
                v35 = (struct s_140326b40_0 *)sub_144dd2e20(&local_578, a2, v34);
                if (v35 == NULL) {
                    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
                } else {
                    local_5c0 = v6;
                    *(uint16_u *)local_5c8 = a4;
                    sub_140952c70(a1, v5, v35, a3, *(uint64_u *)local_5c8, local_5c0);
                    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
                }
            }
        }
    L_b10:
        if (*(uint8_t *)(a1->f0x13f8_64 + 12) != 2) {
            sub_140952af0(v3 + 16, v3 + 56);
        }
    } else {
        local_598 = 0;
        sub_1425abf20(v4, &local_598);
        v36 = sub_140952f10(&local_598);
        *(uint32_u *)v1 = *(uint32_u *)v1 + (uint32_t)v36;
    }
    a1->f0x1416_8 = a1->f0x1416_8 | 0x80;
    return;
}

void sub_140952af0(struct s_140952af0_0 *a1, struct s_140952af0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v10, v15, v16, v17, v18, v20, v21, v22, v23;
    struct s_140952af0_33 *v2;
    uint64_t v3, v4, v12, v13;
    void *v9, *v14, *v19, *v24;
    struct s_140952af0_32 *v11;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14759a5f8;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)((void *)a1 + v4 + 8);
            if (v5 != 0x1ffff) {
                v6 = v5 & 0x1ffff;
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
                if ((v5 ^ v7) <= 0x1ffff) {
                    v8 = v2->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v2->f0x0_64;
                        if (v9 != NULL) {
                            sub_140952c20(v9 + v6 * v2->f0x8_32);
                        }
                    }
                }
            }
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    v10 = a2->f0x4_32;
    if (v10 == 0) {
        return;
    }
    v11 = *(ptr_u *)&g_14759a5f8;
    v12 = (uint64_t)v10 << 3;
    v13 = 0;
    do {
        v14 = (void *)a2 + v13;
        v15 = *(uint32_u *)(v14 + 8);
        if (v15 != 0x1ffff) {
            v16 = v15 & 0x1ffff;
            v17 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v16 << 2));
            if ((v15 ^ v17) <= 0x1ffff) {
                v18 = v11->f0x30_32;
                if ((v17 & v18) == v18) {
                    v19 = (void *)v11->f0x0_64;
                    if (v19 != NULL) {
                        sub_140952c20(v19 + v16 * v11->f0x8_32);
                    }
                }
            }
        }
        v20 = *(uint32_u *)(v14 + 12);
        if (v20 == 0x1ffff) goto continue_b13;
        v21 = v20 & 0x1ffff;
        v22 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v21 << 2));
        if ((v20 ^ v22) > 0x1ffff) goto continue_b13;
        v23 = v11->f0x30_32;
        if ((v22 & v23) != v23) goto continue_b13;
        v24 = (void *)v11->f0x0_64;
        if (v24 != NULL) {
            sub_140952c20(v24 + v21 * v11->f0x8_32);
        }
    continue_b13:
        v13 = v13 + 8;
    } while (v12 != v13);
    return;
}

void sub_140952c20(struct s_140952c20_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_144dd2af0(a1);
    if (v1 == 2) {
        v2 = 0xccbebc20;
    } else {
        v2 = 0;
    }
    if (v1 == 1) {
        v2 = 0x4cbebc20;
    }
    a1->f0x8_32 = v2;
    a1->f0xc_64 = 0;
    a1->f0x1f_8 = 0;
    return;
}

void sub_140952c70(struct s_140952c70_0 *a1, struct s_140952c70_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    struct s_140952c70_32 *v1;
    uint16_t v2;
    v256_t v3;
    struct s_140952c70_33 *v4;
    uint32_t v5;
    uint8_t local_120[40];
    uint8_t local_f8[188];

    v1 = (struct s_140952c70_32 *)a6;
    sub_14542ba00(local_f8);
    *(ptr_u *)&local_f8[168] = a3;
    *(uint32_u *)&local_f8[88] = 0;
    *(uint32_u *)&local_f8[72] = 1;
    *(uint32_u *)&local_f8[76] = a2->f0x4_32;
    v2 = a5 | 0x401;
    *(float_u *)&local_f8[92] = a4;
    *(uint16_u *)&local_f8[86] = v2;
    sub_140952dd0(local_f8, 0xcab67537, (float)(int64_t)(uint64_t)a1->f0x1408_32);
    sub_140952df0(local_120, sub_142446e90, 1);
    v3 = *(v256_u *)local_120;
    v4 = *(ptr_u *)&g_1499fc910;
    *(uint64_u *)&local_f8[128] = *(uint64_u *)&local_120[32];
    *(v256_u *)&local_f8[96] = v3;
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_f8[136] = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    *(uint32_u *)&local_f8[176] = v1->f0x0_32;
    *(uint32_u *)&local_f8[182] = v1->f0x4_32;
    *(uint16_u *)&local_f8[186] = v1->f0x8_16;
    sub_140952dc0(*(uint16_u *)&local_f8[86], (void *)a2 + 8, (void *)a2 + 48, local_f8);
    if ((uint32_t)sub_140952e10(local_f8, 0) != -1) {
        a1->f0x1414_8 = a1->f0x1414_8 + 1;
    }
    return;
}

void sub_140952dc0(uint32_t a1, struct s_1409533b0_1 *a2, struct s_1409533b0_2 *a3, struct s_140952dd0_0 *a4)
{
    sub_1409533b0(a1, a2, a3, a4); return;
}

void sub_140952dd0(struct s_140952dd0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        a1->f0x4_32 = v1 + 1;
        v2 = (void *)a1 + ((uint64_t)v1 << 3);
        *(uint32_u *)(v2 + 8) = a2;
        *(float_u *)(v2 + 12) = a3;
    }
    return;
}

struct s_140952df0_0 *sub_140952df0(struct s_140952df0_0 *a1, uint64_t a2, uint8_t a3)
{
    a1->f0x8_64 = a2;
    a1->f0x20_32 = (uint64_t)a3 * 3 + 4;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    return a1;
}

uint64_t sub_140952e10(struct s_140952e10_0 *a1, uint8_t a2)
{
    struct s_144dd2e20_1 *v1;
    uint64_t v2, v3, v7;
    struct s_140952e10_32 *v4;
    struct s_140952e10_33 *v5;
    void *v6;
    uint8_t local_d8[176];

    v1 = (struct s_144dd2e20_1 *)a1->f0xa8_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_149f15e78;
        if (v2 != 0) {
            return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ce48f0 + 16))(v2, a1);
        }
    } else {
        sub_141fb9cc0(local_d8, a1);
        if (*(uint64_u *)&g_147bc1418 == 0) {
            return 0xffffffff;
        }
        v3 = sub_141423f90(a1->f0x56_16);
        v4 = (struct s_140952e10_32 *)sub_141f70890(v1, (void *)a1 + 72, a1->f0x58_32, (uint32_t)v3);
        *(ptr_u *)&local_d8[168] = v4;
        if (v4 == NULL) {
            return 0xffffffff;
        }
        v5 = (struct s_140952e10_33 *)VCALL(v4, 45)(v4, 0);
        if (v5 == NULL) {
            return 0xffffffff;
        }
        if (v5->f0xa4_8 == 0) {
            return 0xffffffff;
        }
        v6 = (void *)VCALL(v5, 35)(v5, 0);
        if (v6 != NULL) {
            if (a2 == 0) {
                v7 = VCALL(v6, 2)(v6, local_d8);
                return v7;
            }
            v7 = sub_142988920(v6, local_d8);
            return v7;
        }
    }
    return 0xffffffff;
}

int32_t sub_140952f10(struct s_140952f10_0 *a1)
{
    struct s_144dd33e0_1 *v1;
    struct s_140952f10_32 *v2, *v4, *v10;
    int32_t v3;
    uint32_t v5, v9, v12;
    void *v6;
    uint64_t v7, v8, v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v2 = (struct s_140952f10_32 *)a1->f0x0_64;
    v3 = (uint32_t)sub_144dd3460(v2, v1);
    if ((uint32_t)(v3 - 16) <= 1) {
        return 1;
    }
    if (v3 <= 270) {
        if (v3 != 262) {
            return 0;
        }
        if ((uint8_t)sub_144dd33e0(v2, v1, 262, 0) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_140952f10_32 *)a1->f0x0_64;
        }
        if (v4->f0x8_8 == 0) {
            return 1;
        }
        v5 = 0;
        v6 = (void *)v4 + 16;
        v7 = 0;
        do {
            local_88 = 0;
            sub_144e59620(*(uint32_u *)v6, &local_88);
            local_78 = local_88;
            v8 = sub_140952f10(&local_78);
            v7 = v7 + 1;
            v9 = v5 + (uint32_t)v8;
            v5 = v9;
            v6 = v6 + 20;
        } while (v7 < v4->f0x8_8);
        return v9 + 1;
    }
    if (v3 == 271 || v3 == 291) {
        return 1;
    }
    if (v3 == 304) {
        if ((uint8_t)sub_144dd33e0(v2, v1, 304, 0) == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_140952f10_32 *)a1->f0x0_64;
        }
        local_58 = 0;
        sub_144e59620(v10->f0xc_32, &local_58);
        local_68 = local_58;
        v11 = sub_140952f10(&local_68);
        sub_144e59620(v10->f0x10_32, &local_58);
        v12 = (uint32_t)sub_140952f10(&local_58)   + (uint32_t)v11;
        return v12;
    }
    return 0;
}

int32_t sub_140953090(uint32_t a1, uint32_t a2, struct s_140326b40_0 *a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_140953090_32 *v1, *v2;
    struct s_144dd33e0_1 *v3;
    struct s_144dd3390_0 *v4;
    uint64_t v5, v6;
    uint32_t v7;
    struct s_140326b40_0 *v8;
    uint32_t local_550;
    uint32_t local_54c;
    uint8_t local_548[16];
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[1240];

    if (a1 + 2 <= 2) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (a3 == NULL) {
        return 0;
    }
    *(v256_u *)local_518 = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[32] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[64] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[96] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[128] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[160] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[192] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[224] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[256] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[288] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[320] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[352] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[384] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[416] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[448] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[480] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[512] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[544] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[576] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[608] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[640] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[672] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[704] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[736] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[768] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[800] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[832] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[864] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[896] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[928] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[960] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)&local_518[992] = v256(0x4cbebc20, 0x4cbebc204cbebc20, 0x4cbebc20, 0x4cbebc204cbebc20);
    *(uint32_u *)&local_518[1216] = 0;
    *(v256_u *)&local_518[1184] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_518[1220] = 0xffffffffffffffff;
    *(uint64_u *)&local_518[1228] = 0x4cbebc20ffffffff;
    *(uint16_u *)&local_518[1236] = 255;
    *(uint32_u *)&local_518[1208] = 0xffffffff;
    *(v256_u *)&local_518[1024] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1056] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1088] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_518[1152] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint8_t *)&local_518[1238] = a4;
    *(uint8_t *)&local_518[1239] = 6;
    *(uint128_t *)local_548 = 0;
    if ((uint8_t)sub_144ffdf80(sub_144ddb100(0), a2, local_548) == 0) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)local_548;
        v3 = *(ptr_u *)&local_548[8];
        if ((uint32_t)sub_144dd3460(v2, v3) != 16) {
            v1 = NULL;
        } else {
            v1 = (uint8_t)sub_144dd33e0(v2, v3, 16, 0) != 0 ? v2 : NULL;
            local_538 = 0;
            v4 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            sub_144dd3330(v1->f0x10_32, &local_54c);
            if ((uint8_t)sub_144dd3360(v4, local_54c, &local_538) != 0) {
                local_528 = local_538;
                v5 = sub_145049b30(&local_528, a4, 206);
                *(uint8_t *)&local_518[1236] = (uint8_t)sub_14504a830((uint32_t)v5);
            }
        }
    }
    v6 = sub_1451e59f0(a3, a1, local_518);
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        return v7;
    }
    if (v1 != NULL) {
        sub_144dd3330(v1->f0x10_32, &local_550);
        v8 = (struct s_140326b40_0 *)sub_144dd2dc0(local_550, a3, a4);
        if (v8 != NULL) {
            if ((uint8_t)sub_1451e59f0(v8, a1, local_518) != 0) {
                return v7;
            }
        }
    }
    return 0;
}

void sub_1409533b0(uint32_t a1, struct s_1409533b0_1 *a2, struct s_1409533b0_2 *a3, struct s_140952dd0_0 *a4)
{
    uint64_t v1, v4, v5, v12, v15, v17, v24, v26, v33;
    uint32_t v2, v6, v7, v8, v9, v14, v18, v19, v20, v21, v27, v28, v29, v30;
    struct s_1409533b0_32 *v3;
    void *v10, *v11, *v22, *v23, *v31, *v32;
    uint128_t v13, v25, v34;
    struct s_1409533b0_33 *v16;
    uint8_t local_41;

    v1 = sub_145021a50(a1);
    v2 = a2->f0x4_32;
    local_41 = v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14759a5f8;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)((void *)a2 + v5 + 8);
            if (v6 == 0x1ffff) goto continue_b11;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v6 ^ v8) > 0x1ffff) goto continue_b11;
            v9 = v3->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b11;
            v10 = (void *)v3->f0x0_64;
            if (v10 == NULL) goto continue_b11;
            v11 = v10 + v7 * v3->f0x8_32;
            v12 = sub_141f72070(v11);
            if ((uint32_t)v12 == 0) goto continue_b11;
            if (*(uint8_t *)(v11 + 31) != 0) {
                v13 = *(uint32_u *)(v11 + 8);
            } else {
                v13 = 0;
            }
            sub_140952dd0(a4, (uint32_t)v12, v13);
        continue_b11:
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v14 = a3->f0x4_32;
    if (v14 == 0) {
        return;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = *(ptr_u *)&g_14759a5f8;
    if ((uint8_t)v1 != 2) {
        v17 = 0;
        for (;;) {
            v18 = *(uint32_u *)((void *)a3 + v17 + 8);
            if (v18 == 0x1ffff) goto continue_b36;
            v19 = v18 & 0x1ffff;
            v20 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v19 << 2));
            if ((v18 ^ v20) > 0x1ffff) goto continue_b36;
            v21 = v16->f0x30_32;
            if ((v20 & v21) != v21) goto continue_b36;
            v22 = (void *)v16->f0x0_64;
            if (v22 == NULL) goto continue_b36;
            v23 = v22 + v19 * v16->f0x8_32;
            v24 = sub_141f72070(v23);
            if ((uint32_t)v24 == 0) goto continue_b36;
            if (*(uint8_t *)(v23 + 31) != 0) {
                v25 = *(uint32_u *)(v23 + 8);
            } else {
                v25 = 0;
            }
            sub_140952dd0(a4, (uint32_t)v24, v25);
        continue_b36:
            v17 = v17 + 8;
            if (v15 == v17) {
                return;
            }
        }
    }
    v26 = 0;
    do {
        v27 = *(uint32_u *)((void *)a3 + v26 + 12);
        if (v27 == 0x1ffff) goto continue_b24;
        v28 = v27 & 0x1ffff;
        v29 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v28 << 2));
        if ((v27 ^ v29) > 0x1ffff) goto continue_b24;
        v30 = v16->f0x30_32;
        if ((v29 & v30) != v30) goto continue_b24;
        v31 = (void *)v16->f0x0_64;
        if (v31 == NULL) goto continue_b24;
        v32 = v31 + v28 * v16->f0x8_32;
        v33 = sub_141f72070(v32);
        if ((uint32_t)v33 == 0) goto continue_b24;
        if (*(uint8_t *)(v32 + 31) != 0) {
            v34 = *(uint32_u *)(v32 + 8);
        } else {
            v34 = 0;
        }
        sub_140952dd0(a4, (uint32_t)v33, v34);
    continue_b24:
        v26 = v26 + 8;
    } while (v15 != v26);
    return;
}
