#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143810cb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ec270.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bddd0.h"

int32_t sub_143810cb0(struct s_143810cb0_0 *a1, uint64_t a2, struct s_143810cb0_2 *a3)
{
    uint64_t v1, v8, v9, v15, v16, v21, v22, v28, v30, v32, v55;
    struct s_143810cb0_32 *v2;
    struct s_143810cb0_33 *v3;
    uint32_t v4, v5, v10, v17, v18, v19, v20, v23, v25, v33, v34, v39;
    void *v6, *v7, *v13, *v14, *v24, *v26, *v29;
    struct s_143810cb0_34 *v11;
    uint32_t v12, v35, v36, v37, v49, v50, v51, v52, v53, v54;
    uint8_t v27, v38;
    uint16_t v31;
    float v40, v41, v42, v43, v44, v45, v46, v47;
    uint128_t v48;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint32_t local_84;
    uint8_t local_80[24];

    local_84 = 0x3fffff;
    v1 = sub_1400bf810(a2, &local_84, 0);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143810cb0_32 *)sub_143770d20(v1);
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a922f28;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a3->f0x0_32;
    if (v4 == 0) {
        return 0;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v6 + v9);
            v11 = v7 + v10;
            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v4) break;
            v9 = v9 + 4;
            if (v8 == v9) {
                return 0;
            }
        }
    } else {
        v12 = v3->f0x14_32 - 1;
        if (v12 < 0) {
            return 0;
        }
        v13 = (void *)v3->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
            v11 = v14 + v18;
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == v4) break;
            if (v19 > v4) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(v11 == NULL || v11->f0x19_8 != 1), 1)) {
        return 0;
    }
    sub_1452891d0(v11, a3);
    v20 = a3->f0x4_32;
    local_ac = v20 % (uint32_t)sub_1455bddd0(*(uint16_u *)(v11->f0x10_64 + 234));
    *(uint128_t *)local_a8 = 0;
    ((void (*)(FD_ANYARGS))sub_1438111b0)(local_a8, a3,   &v21);
    if (__builtin_expect(!!(v2->f0x4_32 == 0), 0)) {
        *(uint64_u *)local_b8 = 0;
        local_bc = (v21 & 0xffffffffffff0000) | 0x7c1f;
        v22 = v20;
    } else {
        v24 = *(ptr_u *)&local_a8[8];
        v23 = *(uint32_u *)&local_a8[4];
        *(uint64_u *)local_b8 = 0;
        local_bc = (v21 & 0xffffffffffff0000) | 0x7c1f;
        v22 = (uint64_t)v23 << 2;
        v25 = 0;
        for (;;) {
            sub_1438113a0(v2->f0x8_64, local_80, v25);
            if (__builtin_expect(!!(*(uint64_u *)local_80 != a2), 1)) {
                v26 = *(ptr_u *)&local_80[16];
                v27 = 4;
            } else {
                v26 = *(ptr_u *)&local_80[16];
                if (*(uint32_u *)&local_80[12] != v23) {
                    v27 = 0;
                } else {
                    if (v23 != 0) {
                        v28 = 0;
                        do {
                            if (*(uint32_u *)(v26 + v28) != *(uint32_u *)(v24 + v28)) {
                                v27 = 0;
                                goto L_b30;
                            }
                            v28 = v28 + 4;
                        } while (v22 != v28);
                    }
                    v29 = (void *)v2->f0x28_64;
                    *(ptr_u *)&local_a8[24] = v26;
                    v30 = sub_143811420(v29, v25);
                    v31 = (int32_t)local_ac % (uint16_t)v30;
                    v32 = sub_143811430(v2->f0x18_64, v29, v25, v31);
                    v26 = *(ptr_u *)&local_a8[24];
                    local_bc = v32;
                    *(uint64_u *)local_b8 = (v32 & 0xffffffffffffff00) | 1;
                    v27 = 2;
                }
            }
        L_b30:
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
            if ((v27 & 3) != 0) break;
            v33 = v25 + 1;
            if (v33 >= v2->f0x4_32) break;
            v25 = v33;
        }
    }
    v34 = local_bc;
    v35 = f32_to_i32_trunc((float)(int32_t)(v34 & 0x1f) * 8.225806f);
    v36 = f32_to_i32_trunc((float)(int32_t)((v34 >> 5) & 0x1f) * 8.225806f);
    v37 = f32_to_i32_trunc((float)(int32_t)((v34 >> 10) & 0x1f) * 8.225806f);
    v38 = (((((uint32_t)v37 & 0xff) << 16) | (((uint32_t)v36 & 0xff) << 8) | ((uint32_t)v35 & 0xff)) != 0xff00ff) & *(uint8_t *)local_b8;
    v39 = (v22 & 0xffffffffffffff00) | v38;
    if (v38 == 1) {
        v40 = (float)(int32_t)(uint32_t)(uint8_t)v37;
        v41 = v40 * 0.003921569f;
        a1->f0x4_8 = (uint8_t)((uint32_t)(uint16_t)v34 >> 15);
        if (0.0f >= v41) {
            v42 = 0.0f;
        } else if (0.04045f >= v41) {
            v42 = v40 * 0.000303527f;
        } else if (!(1.0f >= v41)) {
            v42 = 1.0f;
        } else {
            v42 = as_f32((uint32_t)as_u128(powf(f32_fma(v40, 0.003717127f, 0.052132703f), 2.4f)));
        }
        v43 = (float)(int32_t)(uint32_t)(uint8_t)v36;
        v44 = v43 * 0.003921569f;
        if (0.0f >= v44) {
            v45 = 0.0f;
        } else if (0.04045f >= v44) {
            v45 = v43 * 0.000303527f;
        } else if (!(1.0f >= v44)) {
            v45 = 1.0f;
        } else {
            v45 = as_f32((uint32_t)as_u128(powf(f32_fma(v43, 0.003717127f, 0.052132703f), 2.4f)));
        }
        v46 = (float)(int32_t)(uint32_t)(uint8_t)v35;
        v47 = v46 * 0.003921569f;
        if (0.0f >= v47) {
            v48 = 0;
        } else if (0.04045f >= v47) {
            v48 = insert128(__clobbered_xmm3, as_u32(v46 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v47)) {
            v48 = 0x3f800000;
        } else {
            v48 = powf(f32_fma(v46, 0.003717127f, 0.052132703f), 2.4f);
        }
        v49 = f32_to_i32_trunc(f32_fma(255.0f, v42, 0.5f));
        v50 = f32_to_i32_trunc(f32_fma(255.0f, v45, 0.5f));
        v51 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v48), 0.5f));
        v53 = v50 > 254 ? 255 : v50;
        v52 = v49 > 254 ? 255 : v49;
        v54 = v51 < 255 ? v51 : 255;
        a1->f0x0_32 = (uint32_t)(((~(v52 >> 31) & v52) << 16) | (((~(v53 >> 31) & v53) << 8) | (~(v54 >> 31) & v54))) | 0xff000000;
    }
    v55 = *(uint64_u *)&local_a8[8];
    if (v55 == 0) {
        return v39;
    }
    sub_144d9c130(v55);
    return v39;
}

