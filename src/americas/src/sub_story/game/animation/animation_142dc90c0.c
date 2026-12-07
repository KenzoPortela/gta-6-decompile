#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1409a4350.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f50.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/audio/audio_141f88790.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061c00.h"
#include "americas/src/sub_story/game/task/ai_143af9fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145161000.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145752460.h"
#include "americas/src/sub_story/game/stats/stats_145899a70.h"
#include "americas/src/sub_story/game/network/network_145d19450.h"
#include "americas/src/sub_story/game/scene/scene_145ecb5b0.h"
#include "americas/src/sub_story/game/system/system_145ef7d50.h"

void *sub_142dc90c0(struct s_140c599e0_0 *a1, struct s_140c59a30_1 *a2)
{
    struct s_142dc90c0_32 *v1;
    void *v2;

    v1 = (struct s_142dc90c0_32 *)sub_140c599e0(a1, a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x78_64;
    }
    return v2;
}

int8_t sub_142dc90e0(uint64_t a1)
{
    uint64_t v1;
    struct s_142dc90e0_32 *v2;
    uint8_t v3;
    struct s_142dc90e0_33 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (struct s_142dc90e0_32 *)sub_145161000(*(uint64_u *)(v1 + 32), *(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_142dc90e0_33 *)v2->f0x10_64;
        v3 = (v4->f0x362_8 & 0x20) >> 5;
    }
    return v3;
}

void sub_142dc9120(void *a1, struct s_142dc9120_1 *a2, struct class_1463f9720 *a3)
{
    uint32_t v1;
    struct s_143af9fa0_0 *v2;

    if (a3 != NULL) {
        v1 = (uint32_t)sub_141d3ece0(a3, a2);
        *(uint32_u *)a1 = v1;
        if (v1 != 0) {
            return;
        }
    }
    v2 = (struct s_143af9fa0_0 *)sub_144fa4a90(a2->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_143af9fa0(v2, a1); return;
}

void sub_142dc9170(struct s_142dc9170_0 *a1, void *a2)
{
    struct s_142dc9170_34 *v1;
    struct s_145752460_0 *v2;
    uint32_t v3, v6, v7, v8, v10, v11;
    struct s_145752460_2 *v4;
    struct s_142dc9170_35 *v5;
    struct s_142dc9170_36 *v9;
    struct s_145752460_1 *v12;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a2 + 408) + 16);
    v2 = (struct s_145752460_0 *)sub_140dfa9b0(v1->f0x60_32, v1->f0x68_64, (void *)a1 + 8);
    v3 = a1->f0x4_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_145752460_2 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = a1->f0x0_32;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)&g_14abbe2e8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (struct s_145752460_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
                sub_145752460(v2, v12, v4); return;
            }
        }
    }
    v12 = NULL;
    sub_145752460(v2, v12, v4); return;
}

void sub_142dc9240(struct s_142dc9240_0 *a1, struct s_142dc9240_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_32 = a2->f0x4_32;
        *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    }
    return;
}

void sub_142dc9260(struct s_142dc9260_0 *a1, struct s_142dc9260_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_145752460_2 *v2;
    struct s_142dc9260_32 *v3;
    struct s_142dc9260_33 *v7;
    struct s_142ee6920_2 *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_145752460_2 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x0_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
            v10 = (struct s_142ee6920_2 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            sub_142ee6920(a2->f0x8_64, a2->f0x10_8, v10, v2); return;
        }
    }
    v10 = NULL;
    sub_142ee6920(a2->f0x8_64, a2->f0x10_8, v10, v2); return;
}

