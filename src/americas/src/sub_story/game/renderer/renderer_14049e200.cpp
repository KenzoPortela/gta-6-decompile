#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9da0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/animation/animation_144363590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

int32_t sub_14049e200(void *a1, struct s_14049e200_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t v1, v3, v16, v20, v32, v36, v48, v52;
    float v2;
    int64_t v4, v5, v6, v7, v9;
    uint32_t v8, v10, v11, v15, v17, v18, v21, v22, v23, v24, v25, v27, v30, v31, v33, v34, v37, v38,
        v39, v40, v41, v42, v43, v47, v49, v50, v53, v54, v55, v56;
    void *v12, *v13, *v14, *v19, *v26, *v28, *v29, *v35, *v44, *v45, *v46, *v51;
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint16_t local_6c;
    uint16_t local_6a;
    uint8_t local_68[16];
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    VCALL(a1, 42)(a1, &local_52);
    if (__builtin_expect(!!(local_52 != 0), 0)) {
        if (a2->f0x12c_8 != 0) {
            VCALL(a1, 42)(a1, &local_51);
            if (__builtin_expect(!!((local_51 & a2->f0x12c_8) == 0), 1)) {
                return 0;
            }
        }
    }
    VCALL(a1, 46)(a1, &local_50);
    if (local_50 != 0) {
        if (a2->f0x12d_8 != 0) {
            VCALL(a1, 46)(a1, &local_4f);
            if (__builtin_expect(!!((local_4f & a2->f0x12d_8) == 0), 1)) {
                return 0;
            }
        }
    }
    VCALL(a1, 54)(a1, &local_4e);
    if (local_4e != 0) {
        if (a2->f0x12e_8 != 0) {
            VCALL(a1, 54)(a1, &local_4d);
            if (__builtin_expect(!!((local_4d & a2->f0x12e_8) == 0), 1)) {
                return 0;
            }
        }
    }
    VCALL(a1, 62)(a1, &local_4c);
    if (local_4c != 0) {
        if (__builtin_expect(!!(a2->f0x12f_8 != 0), 0)) {
            VCALL(a1, 62)(a1, &local_4b);
            if ((local_4b & a2->f0x12f_8) == 0) {
                return 0;
            }
        }
    }
    VCALL(a1, 66)(a1, &local_4a);
    if (local_4a != 0) {
        if (a2->f0x130_8 != 0) {
            VCALL(a1, 66)(a1, &local_49);
            if ((local_49 & a2->f0x130_8) == 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14049eb70(((struct s_14049eb70_0 *)(((char *)((void *)a2)) + 272)), a1) == 0), 1)) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_14049e850)(a1,   &v1);
    if (!(0.0f >= as_f32((uint32_t)v1))) {
        v2 = a2->f0x11c_f32;
        if (!(0.0f >= v2)) {
            ((void (*)(FD_ANYARGS))sub_14049e850)(a1,   &v3);
            if (!(v2 >= as_f32((uint32_t)v3))) {
                return 0;
            }
        }
    }
    VCALL(a1, 14)(a1, local_68);
    if (__builtin_expect(!!(*(uint16_u *)local_68 != 0), 0)) {
        if ((a2->f0xfc_32 | a2->f0xf8_32) == 0) {
            v4 = (uint64_t)local_68;
        } else {
            VCALL(a1, 14)(a1, &local_6c);
            v5 = sub_14049f170(a2->f0xf8_32);
            if (((uint32_t)local_6c >> ((uint32_t)v5 & 0x1f)) & 1) {
                v4 = (uint64_t)&local_6c;
            } else {
                VCALL(a1, 14)(a1, &local_6a);
                v6 = sub_14049f170(a2->f0xfc_32);
                if (!(((uint32_t)local_6a >> ((uint32_t)v6 & 0x1f)) & 1)) {
                    return 0;
                }
                v4 = (uint64_t)&local_6a;
            }
        }
    } else {
        v4 = (uint64_t)local_68;
    }
    v7 = (v4 & 0xffffffffffffff00) | 1;
    if (a2->f0x108_64 == -1) {
        return v7;
    }
    VCALL(a1, 34)(a1, local_68);
    if (__builtin_expect(!!(*(uint8_t *)local_68 != 0), 0)) {
        __chkstk();
        *(uint128_t *)local_68 = 0;
        *(ptr_u *)&local_68[8] = local_88;
        *(uint32_u *)local_68 = 3;
        sub_14049f110(a1, ((struct s_1400095e0_32 *)(local_68)));
        v8 = *(uint32_u *)&local_68[4];
        if (v8 == 0) {
            v9 = (uint64_t)local_88;
        } else {
            v10 = a2->f0x0_32;
            v11 = v10 - 1;
            if (v10 == 0) {
                return 0;
            }
            v12 = *(ptr_u *)&local_68[8];
            v13 = ((char *)((void *)a2)) + 16;
            v14 = ((char *)(v12)) + ((uint64_t)v8 << 2);
            for (;;) {
                v15 = *(uint32_u *)v12;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & v11;
                    v19 = ((char *)(v13)) + (uint64_t)v18 * 80;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2) + 16) != v15) goto continue_14049e82b;
                            if ((v23 | (v18 << 4)) == -1) {
                                return 0;
                            }
                            v12 = ((char *)(v12)) + 4;
                            if (v12 != v14) goto break_14049e64f;
                            v9 = (uint64_t)local_88;
                            goto break_b10;
                        continue_14049e82b:
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        return 0;
                    }
                    v17 = v18 + 1;
                }
            break_14049e64f:;
            }
        }
    } else {
        v9 = (uint64_t)local_78;
    }
