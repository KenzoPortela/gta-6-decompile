#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a07e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0870.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f9b50.h"
#include "americas/src/sub_story/game/network/network_1415107e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaea0.h"
#include "americas/src/sub_story/game/task/ai_142d02490.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_145155d60.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"

void sub_1411ccdd0(void *a1, struct s_1411ccdd0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_145155d60_0 *v1;
    void *v2;
    uint8_t v3;
    struct s_1411ccdd0_32 *v4;
    struct s_1410f8f10_0 *v5;
    uint32_t v6;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_145155d60_0 *)a5;
    v2 = (void *)a6;
    v3 = a7;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    sub_145155d60(v1);
    *(uint32_u *)v2 = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_1411ccf90(a2, v3) == 0), 1)) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v4 = (struct s_1411ccdd0_32 *)a2->f0x0_64;
    if (v4->f0x10_32 != 0 || v4->f0x18_32 != 0 || v4->f0x20_32 != 0 || v4->f0x28_32 != 0) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    local_4c = 0x3fffff;
    local_51 = 0;
    local_50 = 0;
    if (v4->f0x4c_32 == 0) {
        sub_1411ccf60(&local_44, a2->f0x7c_32, a2->f0x80_32);
        if (local_44 == 0) {
            sub_1411cd590((void *)a2 + 112, &local_4c, &local_51, &local_50);
            if ((~local_4c & 0x3fffff) != 0) goto L_b11;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1411cd110(a2->f0x7c_32, a2->f0x80_32) != 0), 0)) {
        v5 = (struct s_1410f8f10_0 *)sub_1404a0870(a2->f0x70_32);
        local_48 = a2->f0x88_32;
        sub_1410f8f10(v5, &local_50, &local_48);
    }
L_b11:
    v6 = local_50;
    if (__builtin_expect(!!((local_51 & (v6 == 0)) == 0), 0)) {
        *(uint32_u *)(a2->f0x0_64 + 16) = v6;
        sub_1411cd1c0(a1, a2, 1, 1, a3, a4, v1);
        if ((~*(uint32_u *)a1 & 0x3fffff) != 0) {
            *(uint32_u *)v2 = 2;
            return;
        }
        *(uint32_u *)(a2->f0x0_64 + 16) = 0;
    }
    *(uint32_u *)a1 = 0x3fffff;
    return;
}

void sub_1411ccf60(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1404a07e0(a1, sub_14522eed0(*(uint64_u *)&g_14a1e89d8, a2), a3); return;
}

int32_t sub_1411ccf90(struct s_1411ccf90_0 *a1, uint8_t a2)
{
    struct s_1411ccf90_36 *v1;
    struct s_1411ccf90_37 *v2;
    int32_t v3, v4, v11, v14, v19;
    void *v5;
    uint64_t v6, v8, v15;
    struct s_1411ccf90_33 *v7;
    struct s_1411ccf90_32 *v9;
    uint16_t v10, v18;
    uint8_t v12;
    bool v13, v20, v21;
    struct s_1411ccf90_35 *v16;
    struct s_1411ccf90_34 *v17;

    if (__builtin_expect(!!(*(uint8_t *)&g_147f0ded5 != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint8_t)sub_1408ac830(20, 0, 1, 1) == 0) {
            return 0;
        }
        v1 = *(ptr_u *)&g_1499aadd8;
        if (v1->f0xc_32 - v1->f0x10_32 < 5) {
            return 0;
        }
        v2 = *(ptr_u *)&g_1499ab7a8;
        if (v2->f0xc_32 - v2->f0x10_32 <= 4) {
            return 0;
        }
    }
    v3 = a1->f0x70_32;
    if (sub_1404a0870(v3) == 0) {
        return 0;
    }
    if (sub_144e929d0(v3) == 0) {
        return 0;
    }
    v4 = a1->f0x74_32;
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = (uint64_t)v4 & 0xffff;
    if (v6 == 0xffff) {
        v7 = NULL;
        v8 = v3;
    } else if ((uint32_t)v6 > 4799) {
        v7 = NULL;
        v8 = v3;
    } else {
        v9 = *(ptr_u *)(v5 + (v6 << 3) + 3120);
        if (v9 == NULL) {
            v7 = NULL;
            v8 = v3;
        } else {
            v10 = v9->f0x8_16;
            v11 = v4 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (v11 >= v10 || (v12 | v13) == 0) {
                v7 = NULL;
                v8 = v10;
            } else {
                v7 = (struct s_1411ccf90_33 *)((uint64_t)v11 * 52 + v9->f0x0_64);
                v8 = v10;
            }
        }
    }
    v14 = a1->f0x78_32;
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff) {
        v16 = NULL;
    } else if ((uint32_t)v15 > 4799) {
        v16 = NULL;
    } else {
        v17 = *(ptr_u *)(v5 + (v15 << 3) + 3120);
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x8_16;
            v19 = v14 >> 16;
            v20 = v18 != 0;
            v21 = v17->f0x48_16 != 0;
            if (v19 >= v18 || (v20 | v21) == 0) {
                v16 = NULL;
            } else {
                v16 = (struct s_1411ccf90_35 *)((uint64_t)v19 * 52 + v17->f0x0_64);
            }
        }
    }
    if ((v7 == NULL || (v7->f0xf_8 & 4) == 0) && (v16 == NULL || (v16->f0xf_8 & 4) == 0)) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_1411cd110(uint32_t a1, int32_t a2)
{
    float v1;
    struct s_1411cd110_34 *v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a2 < 0), 0)) {
        v1 = 0.0f;
    } else if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(uint32_t)a2 << 3)) + 92) == 0) {
        v1 = 0.0f;
    } else {
        v1 = 1.0f;
    }
    v2 = (struct s_1411cd110_34 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, a1);
    if (v2 != NULL) {
        v1 = (float)(int32_t)(uint32_t)v2->f0x44_8 * 0.01f;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = v3 >> 32;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
    *(uint64_u *)&g_146df5b88 = v5;
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v1 > (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f);
}