void sub_142dc9310(uint64_t a1, void *a2, uint32_t a3, struct s_142dc9310_3 *a4, uint64_t a5)
{
    struct s_142dc9310_33 *v1;
    struct s_142dc9310_34 *v2;
    struct s_142dc9310_39 *v3;
    int32_t v4;
    uint8_t v5;
    uint64_t v6, v7, v11, v15, v16, v34, v35, v36, v37, v38;
    struct s_142dc9310_40 *v8;
    uint32_t v9, v14, v33;
    struct s_142dc9310_41 *v10;
    void *v12, *v13, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32;
    uint8_t local_260[48];
    uint128_t local_230;
    uint8_t local_220[67];
    uint8_t local_1d8[48];
    uint8_t local_1a8[15];
    uint8_t local_199[89];
    uint8_t local_140[15];
    uint8_t local_131[249];

    v1 = (struct s_142dc9310_33 *)a5;
    if (a3 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
    } else {
        v2 = (struct s_142dc9310_34 *)sub_1404dd470(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        if (v2 == NULL) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        } else if (sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), a3) == 0) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        } else if (sub_140b49020(*(uint64_u *)&g_1499a9f98, a3, 1, 0) == 0) {
            *(uint8_t *)local_260 = 0;
            *(uint8_t *)&local_260[8] = 0;
            *(uint8_t *)&local_260[40] = 0;
            *(uint8_t *)&local_260[44] = 0;
            sub_1450e1440(&local_230, 0);
            sub_1450e1440(local_220, 0);
            *(uint32_u *)&local_220[52] = 0;
            *(v256_u *)&local_220[16] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_220[56] = 0xa1212100;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
                *(uint8_t *)&local_220[64] = 0;
            }
            *(uint16_u *)&local_220[65] = 0;
            *(ptr_u *)&local_220[16] = a4;
            *(uint32_u *)&local_220[48] = 0xbc9403c8;
            *(uint64_u *)&local_260[40] = 1;
            v3 = (struct s_142dc9310_39 *)sub_140adfb80(a4->f0x9c_32);
            if (v3 != NULL) {
                *(uint32_u *)&local_220[24] = v3->f0x38_32;
                v4 = v3->f0x34_32;
                *(uint32_u *)&local_220[52] = v4;
                if (v4 > 0) {
                    sub_145ef7d50(v3, 0, (uint32_t)v4);
                }
                if ((uint8_t)sub_140216de0(v3->f0x90_32, v3->f0x94_32) != 0) {
                    v5 = v3->f0x98_8;
                    if ((v5 & 1) != 0) {
                        v6 = 0x200000001;
                        *(uint64_u *)&local_260[40] = v6;
                    } else if ((v5 & 4) == 0) {
                        v7 = 0x100000001;
                        *(uint64_u *)&local_260[40] = v7;
                    }
                }
            }
            v8 = (struct s_142dc9310_40 *)sub_144eaa5c0(a4->f0x9c_32);
            if (v8 != NULL) {
                v9 = v8->f0x2020_32;
                *(uint32_u *)&local_220[44] = v9;
                if (v9 == ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)) {
                    local_230 = *(uint128_u *)((void *)v8 + 8208);
                }
            }
            v10 = (struct s_142dc9310_41 *)sub_144fa4a90(a4->f0x9c_32);
            if (v10 != NULL) {
                if ((uint8_t)sub_140d155e0(v10->f0x18_64) != 0) {
                    if (*(uint32_u *)&local_220[44] == 0) {
                        *(uint32_u *)&local_220[44] = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
                    }
                }
            }
            v11 = v1->f0x58_64;
            v12 = (void *)v2 + 400;
            if (v11 != 0) {
                ((fn_t)v11)((uint64_t)local_199 & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)&local_199[65] = v1->f0x50_64;
            *(uint64_u *)&local_199[73] = v11;
            *(uint64_u *)&local_199[81] = v1->f0x60_64;
            sub_142ee4c60(v12, a2, local_260, local_1a8);
            if (*(uint8_t *)local_260 == 1) {
                v13 = *(ptr_u *)&local_260[24];
                v14 = *(uint32_u *)&local_260[16];
                if (v14 != 0) {
                    v15 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
                    v16 = 0;
                    do {
                        v17 = v13 + v16;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v17 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v17 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v17 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v17 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v17 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v17 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v17 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = v17 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = v17 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = v17 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = v17 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = v17 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = v17 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = v17 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v32 = v17 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                            *(uint8_t *)v32 = 128;
                        }
                        v16 = v16 + 80;
                    } while (v15 != v16);
                    v13 = *(ptr_u *)&local_260[24];
                }
                *(uint32_u *)&local_260[20] = 0;
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
            }
        } else {
            *(uint64_u *)&local_1d8[8] = 0;
            *(uint32_u *)&local_1d8[16] = 0xbc9403c8;
            *(uint8_t *)&local_1d8[20] = 0;
            *(ptr_u *)local_1d8 = (void *)&g_14655d180;
            *(uint32_u *)&local_1d8[24] = a3;
            *(uint32_u *)&local_1d8[28] = 0x1ffff;
            *(uint128_u *)&local_1d8[32] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_142ed5d60(v2, a2, local_1d8, 0);
            v33 = *(uint32_u *)a2;
            if (v33 != *(uint32_u *)&g_14ab3cd80) {
                *(ptr_u *)local_260 = v2;
                *(uint32_u *)&local_260[8] = a3;
                v34 = v1->f0x58_64;
                if (v34 != 0) {
                    ((fn_t)v34)((uint64_t)&local_260[31] & 0xfffffffffffffff0, ((uint64_t)v1 + 15) & 0xfffffffffffffff0);
                }
                *(uint64_u *)&local_220[32] = v1->f0x50_64;
                *(uint64_u *)&local_220[40] = v34;
                v35 = (uint64_t)local_131 & 0xfffffffffffffff0;
                *(uint64_u *)&local_220[48] = v1->f0x60_64;
                if (v35 != 0) {
                    *(uint32_u *)(v35 + 8) = *(uint32_u *)&local_260[8];
                    *(uint64_u *)v35 = *(uint64_u *)local_260;
                    v36 = *(uint64_u *)&local_220[40];
                    if (v36 != 0) {
                        ((fn_t)v36)(v35 + 16, (uint64_t)&local_260[31] & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)(v35 + 96) = *(uint64_u *)&local_220[32];
                    *(uint64_u *)(v35 + 104) = v36;
                    *(uint64_u *)(v35 + 112) = *(uint64_u *)&local_220[48];
                }
                *(ptr_u *)&local_131[225] = (void *)sub_142dc9880;
                *(ptr_u *)&local_131[233] = (void *)sub_142dc98f0;
                *(ptr_u *)&local_131[241] = (void *)sub_142dc9950;
                sub_1413b3e70(v2->f0x10_64, v33, local_140);
                v37 = *(uint64_u *)&local_220[48];
                if (v37 != 0) {
                    ((fn_t)v37)((uint64_t)&local_260[31] & 0xfffffffffffffff0);
                }
            }
        }
    }
    v38 = v1->f0x60_64;
    if (v38 != 0) {
        ((fn_t)v38)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    return;
}