void sub_1438111b0(struct s_1438111b0_0 *a1, void *a2)
{
    uint64_t v1, v8, v9, v15, v16, v24, v28;
    void *v2, *v6, *v7, *v13, *v14, *v22, *v25;
    uint32_t v3, v5, v10, v17, v18, v19, v21, v23, v26, v27;
    struct s_1438111b0_32 *v4;
    struct s_1438111b0_33 *v11;
    int32_t v12;
    struct s_1438111b0_34 *v20;

    v1 = 0;
    do {
        v2 = a2 + (v1 << 3);
        v3 = *(uint32_u *)v2;
        if (v3 == 0) goto continue_b4;
        if ((uint32_t)v1 <= 8 && ((uint32_t)322 >> ((uint32_t)v1 & 0x1f)) & 1) goto continue_b4;
        if ((uint8_t)sub_1438114e0(v3) != 0) goto continue_b4;
        v4 = *(ptr_u *)&g_14a922f28;
        if (v4 == NULL) goto continue_b4;
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v5 = v4->f0x14_32;
            if (v5 == 0) goto continue_b4;
            v6 = (void *)v4->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = (uint64_t)v5 << 2;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(v6 + v9);
                v11 = v7 + v10;
                if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == v3) break;
                v9 = v9 + 4;
                if (v8 == v9) goto continue_b4;
            }
        } else {
            v12 = v4->f0x14_32 - 1;
            if (v12 < 0) goto continue_b4;
            v13 = (void *)v4->f0x18_64;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = 0;
            v16 = (uint32_t)v12;
            for (;;) {
                v17 = (uint32_t)(v15 + v16) >> 1;
                v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
                v11 = v14 + v18;
                v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
                if (v19 == v3) break;
                if (v19 > v3) {
                    v16 = v17 - 1;
                } else {
                    v15 = v17 + 1;
                }
                if ((int32_t)v15 > (int32_t)v16) goto continue_b4;
            }
        }
        if (v11 == NULL || v11->f0x19_8 != 1) goto continue_b4;
        v20 = (struct s_1438111b0_34 *)sub_14036b6c0(v11->f0x10_64);
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v21 = v20->f0x4_32;
            v22 = (void *)v20->f0x8_64;
            if ((uint8_t)sub_1432ec0f0(v21, v22) != 0) {
                if ((uint8_t)sub_1432ec270(v21, v22) == 0) goto continue_b4;
            }
        }
        if ((uint8_t)sub_1432ec220(v20->f0x4_32, v20->f0x8_64) != 0) goto continue_b4;
        v23 = a1->f0x4_32;
        if (v23 != a1->f0x0_32) {
            v24 = v23;
            v25 = (void *)a1->f0x8_64;
        } else {
            v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
            v27 = a1->f0x4_32;
            if (__builtin_expect(!!(v27 != 0), 0)) {
                memcpy(v25, a1->f0x8_64, (uint64_t)v27 << 2);
            }
            v28 = a1->f0x8_64;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                sub_144d9c130(v28);
            }
            a1->f0x8_64 = (uint64_t)v25;
            a1->f0x0_32 = v26;
            v24 = a1->f0x4_32;
        }
        a1->f0x4_32 = v24 + 1;
        *(uint32_u *)(v25 + ((uint64_t)(uint32_t)v24 << 2)) = *(uint32_u *)v2;
    continue_b4:
        v1 = v1 + 1;
    } while (v1 != 9);
    return;
}