void sub_1411cd1c0(void *a1, struct s_1411cd1c0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145155d60_0 *v1;
    void *v2, *v15;
    uint64_t v3, v6, v7, v14, v22, v25;
    struct s_1411cd1c0_32 *v4;
    uint32_t v5, v8, v9, v11, v16, v23, v26, v28, v30;
    bool v10, v27, v32, v36;
    int8_t v12, v13, v17;
    struct s_1411cd1c0_33 *v18;
    struct s_1415107e0_0 *v19;
    int32_t v20;
    struct s_1411cd1c0_34 *v21;
    struct s_1410f9b50_1 *v24;
    uint64_t v29, v31, v33, v34, v35;
    uint8_t local_e9;
    uint64_t local_e8;
    uint8_t local_dc[12];
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[112];

    v1 = (struct s_145155d60_0 *)a7;
    v2 = (void *)a6;
    *(uint32_u *)a5 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    sub_145155d60(v1);
    v3 = sub_144e929d0(a2->f0x70_32);
    if (v3 == 0) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v4 = (struct s_1411cd1c0_32 *)a2->f0x0_64;
    if (v4->f0x52_8 == 1) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v5 = v4->f0x4c_32;
    local_e9 = a4;
    local_e8 = (uint64_t)a1;
    *(uint64_u *)&local_dc[4] = v3;
    if (v5 == 0) {
        sub_1411ccf60(local_dc, a2->f0x7c_32, a2->f0x80_32);
        v6 = *(uint32_u *)local_dc;
    } else {
        *(uint32_u *)local_dc = v5;
        v6 = v5;
    }
    v7 = sub_14310de00(a2, v6);
    v8 = *(uint32_u *)&g_148001d20;
    for (;;) {
    continue_b7:
        if ((v8 & 0x10000ff) == 0) {
            v9 = atomic_cas32((uint64_t)&g_148001d20, v8, v8 | 0x1000000);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = *(uint32_u *)local_dc;
            v12 = (uint8_t)sub_14310e0b0(a2, v11);
            v13 = ~((uint8_t)v7 | v12) & a3;
            if (v12 != 0) {
                v14 = 0;
                v15 = (void *)a5;
            } else {
                v15 = (void *)a5;
                if ((uint8_t)v7 != 1) {
                    v14 = 0;
                } else {
                    v14 = sub_14310e390(a2, v11);
                }
            }
            if ((v13 | (uint8_t)v14) != 1) {
                if (v12 != 0) {
                    sub_141ffaac0(a2);
                }
            } else {
                sub_14310e620(a2, v11);
            }
            sub_140465670(&g_148001d20);
            if ((uint8_t)v7 == 0) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            sub_141ffaea0(&local_c4, a2, v15);
            v16 = local_c4;
            if (__builtin_expect(!!((~v16 & 0x3fffff) == 0), 0)) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            v17 = (uint8_t)sub_14310e710(v16, v11);
            if ((a3 | v17) == 0) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            v18 = (struct s_1411cd1c0_33 *)sub_144e929d0(v16);
            if (v18 == NULL || *(uint64_u *)v18->f0xf8_64 == 0) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            v19 = *(ptr_u *)&local_dc[4];
            if (local_e9 == 0) {
                if ((uint8_t)sub_1415107e0(v19, v18, (void *)a2 + 16, a2->f0x50_64) == 0) {
                    *(uint32_u *)local_e8 = 0x3fffff;
                    return;
                }
            }
            if (v17 != 0) {
                sub_14310e860(v16);
            }
            local_d0 = 0;
            v20 = *(uint32_u *)v15;
            if (v20 < 0) {
                v21 = NULL;
            } else {
                *(uint16_u *)local_b8 = a2->f0x88_16;
                v22 = sub_140950110((uint32_t)v20, v16, &local_d0, local_b8);
                *(uint32_u *)a6 = v22;
                v21 = (struct s_1411cd1c0_34 *)local_d0;
                if (v21 != NULL) {
                    v23 = v21->f0x24_32;
                    if (v23 != 0) {
                        sub_142d02490(v23, v21->f0x28_64, local_b8, a2->f0x88_16);
                        *(uint32_u *)(a7 + 72) = *(uint32_u *)local_b8;
                        *(uint32_u *)local_e8 = v16;
                        return;
                    }
                }
            }
            local_c0 = a2->f0x58_64;
            *(uint8_t *)local_b8 = 0;
            *(uint32_u *)&local_b8[8] = 0;
            *(v256_u *)&local_b8[72] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_b8[104] = 0x101010100000000;
            *(uint32_u *)&local_b8[4] = a2->f0x70_32;
            *(uint128_u *)&local_b8[12] = *(uint128_u *)&a2->f0x7c_32;
            *(ptr_u *)&local_b8[56] = &local_c0;
            *(ptr_u *)&local_b8[64] = (void *)a2 + 96;
            *(uint8_t *)&local_b8[50] = 0;
            *(uint16_u *)&local_b8[48] = 0;
            v24 = (struct s_1410f9b50_1 *)a7;
            *(uint128_t *)&local_b8[32] = *(uint128_t *)((void *)a2 + 64);
            *(uint8_t *)&local_b8[48] = a2->f0x8c_8;
            *(uint8_t *)&local_b8[49] = 1;
            sub_1410f9b50(local_b8, v24, v16, v21);
            *(uint32_u *)local_e8 = v16;
            return;
        }
        v25 = v8;
        v26 = atomic_cas32((uint64_t)&g_148001d20, v8, v8 + 0x10000);
        v27 = v8 == v26;
        if (v8 != v26) {
            v8 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)*(uint64_u *)&g_148001d30 >> 7) & 0xffffff;
        v29 = *(uint64_u *)&g_148001d30;
        v30 = v28;
        while (v30 != 0) {
            if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                pause();
                v29 = *(uint64_u *)&g_148001d30;
            } else {
                v31 = atomic_cas64((uint64_t)&g_148001d30, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                v32 = v29 == v31;
                v33 = v32 ? v29 : v31;
                if (v29 == v33) {
                    v8 = v25;
                    goto continue_b7;
                }
                v29 = v33;
            }
            v30 = v30 - 1;
        }
        v34 = *(uint64_u *)&g_148001d30;
        do {
            *(uint64_u *)local_b8 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_148001d30, 1, local_b8) != 0) {
                    v8 = v25;
                    goto continue_b7;
                }
            }
            v35 = atomic_cas64((uint64_t)&g_148001d30, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_b8 != (uint64_t)v34);
        v8 = v25;
    }
}