uint64_t sub_142dc9880(struct s_142dc9880_0 *a1, struct s_142dc9880_1 *a2)
{
    uint32_t v1;
    struct s_1454164a0_2 *v2;
    struct s_142dc9880_35 *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = a2->f0x8_32;
    *(uint32_u *)local_30 = v1;
    local_34 = a1->f0x8_32;
    v2 = (struct s_1454164a0_2 *)sub_142ebde10(*(uint64_u *)(a2->f0x0_64 + 16), v1, &local_34);
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 408) + 16);
    *(uint64_u *)&local_30[8] = sub_140dfa990(v3->f0x60_32, v3->f0x68_64, v2);
    *(uint8_t *)&local_30[16] = a2->f0xc_32 == 5;
    return ((fn_t)a1->f0x60_64)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, local_30);
}

void sub_142dc98f0(struct s_142dc98f0_0 *a1, struct s_142dc98f0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0x0_64 = a2->f0x0_64;
        v1 = a2->f0x68_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, ((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        }
        a1->f0x60_64 = a2->f0x60_64;
        a1->f0x68_64 = v1;
        a1->f0x70_64 = a2->f0x70_64;
    }
    return;
}

uint64_t sub_142dc9950(struct s_142dc9950_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x70_64;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0);
}

void sub_142dc9970(struct s_142dc9970_0 *a1, struct s_142dc9970_1 *a2, uint8_t a3, uint8_t a4)
{
    int8_t v1;
    void *v2, *v3, *v4;

    if (a2->f0x0_32 == -1) {
        return;
    }
    if (!(a2->f0x4_f32 >= 0.0f)) {
        return;
    }
    v1 = a3 ^ 1;
    if (a1->f0x1814_32 > v1) {
        v2 = (void *)a1 + 6168;
        if (a4 != 0) {
            v3 = v2 + (uint64_t)v1 * 24;
            *(uint32_u *)(v3 + 8) = a2->f0x8_32;
            *(uint64_u *)v3 = a2->f0x0_64;
            return;
        }
        v4 = v2 + (uint64_t)v1 * 24;
        *(uint32_u *)(v4 + 20) = a2->f0x8_32;
        *(uint64_u *)(v4 + 12) = a2->f0x0_64;
    }
    return;
}

void sub_142dc99d0(uint32_t a1, uint64_t a2, float a3)
{
    return;
}

int8_t sub_142dc9a10(uint32_t a1)
{
    return a1 + 300 >= *(uint32_u *)&g_14abbef40;
}

