#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5b80.h"
#include "americas/src/sub_story/game/physics/physics_1424e8960.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_1452588f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145258af0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413a4c00(uint64_t a1)
{
    uint32_t v1, v7, v8, v9;
    void *v2, *v5;
    uint8_t v3;
    uint64_t v4, v6;

    v1 = *(uint32_u *)&g_14a922dcc;
    for (;;) {
        if (v1 == 0) break;
        v2 = (void *)(*(uint64_u *)&g_14a922dd8 + (uint64_t)*(uint32_u *)&g_14a922dd0 * 80);
        v3 = (uint8_t)sub_1413a4ce0(v2 + 32);
        if (v3 == 0) {
            sub_1413a4e20(a1, v2);
            if (*(uint8_t *)(v2 + 73) != 1) break;
        }
        v4 = *(uint64_u *)&g_14a922dd8 + (uint64_t)*(uint32_u *)&g_14a922dd0 * 80;
        sub_140d95680(v4 + 32);
        *(uint32_u *)(v4 + 12) = 0;
        v5 = (void *)(v4 + 16);
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v4 + 8) = 0;
        *(uint64_u *)v5 = 0;
        v7 = *(uint32_u *)&g_14a922dd0;
        v8 = *(uint32_u *)&g_14a922dc8;
        *(uint32_u *)&g_14a922dd0 = v7 + (uint64_t)-(v7 + 1 < v8 ? 0 : v8) + 1;
        v9 = *(uint32_u *)&g_14a922dcc - 1;
        *(uint32_u *)&g_14a922dcc = v9;
        if (v3 == 0) break;
        v1 = v9;
    }
    return;
}

int8_t sub_1413a4ce0(struct s_1413a4ce0_0 *a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v5, v7, v15;
    uint32_t v4, v8, v9, v10, v11, v13;
    int32_t v12;
    struct s_1413a4ce0_32 *v14;
    uint32_t local_14;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 != 0) break;
            v3 = v3 + 1;
            if (v1 == v3) goto L_b8;
        }
        v5 = ((uint32_t)(uint16_t)v3 << 5) | ctz32(v4);
        for (;;) {
            if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v5 << 1)) < 0) {
                sub_1413a52c0(a1, 6);
                return 1;
            }
            v6 = (void *)a1->f0x10_64;
            v7 = (uint32_t)((int32_t)((int32_t)v5 > -1 ? (uint32_t)v5 : (uint32_t)(v5 + 31)) >> 5);
            v8 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v5 & 0x1f) + 1)) & *(uint32_u *)(v6 + (v7 << 2));
            if (v8 != 0) {
                v9 = v8;
            } else {
                v10 = (uint32_t)a1->f0x18_16 - 1;
                do {
                    if (v10 == (uint32_t)v7) goto L_b8;
                    v7 = (uint32_t)v7 + 1;
                    v11 = *(uint32_u *)(v6 + (v7 << 2));
                } while (v11 == 0);
                v9 = v11;
            }
            v12 = ((uint32_t)v7 << 5) | ctz32(v9);
            if (((v12 == -1) | (v12 >= a1->f0x1a_16)) != 0) break;
            v5 = (uint32_t)v12;
        }
    }
L_b8:
    sub_1454bfed0(&local_14, a1->f0x0_32);
    v13 = local_14;
    if (v13 == 0) {
        sub_1413a52c0(a1, 6);
        return 1;
    }
    v14 = (struct s_1413a4ce0_32 *)sub_144f61f30(v13);
    if (v14 == NULL) {
        sub_1413a52c0(a1, 6);
        return 1;
    }
    if (v14->f0x344_8 == 7) {
        sub_1413a52c0(a1, 6);
        return 1;
    }
    v15 = sub_144f61f30(local_14) + 836;
    if (*(uint8_t *)v15 == 4 || *(uint8_t *)v15 == 5 || *(uint8_t *)v15 == 6) {
        sub_1413a52c0(a1, 6);
        return 1;
    }
    return 0;
}