break_b10:
    VCALL(a1, 38)(a1, local_68);
    if (__builtin_expect(!!(*(uint8_t *)local_68 != 0), 0)) {
        __chkstk();
        v9 = v9 - 16;
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[8] = v9;
        *(uint32_u *)local_68 = 3;
        sub_144363590(a1, ((struct s_1400095e0_32 *)(local_68)));
        v25 = *(uint32_u *)&local_68[4];
        if (v25 != 0) {
            v26 = *(ptr_u *)&local_68[8];
            v27 = a2->f0x0_32;
            v28 = ((char *)((void *)a2)) + 16;
            v29 = ((char *)(v26)) + ((uint64_t)v25 << 2);
            v30 = v27 - 1;
            do {
                if (v27 == 0) goto L_b66;
                v31 = *(uint32_u *)v26;
                v32 = (uint8_t)v31 & 0x7f;
                v33 = v31 >> 7;
                for (;;) {
                    v34 = v33 & v30;
                    v35 = ((char *)(v28)) + (uint64_t)v34 * 80;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        do {
                            v39 = ctz32(v38);
                            if (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 2) + 16) != v31) goto continue_14049e7d9;
                            if ((v39 | (v34 << 4)) == -1) goto L_b66;
                            return 0;
                        continue_14049e7d9:
                            v40 = (v38 - 1) & v38;
                            v38 = v40;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                    v33 = v34 + 1;
                }
            L_b66:
                v26 = ((char *)(v26)) + 4;
            } while (v26 != v29);
        }
    }
    VCALL(a1, 10)(a1, local_68);
    if (*(uint64_u *)local_68 == 0) {
        return v7;
    }
    __chkstk();
    *(uint64_u *)&local_68[8] = v9 - 176;
    *(uint64_u *)local_68 = 43;
    sub_14049f060(a1, ((struct s_1400095e0_32 *)(local_68)));
    v41 = *(uint32_u *)&local_68[4];
    if (v41 == 0) {
        return 0;
    }
    v42 = a2->f0x0_32;
    v43 = v42 - 1;
    if (v42 == 0) {
        return 0;
    }
    v44 = *(ptr_u *)&local_68[8];
    v45 = ((char *)((void *)a2)) + 16;
    v46 = ((char *)(v44)) + ((uint64_t)v41 << 2);
    v7 = (uint64_t)local_68;
    do {
        v47 = *(uint32_u *)v44;
        v48 = (uint8_t)v47 & 0x7f;
        v49 = v47 >> 7;
        for (;;) {
            v50 = v49 & v43;
            v51 = ((char *)(v45)) + (uint64_t)v50 * 80;
            v52 = *(uint128_t *)v51;
            v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v53 != 0) {
                v54 = (uint16_t)v53;
                for (;;) {
                    v55 = ctz32(v54);
                    if (*(uint32_u *)(((char *)(v51)) + ((uint64_t)v55 << 2) + 16) == v47) {
                        v7 = (v7 & 0xffffffffffffff00) | 1;
                        if ((v55 | (v50 << 4)) != -1) {
                            return v7;
                        }
                        goto break_b22;
                    }
                    v56 = (v54 - 1) & v54;
                    if (v56 == 0) break;
                    v54 = v56;
                }
            }
            if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
            v49 = v50 + 1;
        }
    break_b22:
        v44 = ((char *)(v44)) + 4;
    } while (v44 != v46);
    return 0;
}

void sub_14049e850(void *a1)
{
    VCALL(a1, 70)(a1);
    return;
}

int8_t sub_14049e880(struct s_14049e880_0 *a1)
{
    return a1->f0x2e_8;
}

