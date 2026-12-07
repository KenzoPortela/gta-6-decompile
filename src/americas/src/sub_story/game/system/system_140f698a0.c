#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/system/system_1404a2150.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a24f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/task/ai_142d02490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_140f698a0(struct s_140f698a0_0 *a1, struct s_140f698a0_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v7, v14, v16, v23, v27;
    int32_t v2, v4;
    uint64_t v6, v8, v9, v10, v13, v15, v17, v18, v19, v22, v28, v29;
    void *v11, *v20, *v24, *v25;
    uint16_t v12, v21;
    struct s_140f698a0_32 *v26, *v30;
    uint8_t local_128[32];
    uint8_t local_108[4];
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[112];
    uint64_t local_80;
    uint8_t local_78[8];

    *(uint32_u *)a3 = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_140f69c00(a1, 0) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140f69db0(a1->f0x7c_32, a1->f0x88_32, a4) == 0) {
        return;
    }
    v1 = a1->f0x70_32;
    if (sub_140f69c70(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_1404a1da0(v1, a1->f0x0_64) == 0) {
        return;
    }
    *(uint64_u *)local_78 = 6;
    if (__builtin_expect(!!((uint8_t)sub_140f69f50(a1, local_78, &local_104, 1) == 0), 0)) {
        v2 = *(uint32_u *)a3;
        if (v2 >= 0) {
            *(uint64_u *)(a1->f0x0_64 + ((int64_t)v2 << 3)) = 0xffffffff00000000;
            *(uint32_u *)a3 = 0xffffffff;
        }
    } else {
        v3 = *(uint32_u *)&local_78[4];
        local_80 = a1->f0x58_64;
        *(uint8_t *)local_f8 = 0;
        *(uint32_u *)&local_f8[8] = 0;
        *(v256_u *)&local_f8[72] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[104] = 0x101010100000000;
        *(uint32_u *)&local_f8[4] = a1->f0x70_32;
        *(uint128_u *)&local_f8[12] = *(uint128_u *)&a1->f0x7c_32;
        *(ptr_u *)&local_f8[56] = &local_80;
        *(ptr_u *)&local_f8[64] = (void *)a1 + 96;
        *(uint8_t *)&local_f8[50] = 0;
        *(uint16_u *)&local_f8[48] = 0;
        *(uint128_t *)&local_f8[32] = *(uint128_t *)((void *)a1 + 64);
        *(uint8_t *)&local_f8[48] = a1->f0x8c_8;
        *(uint8_t *)&local_f8[49] = 1;
        if (v3 == 0) {
            return;
        }
        v4 = local_104;
        v5 = v4 << 16;
        if (v4 < 0) {
            v6 = 0;
            for (;;) {
                v7 = a2->f0x4_32;
                if (v7 != a2->f0x0_32) {
                    v8 = v7;
                } else {
                    sub_140f69e40(a2, (v7 < 2 ? 1 : v7 >> 1) + v7);
                    v8 = a2->f0x4_32;
                }
                v9 = a2->f0x8_64;
                a2->f0x4_32 = v8 + 1;
                v10 = (uint32_t)v8;
                v11 = (void *)((v10 << 7) + (v10 << 3) + v9);
                if (v9 == 0) {
                    v12 = *(uint16_u *)(v11 + 124);
                } else {
                    sub_145155ab0(v11);
                    v12 = 0x4000;
                }
                v13 = (uint64_t)local_128 + (v6 << 3);
                v14 = *(uint32_u *)(v13 + 184);
                *(uint32_u *)(v11 + 120) = v14;
                *(uint32_u *)(v11 + 132) = *(uint32_u *)(v13 + 188);
                *(uint32_u *)(v11 + 124) = v12 | v5;
                *(uint32_u *)(v11 + 128) = 0xffffffff;
                sub_1404a1f50(local_f8, v11, v14, 0);
                v6 = v6 + 1;
                if (v3 == v6) {
                    return;
                }
            }
        }
        v15 = 0;
        for (;;) {
            v16 = a2->f0x4_32;
            if (v16 != a2->f0x0_32) {
                v17 = v16;
            } else {
                sub_140f69e40(a2, (v16 < 2 ? 1 : v16 >> 1) + v16);
                v17 = a2->f0x4_32;
            }
            v18 = a2->f0x8_64;
            a2->f0x4_32 = v17 + 1;
            v19 = (uint32_t)v17;
            v20 = (void *)((v19 << 7) + (v19 << 3) + v18);
            if (v18 == 0) {
                v21 = *(uint16_u *)(v20 + 124);
            } else {
                sub_145155ab0(v20);
                v21 = 0x4000;
            }
            v22 = (uint64_t)local_128 + (v15 << 3);
            v23 = *(uint32_u *)(v22 + 184);
            v24 = v20 + 120;
            *(uint32_u *)v24 = v23;
            *(uint32_u *)(v20 + 132) = *(uint32_u *)(v22 + 188);
            *(uint32_u *)(v20 + 124) = v21 | v5;
            local_100 = 0;
            v25 = v20 + 128;
            *(uint32_u *)v25 = 0xffffffff;
            *(uint16_u *)local_108 = a1->f0x88_16;
            *(uint32_u *)v25 = (uint32_t)sub_140950110((uint32_t)v4, v23, &local_100, local_108);
            v26 = (struct s_140f698a0_32 *)local_100;
            if (__builtin_expect(!!(v26 != NULL), 0)) {
                v27 = v26->f0x24_32;
                if (v27 == 0) {
                    v28 = *(uint32_u *)v24;
                    sub_1404a1f50(local_f8, v20, v28, v26);
                } else {
                    sub_142d02490(v27, v26->f0x28_64, local_108, a1->f0x88_16);
                    *(uint32_u *)(v20 + 72) = *(uint32_u *)local_108;
                }
            } else {
                v29 = *(uint32_u *)v24;
                v30 = NULL;
                sub_1404a1f50(local_f8, v20, v29, v30);
            }
            v15 = v15 + 1;
            if (v3 == v15) break;
        }
    }
    return;
}

