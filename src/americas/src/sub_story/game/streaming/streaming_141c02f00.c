#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/system/system_144477c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141c02f00(uint32_t a1, uint64_t a2)
{
    void *v1, *v8, *v17, *v28, *v31, *v34, *v42, *v44;
    struct s_141c02f00_34 *v2, *v9, *v10;
    uint8_t v3, v43, v45;
    uint32_t v4, v7, v11, v15, v16, v19, v20, v24, v26, v27, v30, v32, v33, v35, v40;
    uint64_t v5, v14, v21, v22, v23, v41;
    struct s_141c02f00_35 *v6;
    struct s_141c02f00_38 *v12;
    struct s_141c02f00_39 *v13;
    int32_t v18;
    uint128_t v25, v29;
    bool v36;
    struct s_141c034a0_0 *v37;
    struct s_140aeb590_16 *v38;
    struct s_1451a42f0_0 *v39;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    sub_144f61e80(&local_9c);
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141c02f00_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_14546c500();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint128_t *)local_98 = 0;
    v11 = v10->f0x11b4_32;
    v12 = (struct s_141c02f00_38 *)sub_14546c500();
    v13 = (struct s_141c02f00_39 *)sub_1417f8520();
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0;
    } else {
        sub_140004b40(&g_149df78b0);
        v15 = v12->f0x130f0_32;
        if (__builtin_expect(!!(v15 == 0), 0)) {
            v16 = 0xffffffff;
            v17 = (void *)v12->f0x130f8_64;
        } else {
            v18 = v13->f0x4_32;
            v19 = v13->f0x0_32;
            v20 = v15 - 1;
            v21 = (int64_t)v18 << 32;
            v22 = ((v21 >> 33) ^ (v21 + v19)) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v17 = (void *)v12->f0x130f8_64;
            v24 = (v23 >> 33) ^ v23;
            v25 = (uint8_t)v24 & 0x7f;
            v26 = v24 >> 7;
            for (;;) {
                v27 = v26 & v20;
                v28 = v17 + (uint64_t)v27 * 656;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = v28 + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        v34 = v31 + (uint64_t)v33 * 40;
                        if (*(uint32_u *)v34 == v19 && *(uint32_u *)(v34 + 4) == (uint32_t)v18) {
                            v16 = v33 | (v27 << 4);
                            goto break_b11;
                        }
                        v35 = (v32 - 1) & v32;
                        v32 = v35;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v16 = 0xffffffff;
                    break;
                }
                v26 = v27 + 1;
            }
        }
    break_b11:
        v36 = v16 == -1;
        v14 = v36 ? 0 : (v36 ? 0 : (uint64_t)(v16 >> 4) * 656 + (uint64_t)v17 + (uint64_t)(v16 & 0xf) * 40 + 16) + 8;
        sub_144d9dab0(&g_149df78b0);
    }
    local_80 = v14;
    v37 = (struct s_141c034a0_0 *)sub_14546c500();
    *(uint64_u *)local_78 = a2;
    *(ptr_u *)&local_78[8] = &local_80;
    *(ptr_u *)&local_60[8] = (void *)sub_144477c40;
    *(ptr_u *)local_60 = local_78;
    *(ptr_u *)&local_78[16] = local_98;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c034a0(v37, local_60, v11, a1);
    if (*(uint32_u *)&local_98[4] == 0) {
        v38 = NULL;
    } else {
        v39 = (struct s_1451a42f0_0 *)sub_141c03370(sub_144f61f30(local_9c), 0xecddf71ed7d33332, 1);
        v38 = (struct s_140aeb590_16 *)sub_140aeb590(*(uint32_u *)&local_98[4], 0, v39);
        if (__builtin_expect(!!(v38 == NULL), 0)) {
            v40 = 0xffffffff;
        } else {
            v40 = (uint32_t)sub_145171ec0(v38);
        }
        sub_141c03350(v38, *(uint64_u *)&local_98[8]);
        sub_145171ef0(v40);
    }
    *(uint32_u *)&local_98[4] = 0;
    v41 = *(uint64_u *)&local_98[8];
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v42 = (void *)*(uint64_t __seg_gs *)0x58;
        v43 = *(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v42 + 4528) = v3;
        if (v43 == 0) {
            sub_1455db994();
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            v45 = *(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v44 + 4532) = v4;
            if (v45 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return (uint64_t)v38;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return (uint64_t)v38;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return (uint64_t)v38;
}

uint64_t sub_141c03350(struct s_141c03350_0 *a1, void *a2)
{
    return memcpy((void *)a1 + 40, a2, a1->f0x10_32 * a1->f0x8_32);
}

void *sub_141c03370(struct s_141c03370_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v6, *v9, *v13;
    uint32_t v2, v3, v12;
    uint64_t v4, v5, v7, v10, v11;
    uint8_t v8;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a2;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = a1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = a1->f0x250_64;
            v5 = v3 & (uint32_t)a2;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            v8 = v7 != 0;
            if (((v7 == a2) | (v7 == 0)) == 0) {
                v9 = (void *)(v4 + 16);
                for (;;) {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                    v10 = v5 << 4;
                    v6 = (void *)(v4 + v10);
                    v11 = *(uint64_u *)v6;
                    v8 = v11 != 0;
                    if (v11 == 0) break;
                    if (v11 == a2) break;
                }
            }
            if (v8 != 0) {
                v12 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v12) break;
                    v13 = (void *)(v4 + ((uint64_t)v12 << 4));
                    if (*(uint64_u *)v13 == 0) goto continue_141c0342b;
                    if (v12 == v2) break;
                    return *(ptr_u *)(v13 + 8);
                continue_141c0342b:
                    v12 = v12 + 1;
                }
            }
        }
        v1 = (void *)sub_140c275f0(a1->f0x270_64, a2);
        if (((a3 ^ 1) | (v1 == NULL)) == 0) {
            sub_140c27880((void *)a1 + 584, local_40, &local_48);
            if (*(uint8_t *)&local_40[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v1;
            }
        }
    }
    return v1;
}