void *sub_14049e890(struct s_14049e890_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x28_8;
    return a2;
}

void *sub_14049e8e0(struct s_14049e8e0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x2c_8;
    return a2;
}

void *sub_14049e930(struct s_14049e930_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x2d_8;
    return a2;
}

void *sub_14049e980(struct s_14049e980_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x27_8;
    return a2;
}

void *sub_14049e9d0(struct s_14049e9d0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x2a_8;
    return a2;
}

void *sub_14049ea20(struct s_14049ea20_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)a2 = a1->f0x8_64;
    return a2;
}

void *sub_14049ea70(struct s_14049ea70_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x25_8;
    return a2;
}

void *sub_14049eac0(struct s_14049eac0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x26_8;
    return a2;
}

void *sub_14049eb10(struct s_14049eb10_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)a2 = a1->f0x1c_16;
    return a2;
}

int8_t sub_14049eb60(struct s_14049eb60_0 *a1)
{
    return a1->f0x32_8;
}

int32_t sub_14049eb70(struct s_14049eb70_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c;
    uint8_t local_2b;
    uint16_t local_2a;
    uint16_t local_28;
    uint16_t local_26;
    uint16_t local_24;
    uint16_t local_22;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x0_16 != 0), 0)) {
        VCALL(a2, 18)(a2, &local_22);
        if (local_22 != 0) {
            VCALL(a2, 18)(a2, &local_24);
            if ((a1->f0x0_16 & local_24) == 0) {
                return 0;
            }
            rbx = (uint64_t)&local_24;
        } else {
            rbx = (uint64_t)&local_22;
        }
    }
    if (a1->f0x5_8 != 0) {
        VCALL(a2, 58)(a2, &local_2b);
        if (local_2b == 0) {
            rbx = (uint64_t)&local_2b;
        } else {
            VCALL(a2, 58)(a2, &local_2c);
            if ((local_2c & a1->f0x5_8) == 0) {
                return 0;
            }
            rbx = (uint64_t)&local_2c;
        }
    }
    if (__builtin_expect(!!(a1->f0x4_8 != 0), 0)) {
        VCALL(a2, 50)(a2, &local_2d);
        if (local_2d != 0) {
            VCALL(a2, 50)(a2, &local_2e);
            if ((local_2e & a1->f0x4_8) == 0) {
                return 0;
            }
            rbx = (uint64_t)&local_2e;
        } else {
            rbx = (uint64_t)&local_2d;
        }
    }
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x2_16 == 0), 0)) {
        return v1;
    }
    VCALL(a2, 26)(a2, &local_26);
    if (local_26 != 0) {
        VCALL(a2, 26)(a2, &local_28);
        if ((local_28 & a1->f0x2_16) == 0) {
            return 0;
        }
    }
    VCALL(a2, 30)(a2, &local_2f);
    if (local_2f != 0) {
        sub_14049f350(a2, &local_2a);
        v1 = ((uint64_t)&local_2a & 0xffffffffffffff00) | (uint8_t)((local_2a & (uint16_t)~(uint32_t)a1->f0x2_16) == 0);
    }
    return v1;
}

void *sub_14049ecf0(struct s_14049ecf0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)a2 = a1->f0x1e_16;
    return a2;
}

void *sub_14049ed40(struct s_14049ed40_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x24_8;
    return a2;
}

void *sub_14049ed90(struct s_14049ed90_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x29_8;
    return a2;
}

void *sub_14049ede0(struct s_14049ede0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)a2 = a1->f0x22_16;
    return a2;
}

void *sub_14049ee30(struct s_14049ee30_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x2b_8;
    return a2;
}

void *sub_14049ee80(struct s_14049ee80_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)a2 = a1->f0x20_16;
    return a2;
}

void *sub_14049eed0(struct s_14049eed0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x2f_8;
    return a2;
}

void *sub_14049ef20(struct s_14049ef20_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x31_8;
    return a2;
}

void *sub_14049ef70(struct s_14049ef70_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x2e_8;
    return a2;
}

void *sub_14049efc0(struct s_14049efc0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = a1->f0x30_8;
    return a2;
}

void *class_1466a1490::vf26(void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)a2 = this->f0x26_16;
    return a2;
}

void sub_14049f060(void *a1, struct s_14049f060_1 *a2)
{
    uint64_t v1;
    void *v2, *v5;
    uint32_t v3, v4;
    uint64_t local_18;

    VCALL(a1, 10)(a1, &local_18);
    if (local_18 == 0) {
        return;
    }
    v1 = 0;
    v2 = (void *)&g_1465ec360;
    do {
        if ((local_18 >> (v1 & 0x3f)) & 1) {
            v4 = *(uint32_u *)v2;
            v5 = (void *)a2->f0x8_64;
            v3 = a2->f0x4_32;
            a2->f0x4_32 = v3 + 1;
            *(uint32_u *)(((char *)(v5)) + ((uint64_t)v3 << 2)) = v4;
        }
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 4;
    } while (v1 != 42);
    return;
}