int32_t sub_140f69c00(struct s_140f69c00_0 *a1, uint8_t a2)
{
    struct s_140f69c00_32 *v1;
    uint32_t v2, v3;

    if (*(uint8_t *)&g_147f0ded4 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint8_t)sub_1408ac830(20, 0, 1, 1) == 0) {
            return 0;
        }
        v1 = *(ptr_u *)&g_1499ab7a8;
        if (v1->f0xc_32 - v1->f0x10_32 <= 19) {
            return 0;
        }
    }
    v2 = a1->f0x70_32;
    if (sub_140f69c70(v2) != 0) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(sub_144e929d0(v2) != 0);
        return v3;
    }
    return 0;
}

void *sub_140f69c70(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    void *v3, *v11, *v14;
    bool v5, v18;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_14a1f22a0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = *(ptr_u *)&g_14a1f22a8;
    } else {
        v4 = a1 & 0x3fffff;
        v3 = *(ptr_u *)&g_14a1f22a8;
        v5 = v4 != 0x3fffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = v1 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v3 + (uint64_t)v10 * 784;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    v17 = *(uint32_u *)(v14 + v16 * 48) & 0x3fffff;
                    if ((uint8_t)(v17 != 0x3fffff ? (uint32_t)((v4 == v17) & v5) : (uint32_t)(v4 == 0x3fffff)) != 0) {
                        v2 = v16 | (v10 << 4);
                        v18 = v2 == -1;
                        return (void *)(v18 ? 0 : (v18 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 8);
                    }
                    v19 = (v15 - 1) & v15;
                    if (v19 == 0) break;
                    v15 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    v18 = v2 == -1;
    return (void *)(v18 ? 0 : (v18 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 8);
}

uint64_t sub_140f69db0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    float v2;
    int32_t v4;
    uint64_t local_30;

    v1 = sub_14522eed0(*(uint64_u *)&g_14a1e89d8, a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0.7f;
    } else {
        v2 = (float)(int32_t)(uint32_t)*(uint8_t *)(a3 + v1 + 69) * 0.01f;
    }
    sub_144e523e0(&local_30, a2);
    v3 = local_30;
    v4 = ((uint32_t)(v3 >> 32) + (uint32_t)v3 * 0x5cfaa7) & 0x7fffff;
    return ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | (uint8_t)(v2 >= (float)v4 * 1.1920929e-7f);
}

void sub_140f69e40(struct s_140f69e40_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v12, v13;
    struct s_1404539e0_0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    void *v10, *v11;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct s_1404539e0_0 *)sub_144d9c140(8, (v1 << 7) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (struct s_1404539e0_0 *)a1->f0x8_64;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 3);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_1404539e0(v6, v7);
                *(uint128_u *)((void *)v6 + 120) = *(uint128_u *)((void *)v7 + 120);
            }
            v6 = (void *)v6 + 136;
            v7 = (void *)v7 + 136;
            v8 = v8 - 136;
        } while (v8 != 0);
        v9 = 0;
        for (;;) {
            v10 = (void *)v4 + v9;
            *(uint32_u *)(v10 + 108) = 0;
            v11 = v10 + 112;
            v12 = *(uint64_u *)v11;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 104) = 0;
            *(uint64_u *)v11 = 0;
            sub_145224170(*(uint64_u *)(v10 + 88));
            v9 = v9 + 136;
            if (v5 == v9) break;
        }
    }
    v13 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_140f69f50(struct s_140f69f50_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    struct s_140f69f50_32 *v1;
    uint16_t v2;
    struct s_1404a24f0_1 *v3;
    int32_t v4, v5, v6, v7, v8, v11, v16, v37, v42, v44, v48, v52;
    uint64_t v9, v10, v12, v36, v40, v46;
    struct s_140f69f50_33 *v13;
    void *v14, *v18, *v20, *v29, *v39, *v51;
    uint32_t v15, v19, v21, v22, v23, v24, v25, v27, v28, v31, v32, v33, v34, v35, v43, v47, v49, v50,
        v53;
    struct s_140f69f50_35 *v17;
    uint128_t v26, v30;
    int64_t v38;
    struct s_140f69f50_37 *v41;
    float v45;
    uint8_t local_d8[56];
    uint32_t local_a0;
    uint8_t local_9c[12];
    uint32_t local_90;
    uint8_t local_6c[8];
    uint8_t local_4c[12];

    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_140f69f50_32 *)sub_144e929d0(a1->f0x70_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x3c8_16;
    v3 = (struct s_1404a24f0_1 *)a1->f0x0_64;
    *(uint64_u *)&local_9c[4] = a2;
    sub_1404a24f0(v2, v3, local_9c, &local_90, &local_a0);
    v4 = local_90;
    if (v4 == 0) {
        return 0;
    }
    v5 = local_a0;
    v6 = *(uint32_u *)local_9c;
    *(uint64_u *)&local_d8[48] = (uint32_t)v5;
    v7 = v4 >= v5 ? v5 : v4;
    v8 = v6 > 1 ? v6 : 1;
    v9 = *(uint64_u *)&g_146df5b88;
    v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = a1->f0x80_32;
    if (v11 < 0) {
        v12 = 0;
    } else {
        v13 = *(ptr_u *)&g_14a9ec8e0;
        v14 = (void *)v13->f0x90_64;
        v15 = *(uint32_u *)(*(uint64_u *)(v14 + ((int64_t)v11 << 3)) + 96);
        if (v15 == 0) {
            v12 = 0;
        } else {
            v16 = (uint32_t)sub_1452afef0(v13, 2, v15);
            *(uint32_u *)a3 = v16;
            if (v16 < 0) {
                v12 = 0;
            } else {
                v12 = *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v16 << 3));
            }
        }
    }
    *(uint64_u *)local_6c = 6;
    if ((int32_t)sub_1404a2150(a1->f0x70_32, a1->f0x0_64, local_6c, (uint32_t)v7, v12, a4) < 1) {
        return 0;
    }
    v17 = (struct s_140f69f50_35 *)sub_145289d30((uint32_t)(int16_t)v1->f0x3c8_16);
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v19 = v17->f0x20_32;
        if (v19 == 0) {
            v18 = NULL;
        } else {
            v20 = (void *)v17->f0x28_64;
            v21 = v19 - 1;
            v22 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
            v23 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & v21;
                v29 = v20 + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != v22) goto continue_140f6a113;
                        v34 = (v28 << 4) | v33;
                        if (v34 == -1) {
                            v18 = NULL;
                            goto break_b18;
                        }
                        v18 = *(ptr_u *)(v17->f0x18_64 + ((uint64_t)*(uint32_u *)(v20 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20) << 3));
                        goto break_b18;
                    continue_140f6a113:
                        v35 = (v32 - 1) & v32;
                        v32 = v35;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                    v18 = NULL;
                    break;
                }
                v27 = v28 + 1;
            }
        }
    }