int32_t sub_142dc9a20(struct s_142dc9a20_0 *a1, struct s_142dc9a20_1 *a2, void *a3)
{
    struct s_140d154f0_0 *v1;
    uint64_t v2, v8, v9;
    uint32_t v3;
    struct s_143061d50_0 *v4;
    struct s_142dc9a20_32 *v5;
    struct s_142dc9a20_34 *v6;
    struct s_142dc9a20_35 *v7;
    uint8_t local_41;
    uint8_t local_40[16];

    *(uint32_u *)a3 = 0;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_140d154f0_0 *)sub_144fa4a90(a2->f0x9c_32);
    v2 = sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL || v2 == 0) {
        return 0;
    }
    sub_140d154f0(v1, local_40);
    v3 = *(uint32_u *)local_40;
    if (v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141614630(a1, a2) == 0) {
        local_41 = 0;
        if ((uint8_t)sub_1412005d0(a1, v3, &local_41, a2) == 0) {
            return 0;
        }
        sub_142dc9bc0(local_40, a1, v3, a2);
        if (*(uint64_u *)local_40 == 0 || *(uint64_u *)&local_40[8] == 0) {
            v4 = NULL;
            return sub_143061d50(v4, a3, 1);
        }
        v5 = (struct s_142dc9a20_32 *)sub_1450ab0d0(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = *(ptr_u *)(v5->f0x198_64 + 16);
            v7 = (struct s_142dc9a20_35 *)sub_140dfa9b0(v6->f0x60_32, v6->f0x68_64, local_40);
            if (v7 != NULL) {
                v4 = (struct s_143061d50_0 *)v7->f0x78_64;
                return sub_143061d50(v4, a3, 1);
            }
        }
    } else {
        *(uint8_t *)local_40 = 0;
        if ((uint8_t)sub_141200170(a1, local_40, v3, a2, 1) == 0 && *(uint8_t *)local_40 == 1) {
            v8 = sub_144f3a1d0(a1->f0x9c_32);
            if (v8 != 0) {
                v9 = v8 + 5136;
                if ((uint8_t)sub_141f88790(v9) != 0) {
                    v4 = (struct s_143061d50_0 *)sub_142dc90c0(a1, sub_140fba6c0(v9, 0));
                    return sub_143061d50(v4, a3, 1);
                }
            }
        }
    }
    v4 = NULL;
    return sub_143061d50(v4, a3, 1);
}

uint64_t sub_142dc9bc0(void *a1, struct s_142dc9bc0_1 *a2, uint32_t a3, struct s_142dc9bc0_3 *a4)
{
    uint64_t v1, v7;
    void *v2, *v8;
    uint8_t v3;
    struct s_142dc9bc0_32 *v4;
    uint32_t v5, v6;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (v1 == 0) {
        return sub_142dc9cf0(a1, a2, a3, a4);
    }
    v2 = (void *)(v1 + 6392);
    sub_140004b40(v2);
    v3 = a4->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a4 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    local_54 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    sub_145ecb5b0(v1 + 6376, local_50, &local_54);
    v6 = *(uint32_u *)&local_50[12];
    v7 = (v6 & 0xf) * 48 + ((uint64_t)(v6 >> 4) * 784 + *(uint64_u *)local_50);
    v8 = (void *)(v7 + 40);
    if (*(uint8_t *)v8 != 1) {
        sub_142dc9cf0(a1, a2, a3, a4);
        sub_140ba4f50(v8, a1);
    } else {
        *(uint128_u *)a1 = *(uint128_u *)(v7 + 48);
    }
    return sub_144d9dab0(v2);
}

uint64_t sub_142dc9cf0(void *a1, struct s_142dc9cf0_1 *a2, uint32_t a3, struct s_1416149b0_1 *a4)
{
    struct s_145d19450_2 *v1;
    void *v2, *v3;
    uint128_t v4;
    uint8_t local_44[28];

    v1 = (struct s_145d19450_2 *)sub_140081790(a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)sub_1450ab0d0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2 + 400;
            sub_145899a70(local_44);
            v1 = (struct s_145d19450_2 *)sub_145d19450(v3, a4, v1, local_44);
            v4 = *(uint128_u *)v1;
            *(uint128_u *)a1 = v4;
            return (uint64_t)v1;
        }
        v1 = (struct s_145d19450_2 *)v2;
    }
    v4 = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)a1 = v4;
    return (uint64_t)v1;
}