void sub_141c034a0(struct s_141c034a0_0 *a1, struct s_141c034a0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v7, v8, v9, v10, v15, v19, v20, v28, v29, v30, v31, v35, v38, v39, v40;
    uint32_t v2, v4, v5, v6, v13, v16, v17, v21, v23, v25, v26, v27, v36, v37, v41;
    void *v3, *v11, *v24, *v32;
    struct s_141c034a0_32 *v12;
    int64_t v14;
    struct s_141c034a0_33 *v18;
    bool v22, v42;
    struct s_141c034a0_34 *v33;
    struct s_141c034a0_35 *v34;
    uint32_t local_8c;
    uint8_t local_88[64];

    local_8c = a3;
    sub_140004b40(&g_149df78b0);
    v1 = a2->f0x8_64;
    *(ptr_u *)&local_88[24] = a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    if (((a4 != 0x2e8ffceb) & ((uint8_t)sub_142999c10(a4) ^ 1)) == 0) {
        v2 = a1->f0x13070_32;
        v3 = (void *)a1->f0x13078_64;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 1296;
        v8 = (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf) * 80;
        if (v8 != v7) {
            v9 = v7 + 16;
            v10 = v8 + 16;
            do {
                v11 = v3 + v10;
                v12 = (struct s_141c034a0_32 *)sub_140ee3110(a1, *(uint32_u *)v11);
                if (__builtin_expect(!!(v12 != NULL && v12->f0x40_32 == local_8c), 1)) {
                    v13 = v12->f0x48_32;
                    if (__builtin_expect(!!(a4 == 0x2e8ffceb), 0)) {
                        v14 = v13;
                    } else {
                        if (v13 != a4) goto L_b17;
                        v14 = a4;
                    }
                    v15 = v12->f0x18_32;
                    v16 = v12->f0x1c_32;
                    v17 = v12->f0x20_32;
                    v18 = *(ptr_u *)&local_88[24];
                    *(uint128_t *)&local_88[48] = *(uint128_u *)(v11 + 16);
                    v19 = v18->f0x0_64;
                    v20 = v18->f0x8_64;
                    if (v19 == 0) {
                        *(uint128_t *)local_88 = *(uint128_t *)&local_88[48];
                        ((fn_t)v20)((uint32_t)v14, local_88, v15, v16, v17);
                    } else {
                        *(uint128_t *)local_88 = *(uint128_t *)&local_88[48];
                        ((fn_t)v20)(v19, v14, local_88, v15, v16, v17);
                    }
                }
            L_b17:
                if (v5 == v4) {
                    v21 = v4;
                    goto continue_b25;
                }
                v21 = v5 + 1;
                for (;;) {
                    v22 = v21 == v4;
                    if (v21 >= v4) {
                        if (v22) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf)))) goto continue_b25;
                    v21 = v21 + 1;
                }
                v21 = v4;
            continue_b25:
                v10 = (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf) * 80 + 16;
                v5 = v21;
            } while (v10 != v9);
        }
    }
    if (a4 != 0x2e8ffceb && a4 != 0x41f8f66) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v23 = a1->f0x13090_32;
    v24 = (void *)a1->f0x13098_64;
    v25 = v23 << 4;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 1040 + (v26 & 0xf)))) break;
            v27 = v26 + 1;
            if (v25 == v27) {
                v26 = v25;
                break;
            }
            v26 = v27;
        }
    }
    v28 = (uint64_t)(v23 & 0xfffffff) * 1040;
    v29 = (uint64_t)(v26 >> 4) * 1040 + ((v26 & 0xf) << 6);
    if (v29 == v28) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v30 = v28 + 16;
    v31 = v29 + 16;
    do {
        v32 = v24 + v31;
        v33 = (struct s_141c034a0_34 *)sub_140ee3110(a1, *(uint32_u *)v32);
        if (v33 != NULL && v33->f0x40_32 == local_8c) {
            v34 = *(ptr_u *)&local_88[24];
            v35 = v33->f0x18_32;
            v36 = v33->f0x1c_32;
            v37 = v33->f0x20_32;
            *(uint128_t *)&local_88[32] = *(uint128_u *)(v32 + 24);
            v38 = v33->f0x48_32;
            v39 = v34->f0x0_64;
            v40 = v34->f0x8_64;
            if (v39 == 0) {
                *(uint128_t *)local_88 = *(uint128_t *)&local_88[32];
                ((fn_t)v40)(v38, local_88, v35, v36, v37);
            } else {
                *(uint128_t *)local_88 = *(uint128_t *)&local_88[32];
                ((fn_t)v40)(v39, v38, local_88, v35, v36, v37);
            }
        }
        if (v26 == v25) {
            v41 = v25;
            goto continue_b49;
        }
        v41 = v26 + 1;
        for (;;) {
            v42 = v41 == v25;
            if (v41 >= v25) {
                if (v42) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v41 >> 4) * 1040 + (v41 & 0xf)))) goto continue_b49;
            v41 = v41 + 1;
        }
        v41 = v25;
    continue_b49:
        v31 = (uint64_t)(v41 >> 4) * 1040 + ((v41 & 0xf) << 6) + 16;
        v26 = v41;
    } while (v31 != v30);
    sub_144d9dab0(&g_149df78b0);
    return;
}