break_b18:
    v36 = *(uint64_u *)&local_d8[48];
    if ((int32_t)v36 < 1) {
        return 0;
    }
    v37 = f32_to_i32_trunc((float)(v7 - v8 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v10 & 0x7fff)) + v8;
    if (v37 == 1 || v18 == NULL) {
        v38 = 0;
        do {
            *(uint32_u *)(local_d8 + (v38 << 2) + 84) = v38;
            v38 = v38 + 1;
        } while (v36 != (uint64_t)v38);
    } else {
        v39 = v18 + 212;
        v38 = 0;
        v40 = 0;
        do {
            if (*(uint8_t *)v39 == 0) {
                *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)v38 << 2) + 84) = v40;
                v38 = (uint32_t)v38 + 1;
            }
            v40 = v40 + 1;
            v39 = v39 + 96;
        } while (v36 != v40);
        if ((uint32_t)v38 == 0) {
            return 0;
        }
    }
    v41 = *(ptr_u *)&local_9c[4];
    v42 = v37 >= (int32_t)v38 ? (uint32_t)v38 : (uint32_t)v37;
    if (v42 >= 1) {
        sub_144defd30(local_4c, v38, 0);
        v43 = *(uint32_u *)&local_4c[8];
        v44 = *(uint32_u *)&local_4c[4];
        v45 = (float)*(int32_u *)&local_6c[4] * 3.0517578e-5f;
        v46 = *(uint64_u *)&g_146df5b88;
        v47 = v41->f0x4_32;
        v48 = *(uint32_u *)local_4c;
        v49 = v42;
        do {
            v50 = v47 + 1;
            v46 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
            v51 = (void *)v41 + ((uint64_t)v47 << 3);
            *(uint32_u *)(v51 + 8) = *(uint32_u *)(local_d8 + ((uint64_t)f32_to_i32_trunc(v45 * (float)(int32_t)((uint32_t)v46 & 0x7fff)) << 2) + 116);
            v52 = v48 % v44;
            v53 = *(uint32_u *)(local_d8 + ((uint64_t)(uint32_t)(((v52 >> 31) & v44) + v52) << 2) + 84);
            *(uint32_u *)(v51 + 12) = v53;
            v47 = v50;
            v48 = v48 + v43;
            v49 = v49 - 1;
        } while (v49 != 0);
        *(uint64_u *)&g_146df5b88 = v46;
        v41->f0x4_32 = v50;
        return 1;
    }
    return 0;
}
