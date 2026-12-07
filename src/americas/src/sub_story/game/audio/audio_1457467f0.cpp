#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457467f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/network/network_141192680.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/physics/physics_14123d390.h"
#include "americas/src/sub_story/game/network/network_141df2980.h"
#include "americas/src/sub_story/game/scene/scene_1426b1e30.h"
#include "americas/src/sub_story/game/animation/animation_1426b7080.h"
#include "americas/src/sub_story/game/animation/animation_1426b80b0.h"
#include "americas/src/sub_story/game/animation/animation_1426b80d0.h"
#include "americas/src/sub_story/game/animation/animation_1426b8100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t sub_1457467f0(struct s_1426b1e30_0 *a1, struct s_1426b7100_0 *a2, struct s_1457468f0_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint8_t *)v2 = 0;
    v3 = sub_145746a50(a2, ((struct s_14002dec0_2 *)(a3)), v1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if ((uint8_t)sub_1426b7100(a2, a3) == 0) {
            sub_1426b1e30(a1, a4);
        }
    } else if ((uint8_t)sub_1457468f0(a2, a3) == 0) {
        *(uint8_t *)v2 = 1;
    }
    return v3;
}

int32_t sub_145746870(struct s_1426b1e30_0 *a1, struct s_1426b80b0_0 *a2, struct s_145746ef0_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint8_t *)v2 = 0;
    v3 = sub_145746ef0(((struct s_14025e1e0_0 *)(a2)), a3, v1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        if ((uint8_t)sub_1426b80b0(a2, a3) == 0) {
            sub_1426b1e30(a1, a4);
        }
    } else if ((uint8_t)sub_145746c30(a2, a3) == 0) {
        *(uint8_t *)v2 = 1;
    }
    return v3;
}

int32_t sub_1457468f0(struct s_1457468f0_0 *a1, struct s_1457468f0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7, v8, v14;
    struct s_1457468f0_32 *v5;
    uint128_t v9, v10, v11;
    float v12, v13;
    uint128_t local_38;

    v1 = VCALL(a2, 57)(a2);
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (__builtin_expect(!!(v1 != v4), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14123d390(a2) != 0) {
        v8 = (rbx & 0xffffffffffffff00) | 1;
        if ((int32_t)(a2->f0x90_32 - a1->f0x1c_32 + 0x3a98) <= 1999) {
            return v8;
        }
        VCALL(a2, 73)(a2, &local_38);
        v9 = v_fsub32x4(*(uint128_t *)a1, local_38);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if (8.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32)))) {
            return v8;
        }
        *(uint128_t *)a1 = local_38;
        v14 = *(uint32_u *)&g_14abbef40 + 0x3a98;
        a1->f0x1c_32 = v14;
        a1->f0x18_32 = a1->f0x18_32 + 1;
        return v8;
    }
    return 0;
}