void sub_1438113a0(void *a1, struct s_1438113a0_1 *a2, uint32_t a3)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4;

    v1 = a1 + (uint64_t)a3 * 24;
    a2->f0x0_64 = *(uint64_u *)v1;
    *(uint128_u *)&a2->f0x8_32 = 0;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 16);
        v4 = (uint64_t)v2 << 2;
        v5 = (void *)sub_144d9c140(4, v4);
        a2->f0x10_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        a2->f0x8_32 = v2;
        memcpy(v5, v3, v4);
        a2->f0xc_32 = v2;
    }
    return;
}

int16_t sub_143811420(void *a1, uint32_t a2)
{
    return *(uint16_u *)(a1 + (uint64_t)a2 * 40);
}

int16_t sub_143811430(void *a1, void *a2, uint32_t a3, uint16_t a4)
{
    return sub_143811450(a2 + (uint64_t)a3 * 40, a1, a4);
}

int16_t sub_143811450(struct s_143811450_0 *a1, void *a2, uint16_t a3)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v12;
    uint8_t v9;
    uint64_t v11;

    v1 = a1->f0x2_16;
    v2 = (void *)a1->f0x10_64;
    v3 = a3 * (uint32_t)v1;
    v4 = v3 >> 4;
    v5 = v3 & 0xf;
    v6 = (uint32_t)(v3 + (uint64_t)v1 - 1) >> 4;
    v7 = 16 - v5;
    v8 = lshr32((uint32_t)*(uint16_u *)(v2 + ((uint64_t)v4 << 1)), (uint8_t)v5);
    v9 = v1 < (uint16_t)v7 ? (uint32_t)v1 : v7;
    v10 = v9 > 31 ? v8 : v8 & (shl32(1, v9) - 1);
    if (v4 == v6) {
        v11 = v10;
    } else {
        v11 = v10 | ((*(uint16_u *)(v2 + ((uint64_t)v6 << 1)) & (((uint32_t)1 << ((uint8_t)(v3 + v1) & 0xf)) - 1)) << (v9 & 0x1f));
    }
    v12 = a1->f0x1c_32;
    return *(uint16_u *)((uint32_t)v11 < v12 ? (uint32_t)(v11 << 1) + a1->f0x20_64 : (uint64_t)a2 + ((uint64_t)((uint32_t)v11 - v12) << 1));
}

int8_t sub_1438114e0(int32_t a1)
{
    if (a1 > 2105901996) {
        if (a1 == 2105901997 || a1 == 2141365417) {
            return 1;
        }
    } else if (a1 == -455981899 || a1 == 671955570) {
        return 1;
    }
    return 0;
}