void sub_1413a4e20(uint64_t a1, struct s_1413a4e20_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v19, v23, v26, v28, v33, v34, v35, v37;
    void *v2, *v13, *v15, *v21, *v24, *v27, *v29, *v38, *v45;
    uint64_t v6, v7, v8, v14, v20, v22, v25, v30, v31, v36, v43, v44, v46, v47;
    struct s_1413a4e20_33 *v11;
    struct s_1452588f0_0 *v16;
    int16_t v17, v18;
    uint16_t v32, v42;
    bool v39;
    int32_t v40;
    uint128_t v41;
    uint8_t local_126[34];
    uint8_t local_104[28];
    uint64_t local_e8;
    uint8_t local_e0[32];
    uint8_t local_c0[2];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    a2->f0x0_32 = a2->f0x0_32 + 1;
    *(uint32_u *)&local_126[18] = (uint32_t)sub_141fc5b80();
    v1 = *(uint32_u *)&g_14a922bf8;
    v2 = *(ptr_u *)&g_14a922c00;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        *(uint64_u *)&local_104[12] = a1;
        *(ptr_u *)&local_104[4] = v2;
        *(uint32_u *)&local_126[30] = v3;
        *(uint32_u *)&local_126[2] = 0;
        *(uint64_u *)&local_104[20] = v6 + 16;
        v8 = v7 + 16;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(*(uint64_u *)&local_104[4] + v8 + 8);
            v12 = v11->f0x4_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x8_64;
                v14 = (uint64_t)v12 * 224;
                v15 = v13;
                for (;;) {
                    if (v9 <= a2->f0x4_32) {
                        v9 = v9 + 1;
                    } else {
                        a2->f0x4_32 = v9;
                        v9 = v9 + 1;
                        if (*(uint8_t *)(v13 + 32) != a2->f0x48_8) goto continue_b32;
                        v16 = *(ptr_u *)&local_104[12];
                        sub_1452588f0(v16, v13, 0);
                        *(uint32_u *)local_104 = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_145258af0(local_c0, v16, local_104);
                        if (*(uint8_t *)local_c0 == 1) {
                            *(uint16_u *)local_126 = 0;
                            *(ptr_u *)local_e0 = &local_e8;
                            *(ptr_u *)&local_e0[8] = (void *)sub_142b2bf70;
                            local_e8 = (uint64_t)local_126;
                            *(ptr_u *)&local_e0[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
                            sub_142b2bf80(*(uint64_u *)&local_104[12], local_e0);
                            v17 = *(uint16_u *)local_126;
                            v18 = a2->f0x18_16;
                            if (v17 <= v18) {
                                if (v17 == v18) {
                                    v19 = a2->f0xc_32;
                                    if (v19 != a2->f0x8_32) {
                                        v20 = v19;
                                        v21 = (void *)a2->f0x10_64;
                                    } else {
                                        v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                                        *(uint64_u *)&local_126[6] = v22;
                                        v21 = (void *)sub_144d9c140(8, v22 << 3);
                                        v23 = a2->f0xc_32;
                                        if (v23 != 0) {
                                            v24 = (void *)a2->f0x10_64;
                                            *(ptr_u *)&local_126[22] = v21;
                                            memcpy(v21, v24, (uint64_t)v23 << 3);
                                            v21 = *(ptr_u *)&local_126[22];
                                        }
                                        v25 = a2->f0x10_64;
                                        if (v25 != 0) {
                                            *(ptr_u *)&local_126[22] = v21;
                                            sub_144d9c130(v25);
                                            v21 = *(ptr_u *)&local_126[22];
                                        }
                                        v26 = *(uint64_u *)&local_126[6];
                                        a2->f0x10_64 = (uint64_t)v21;
                                        a2->f0x8_32 = v26;
                                        v20 = a2->f0xc_32;
                                    }
                                    a2->f0xc_32 = v20 + 1;
                                    *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = v15;
                                }
                            } else {
                                a2->f0xc_32 = 0;
                                if (a2->f0x8_32 == 0) {
                                    v27 = (void *)sub_144d9c140(8, 8);
                                    v28 = a2->f0xc_32;
                                    if (v28 != 0) {
                                        v29 = (void *)a2->f0x10_64;
                                        *(ptr_u *)&local_126[6] = v27;
                                        memcpy(v27, v29, (uint64_t)v28 << 3);
                                        v27 = *(ptr_u *)&local_126[6];
                                    }
                                    v30 = a2->f0x10_64;
                                    if (v30 != 0) {
                                        *(ptr_u *)&local_126[6] = v27;
                                        sub_144d9c130(v30);
                                        v27 = *(ptr_u *)&local_126[6];
                                    }
                                    a2->f0x10_64 = (uint64_t)v27;
                                    a2->f0x8_32 = 1;
                                    v31 = a2->f0xc_32;
                                    v32 = *(uint16_u *)local_126;
                                } else {
                                    v31 = 0;
                                    v27 = (void *)a2->f0x10_64;
                                    v32 = v17;
                                }
                                a2->f0xc_32 = v31 + 1;
                                *(ptr_u *)(v27 + ((uint64_t)(uint32_t)v31 << 3)) = v15;
                                a2->f0x18_16 = v32;
                            }
                        }
                        v33 = v10 + *(uint8_t *)&local_c0[1];
                        if (v33 > 1) {
                            return;
                        }
                        v34 = *(uint32_u *)&local_126[2] + 1;
                        *(uint32_u *)&local_126[2] = v34;
                        if (v34 > *(uint32_u *)&local_126[18]) goto break_b47;
                        v10 = v33;
                    }
                continue_b32:
                    if (v14 == 224) break;
                    v13 = v13 + 224;
                    v14 = v14 - 224;
                    v15 = v15 + 224;
                }
            }
            v35 = *(uint32_u *)&local_126[30];
            v36 = *(uint64_u *)&local_104[20];
            if (v4 == v35) {
                v37 = v35;
                goto continue_b46;
            }
            v38 = *(ptr_u *)&local_104[4];
            v37 = v4 + 1;
            for (;;) {
                v39 = v37 == v35;
                if (v37 >= v35) {
                    if (v39) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) goto continue_b46;
                v37 = v37 + 1;
            }
            v37 = v35;
        continue_b46:
            v8 = (uint64_t)(v37 >> 4) * 272 + (uint8_t)(v37 << 4) + 16;
            v4 = v37;
        } while (v8 != v36);
    break_b47:
        if (*(uint32_u *)&local_126[2] > *(uint32_u *)&local_126[18]) {
            return;
        }
    }
    v40 = a2->f0xc_32;
    if (v40 == 0) {
        v41 = 0;
        v42 = 0;
    } else {
        v43 = *(uint64_u *)&g_146df5b88;
        v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
        *(uint64_u *)&g_146df5b88 = v44;
        v41 = *(uint128_t *)*(uint64_u *)(a2->f0x10_64 + ((uint64_t)f32_to_i32_trunc((float)v40 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v44 & 0x7fff)) << 3));
        v42 = a2->f0x18_16;
    }
    v45 = (void *)a2 + 32;
    v46 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v46 != 0) {
        v47 = a2->f0x40_64;
        *(uint128_t *)v46 = v41;
        *(uint16_u *)(v46 + 16) = v42;
        *(uint64_u *)(v46 + 24) = v47;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1424e8960;
    *(ptr_u *)&local_99[73] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_140d96ff0(v45, local_a8);
    a2->f0x49_8 = 1;
    return;
}