int8_t sub_145746a50(struct s_145746a50_0 *a1, struct s_145746a50_1 *a2, void *a3)
{
    bool v1;
    struct class_1462095a0 *v2;
    int32_t v3, v6, v8, v11;
    void *v4, *v7, *v9, *v12;
    int64_t v5, v10;
    struct s_1450cb0e0_0 *v13;
    uint8_t v14;
    uint8_t local_198[33];
    uint64_t local_98;
    uint8_t local_68[56];

    if ((uint8_t)sub_145746c10(a1->f0x14_32, a1->f0x18_32, a2) == 0) {
        return 0;
    }
    ((struct class_146273dc0 *)((struct class_146273dc0 *)local_198))->ctor();
    v1 = (uint8_t)sub_1426b7150(((struct class_146273dc0 *)(local_198)), a1->f0x14_32, ((struct class_14625cbb0 *)(a2)), a3) == 0;
    if (!v1) {
        sub_140dbdf50(((struct s_140185da0_0 *)(local_68)));
        sub_140dbe1a0(((struct class_14625c0a0 *)(local_198)), ((struct s_140dbe1a0_1 *)(local_68)));
        v2 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (*(uint8_t *)a3 == 1 && (a2->f0x20_8 & 8) == 0) {
            v3 = v2->f0x28c_32;
            if (v3 >= 1) {
                v4 = ((char *)((void *)v2)) + 8;
                v5 = 0;
                v6 = v3;
                do {
                    v7 = *(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 1) + 588) << 4) + 8);
                    if (v7 == NULL) goto continue_b11;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, a2)   != 0) {
                        sub_141df2980(v2, v7);
                        goto L_b14;
                    }
                    v6 = v2->f0x28c_32;
                continue_b11:
                    v5 = v5 + 1;
                } while (v5 < v6);
            }
        }
    L_b14:
        if ((*(uint8_t *)&local_198[32] & 8) == 0) {
            v8 = v2->f0x28c_32;
            if (v8 >= 1) {
                v9 = ((char *)((void *)v2)) + 8;
                v10 = 0;
                v11 = v8;
                do {
                    v12 = *(ptr_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v10 << 1) + 588) << 4) + 8);
                    if (v12 == NULL) goto continue_b20;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12, local_198)   != 0) {
                        sub_141df2980(v2, v12);
                        goto L_b23;
                    }
                    v11 = v2->f0x28c_32;
                continue_b20:
                    v10 = v10 + 1;
                } while (v10 < v11);
            }
        }
    L_b23:
        v2->vt->vf1(v2, local_198, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    *(ptr_u *)local_198 = (void *)&g_1467149b0;
    v13 = (struct s_1450cb0e0_0 *)local_98;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_98);
    }
    local_98 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_198))->dtor();
    v14 = 1;
    if (!v1) {
        return v14;
    }
    return 0;
}

int32_t sub_145746c10(uint32_t a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(((a2 < 2) | (a1 != 465)) == 0), 0)) {
        return sub_14123d390(a3);
    }
    return 0;
}

int32_t sub_145746c30(struct s_145746c30_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7, v8, v15, v16;
    struct s_145746c30_32 *v5;
    struct s_145746c30_34 *v9;
    struct s_145746c30_35 *v10;
    uint128_t v11, v12, v13;
    float v14;
    uint128_t local_58;
    uint128_t local_48;

    v1 = VCALL(a2, 57)(a2);
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (v1 != v4) {
        return 0;
    }
    v8 = *(uint32_u *)(VCALL(a2, 113)(a2, v4)   + 4);
    v9 = (struct s_145746c30_34 *)sub_1452f7180(v8);
    if (v9 != NULL) {
        if (v9->f0x118_16 == 0) {
            return 0;
        }
        v10 = ((struct s_145746c30_35 *)(*(ptr_u *)v9->f0x110_64));
        if (v10 == NULL || (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) != 2) {
            return 0;
        }
    }
    v11 = *(uint128_t *)a1;
    VCALL(a2, 72)(a2, &local_48);
    v12 = v_fsub32x4(v11, local_48);
    v13 = v_fmul32x4(v12, v12);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)!(v14 > 2500.0f);
    if (__builtin_expect(!!(v14 > 2500.0f), 1)) {
        return v15;
    }
    v16 = *(uint32_u *)&g_14abbef40 + 0xafc8;
    VCALL(a2, 73)(a2, &local_58);
    *(uint128_t *)a1 = local_58;
    a1->f0x1c_32 = v16;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    return v15;
}