void sub_1411cd590(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v6, v10, v11, v13, v17, v18, v20, v21, v22, v25, v26, v30, v34, v36, v39, v41,
        v43;
    uint64_t v2, v7, v8, v15, v16, v23, v24, v28, v32, v33, v38;
    bool v5, v37, v40, v45, v49;
    struct s_1411cd590_32 *v9;
    void *v12, *v19, *v29, *v31, *v35;
    uint8_t v14, v27;
    int64_t v42, v44, v46, v47, v48;
    uint32_t local_7c;
    uint8_t local_78[56];

    *(uint32_u *)a2 = 0x3fffff;
    *(uint8_t *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = *(uint32_u *)a1;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = sub_1404a0870(v1);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_78[48] = v2;
    *(ptr_u *)&local_78[32] = a3;
    *(ptr_u *)&local_78[8] = a2;
    v3 = *(uint32_u *)&g_148001d20;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x1ff0000) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&g_148001d20, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_14a1f22b4;
            *(ptr_u *)&local_78[40] = a4;
            if (v6 == 0) {
                sub_140323580(&g_148001d20); return;
            }
            v7 = (uint64_t)&g_14a1f22b8;
            v8 = (uint64_t)v6 * 2504 + (uint64_t)&g_14a1f22b8;
            do {
                if (*(uint8_t *)(v7 + 12) != 0 || *(uint32_u *)(v7 + 4) != 0) goto continue_b24;
                v9 = *(ptr_u *)&local_78[48];
                v10 = *(uint32_u *)v7;
                v11 = v9->f0x14_32;
                if (v11 != 0) {
                    v12 = (void *)v9->f0x18_64;
                    v13 = v10 & 0x3fffff;
                    v14 = v13 != 0x3fffff;
                    v15 = (uint64_t)v11 << 3;
                    v16 = 0;
                    do {
                        v17 = *(uint32_u *)(v12 + v16) & 0x3fffff;
                        if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v13 == v17) & v14) : (uint32_t)(v13 == 0x3fffff)) == 1) {
                            *(uint32_u *)*(uint64_u *)&local_78[8] = v10;
                            sub_140323580(&g_148001d20); return;
                        }
                        v16 = v16 + 8;
                    } while (v15 != v16);
                }
                v18 = v9->f0x0_32;
                v19 = (void *)v9->f0x8_64;
                local_7c = v10;
                v20 = v18 << 4;
                if (v20 == 0) {
                    v21 = 0;
                } else {
                    v21 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
                        v22 = v21 + 1;
                        if (v20 == v22) {
                            v21 = v20;
                            break;
                        }
                        v21 = v22;
                    }
                }
                v23 = (uint64_t)(v18 & 0xfffffff) * 400;
                v24 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
                if (v24 == v23) goto continue_b24;
                v25 = local_7c;
                *(uint64_u *)&local_78[24] = v8;
                *(uint64_u *)&local_78[16] = v23 + 16;
                v26 = v25 & 0x3fffff;
                v27 = v26 != 0x3fffff;
                v28 = v24 + 16;
                do {
                    v29 = v19 + v28;
                    v30 = *(uint32_u *)(v29 + 12);
                    if (v30 != 0) {
                        v31 = *(ptr_u *)(v29 + 16);
                        v32 = (uint64_t)v30 << 3;
                        v33 = 0;
                        do {
                            v34 = *(uint32_u *)(v31 + v33) & 0x3fffff;
                            if ((uint8_t)(v34 != 0x3fffff ? (uint32_t)((v26 == v34) & v27) : (uint32_t)(v26 == 0x3fffff)) == 1) {
                                v35 = *(ptr_u *)&local_78[40];
                                *(uint32_u *)*(uint64_u *)&local_78[8] = local_7c;
                                *(uint8_t *)*(uint64_u *)&local_78[32] = 1;
                                *(uint32_u *)v35 = *(uint32_u *)v29;
                                sub_140323580(&g_148001d20); return;
                            }
                            v33 = v33 + 8;
                        } while (v32 != v33);
                    }
                    v8 = *(uint64_u *)&local_78[24];
                    if (v21 == v20) {
                        v36 = v20;
                        goto continue_b50;
                    }
                    v36 = v21 + 1;
                    for (;;) {
                        v37 = v36 == v20;
                        if (v36 >= v20) {
                            if (v37) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) goto continue_b50;
                        v36 = v36 + 1;
                    }
                    v36 = v20;
                continue_b50:
                    v28 = (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf) * 24 + 16;
                    v21 = v36;
                } while (v28 != *(uint64_u *)&local_78[16]);
            continue_b24:
                v7 = v7 + 2504;
            } while (v7 != v8);
            sub_140323580(&g_148001d20); return;
        }
        v38 = v3;
        v39 = atomic_cas32((uint64_t)&g_148001d20, v3, v3 + 256);
        v40 = v3 == v39;
        if (v3 != v39) {
            v3 = v40 ? v38 : (uint64_t)v39;
            continue;
        }
        v41 = ((uint32_t)*(uint64_u *)&g_148001d28 >> 7) & 0xffffff;
        if (v41 != 0) {
            v42 = *(uint64_u *)&g_148001d28;
            v43 = v41;
            for (;;) {
                if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                    pause();
                    v42 = *(uint64_u *)&g_148001d28;
                } else {
                    v44 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                    v45 = v42 == v44;
                    v46 = v45 ? v42 : v44;
                    if (v42 == v46) goto L_b19;
                    v42 = v46;
                }
                if (v43 == 1) break;
                v43 = v43 - 1;
            }
        }
        v47 = *(uint64_u *)&g_148001d28;
        do {
            *(uint64_u *)local_78 = v47;
            for (; v47 <= 4294967295; v47 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_148001d28, 1, local_78) != 0) goto L_b19;
            }
            v48 = atomic_cas64((uint64_t)&g_148001d28, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
            v49 = v47 == v48;
            v47 = v49 ? v47 : v48;
        } while (*(uint64_u *)local_78 != (uint64_t)v47);
    L_b19:
        v3 = v38;
    }
}