void *class_14669c1d0::vf18(void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint16_u *)a2 = this->f0x16_16;
    return a2;
}

void sub_14049f110(void *a1, struct s_14049f110_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v4;
    void *v3, *v5;
    uint8_t local_11;

    VCALL(a1, 34)(a1, &local_11);
    v1 = local_11;
    if (v1 == 0) {
        return;
    }
    if ((v1 & 1) != 0) {
        v3 = (void *)a2->f0x8_64;
        v2 = a2->f0x4_32;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2)) = 0x546906c2;
    }
    if ((v1 & 2) != 0) {
        v5 = (void *)a2->f0x8_64;
        v4 = a2->f0x4_32;
        a2->f0x4_32 = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = 0xb29445e5;
    }
    return;
}

int32_t sub_14049f170(uint64_t a1)
{
    uint64_t rax;
    struct class_1466d09d0 *v1;
    struct class_14633d7c0 *v2;
    struct s_14049f170_34 *v3;
    uint32_t v4, v5, v8;
    struct s_14049f170_32 *v6;
    struct s_14049f170_33 *v7;
    uint16_t v9;
    void *v10;
    uint64_t v11;

    if (__builtin_expect(!!((int32_t)a1 < -588989571), 0)) {
        if (__builtin_expect(!!((int32_t)a1 < -957766203), 0)) {
            if (__builtin_expect(!!((uint32_t)a1 == 0xb7bbd827), 1)) {
                return (rax & 0xffffffffffff0000) | 7;
            }
            if ((uint32_t)a1 == 0xbe5b8969) {
                return (rax & 0xffffffffffff0000) | 3;
            }
        } else {
            if ((uint32_t)a1 == 0xc6e9a5c5) {
                return (rax & 0xffffffffffff0000) | 6;
            }
            if ((uint32_t)a1 == 0xd49321d4) {
                return (rax & 0xffffffffffff0000) | 8;
            }
            if (__builtin_expect(!!((uint32_t)a1 == 0xdc8fb3e9), 0)) {
                return (rax & 0xffffffffffff0000) | 2;
            }
        }
    } else if ((int32_t)a1 > 970310033) {
        if ((uint32_t)a1 == 0x39d5c192) {
            return (rax & 0xffffffffffff0000) | 4;
        }
        if ((uint32_t)a1 == 0x451b04bc) {
            return 0;
        }
        if ((uint32_t)a1 == 0x5c4c5883) {
            return (rax & 0xffffffffffff0000) | 10;
        }
    } else {
        if ((uint32_t)a1 == 0xdce4bb7d) {
            return (rax & 0xffffffffffff0000) | 9;
        }
        if ((uint32_t)a1 == 0x18d5fa97) {
            return (rax & 0xffffffffffff0000) | 1;
        }
        if ((uint32_t)a1 == 0x33431399) {
            return (rax & 0xffffffffffff0000) | 5;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            v1 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            } else {
                v2 = NULL;
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v1;
            *(ptr_u *)&g_14abcdcb0 = v2;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        a1 = (uint32_t)a1;
    }
    v6 = ((struct s_14049f170_32 *)(*(ptr_u *)&g_14abcdca8));
    v7 = (struct s_14049f170_33 *)v6->f0x8_64;
    v9 = v7->f0x28_16;
    v8 = ((uint64_t)v6 & 0xffffffffffff0000) | 15;
    if (v9 == 0) {
        return v8;
    }
    v10 = (void *)v7->f0x20_64;
    v11 = 0;
    while (*(uint32_u *)(((char *)(v10)) + (v11 << 2)) != (uint32_t)a1) {
        v11 = v11 + 1;
        if (v9 == v11) {
            return v8;
        }
    }
    if (v11 > 3) {
        return v8;
    }
    return (uint32_t)v11 + 11;
}

void sub_14049f350(void *a1, void *a2)
{
    uint8_t v1;
    uint8_t local_11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint16_u *)a2 = 0;
    }
    VCALL(a1, 30)(a1, &local_11);
    v1 = local_11;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint16_u *)a2 = (((uint32_t)v1 << 4) & 0x40) | (((uint32_t)v1 & 2) | (uint32_t)(((uint32_t)*(uint16_u *)a2 & 0xffffffb5) + ((uint64_t)((uint32_t)v1 & 1) << 3)));
    }
    return;
}