void sub_145746d90(struct s_145746d90_0 *a1, void *a2)
{
    uint32_t v1, v3, v6;
    struct s_145746d90_32 *v2;
    uint8_t v4;
    struct s_145746d90_33 *v5;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x14_32 = 505;
    v2 = (struct s_145746d90_32 *)VCALL(a2, 58)(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10_32 = v3;
    VCALL(a2, 73)(a2, &local_38);
    *(uint128_t *)a1 = local_38;
    a1->f0x1c_32 = v1 + 0x2710;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    return;
}

void sub_145746e40(struct s_145746e40_0 *a1, void *a2)
{
    uint32_t v1, v3, v6;
    struct s_145746e40_32 *v2;
    uint8_t v4;
    struct s_145746e40_33 *v5;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x14_32 = 465;
    v2 = (struct s_145746e40_32 *)VCALL(a2, 58)(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10_32 = v3;
    VCALL(a2, 73)(a2, &local_38);
    *(uint128_t *)a1 = local_38;
    a1->f0x1c_32 = v1 + 0x3a98;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    return;
}

int8_t sub_145746ef0(struct s_145746ef0_0 *a1, struct s_145746ef0_1 *a2, void *a3)
{
    bool v1;
    struct class_1462095a0 *v2;
    int32_t v3, v6, v8, v11;
    void *v4, *v7, *v9, *v12;
    int64_t v5, v10;
    struct s_1450cb0e0_0 *v13;
    uint8_t v14;
    uint8_t local_198[33];
    uint64_t local_98;
    uint8_t local_68[56];

    if ((uint8_t)sub_1457470b0(a1, a2) == 0) {
        return 0;
    }
    ((struct class_146270760 *)((struct class_146270760 *)local_198))->ctor();
    v1 = (uint8_t)sub_1426b8100(((struct class_146270760 *)(local_198)), a1->f0x14_32, ((struct class_14625cbb0 *)(a2)), a3) == 0;
    if (!v1) {
        sub_140dbdf50(((struct s_140185da0_0 *)(local_68)));
        sub_140dbe1a0(((struct class_14625c0a0 *)(local_198)), ((struct s_140dbe1a0_1 *)(local_68)));
        v2 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (*(uint8_t *)a3 == 1 && (a2->f0x20_8 & 8) == 0) {
            v3 = v2->f0x28c_32;
            if (v3 >= 1) {
                v4 = ((char *)((void *)v2)) + 8;
                v5 = 0;
                v6 = v3;
                do {
                    v7 = *(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 1) + 588) << 4) + 8);
                    if (v7 == NULL) goto continue_b11;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, a2)   != 0) {
                        sub_141df2980(v2, v7);
                        goto L_b14;
                    }
                    v6 = v2->f0x28c_32;
                continue_b11:
                    v5 = v5 + 1;
                } while (v5 < v6);
            }
        }
    L_b14:
        if ((*(uint8_t *)&local_198[32] & 8) == 0) {
            v8 = v2->f0x28c_32;
            if (v8 >= 1) {
                v9 = ((char *)((void *)v2)) + 8;
                v10 = 0;
                v11 = v8;
                do {
                    v12 = *(ptr_u *)(((char *)(v9)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v10 << 1) + 588) << 4) + 8);
                    if (v12 == NULL) goto continue_b20;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12, local_198)   != 0) {
                        sub_141df2980(v2, v12);
                        goto L_b23;
                    }
                    v11 = v2->f0x28c_32;
                continue_b20:
                    v10 = v10 + 1;
                } while (v10 < v11);
            }
        }
    L_b23:
        v2->vt->vf1(v2, local_198, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    *(ptr_u *)local_198 = (void *)&g_1467149b0;
    v13 = (struct s_1450cb0e0_0 *)local_98;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_98);
    }
    local_98 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_198))->dtor();
    v14 = 1;
    if (!v1) {
        return v14;
    }
    return 0;
}

int8_t sub_1457470b0(struct s_1457470b0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7, v8;
    struct s_1457470b0_32 *v5;
    struct s_1457470b0_34 *v9;
    struct s_1457470b0_35 *v10;
    struct s_1457470b0_37 *v11;
    uint128_t v12, v13, v14;
    uint128_t local_38;

    if (a1->f0x14_32 != 404) {
        return 0;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    if (v1 != v4 || a1->f0x18_32 + 1 <= 3) {
        return 0;
    }
    v8 = *(uint32_u *)(VCALL(a2, 113)(a2, v4)   + 4);
    v9 = (struct s_1457470b0_34 *)sub_1452f7180(v8);
    if (v9 != NULL) {
        if (v9->f0x118_16 == 0) {
            return 0;
        }
        v10 = ((struct s_1457470b0_35 *)(*(ptr_u *)v9->f0x110_64));
        if (v10 == NULL || (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) != 2) {
            return 0;
        }
    }
    v11 = (struct s_1457470b0_37 *)VCALL(a2, 62)(a2);
    if (v11 != NULL) {
        if ((uint8_t)sub_144e72530(v11->f0x9c_32) == 0) {
            v12 = *(uint128_t *)a1;
            VCALL(a2, 72)(a2, &local_38);
            v13 = v_fsub32x4(v12, local_38);
            v14 = v_fmul32x4(v13, v13);
            return 2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        }
    }
    return 0;
}
