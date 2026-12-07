#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/physics/physics_14123d390.h"
#include "americas/src/sub_story/game/network/network_141df2980.h"
#include "americas/src/sub_story/game/network/network_1426b6ca0.h"
#include "americas/src/sub_story/game/audio/audio_1426b6cd0.h"
#include "americas/src/sub_story/game/animation/animation_1426b7080.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/peds/peds_145403d80.h"
#include "americas/src/sub_story/game/audio/audio_1457467f0.h"

int32_t sub_14123c490(struct s_14123c500_0 *a1, void *a2)
{
    uint32_t v1;
    int8_t v2;
    uint64_t v3;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)((void *)a1)) + 192) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_14123cac0(((struct s_1405c0b90_35 *)(a1)));
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v3 = sub_14123c8f0(((struct s_1400535c0_34 *)(a1)));
            if ((uint8_t)v3 == 0) {
                return sub_14123c500(a1, a2);
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

int32_t sub_14123c500(struct s_14123c500_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_14123c500_32 *v2;
    int32_t v3;
    void *v5;
    uint64_t v6;
    struct s_14123c500_33 *v7;
    uint8_t v8;
    uint8_t local_41;

    v1 = a1->f0x10_32;
    v2 = ((struct s_1406d39f0_32 *)(*(ptr_u *)&g_14a951458));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v3 = v2->f0x28c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v3 < 1) {
        v4 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        return v4;
    }
    v5 = ((char *)((void *)v2)) + 8;
    v6 = 0;
    do {
        v7 = ((struct s_14123c500_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v6 << 1) + 588) << 4) + 8)));
        if (v7 == NULL || v7->f0x10_32 != v1) goto continue_b4;
        local_41 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 163))(v7, a1)   == 0) goto continue_b4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 164))(v7, a1, &local_41)   == 0) goto continue_b4;
        v8 = local_41;
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | v8;
        if (v8 != 0) {
            v7->f0x28_8 = v7->f0x28_8 & 0xfb;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            return v4;
        }
        *(ptr_u *)a2 = v7;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        return v4;
    continue_b4:
        v6 = v6 + 1;
    } while ((uint64_t)v3 != v6);
    v4 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    return v4;
}

int8_t sub_14123c5f0(struct s_14123c5f0_0 *a1, struct s_14123c620_0 *a2, void *a3)
{
    sub_14123c620(a2, (uint16_t)(a1->f0x110_32 + 1));
    *(uint8_t *)a3 = 0;
    return 1;
}

void sub_14123c620(struct s_14123c620_0 *a1, uint16_t a2)
{
    a1->f0x110_16 = a2;
    return;
}

int8_t class_1462748a0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2, v6, v7, v9, v12, v13;
    uint64_t v3, v4, v10;
    struct s_14123c630_32 *v5;
    struct s_14123ce20_1 *v8;
    struct s_14123c630_33 *v11;
    struct s_14123ce20_0 *v14;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = this->f0xf0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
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
    if (__builtin_expect(!!(v4 != VCALL(a2, 57)(a2)), 1)) {
        return 0;
    }
    v8 = (struct s_14123ce20_1 *)VCALL(a2, 131)(a2);
    v9 = this->f0xf4_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 != NULL) {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v14 = (struct s_14123ce20_0 *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
            sub_14123ce20(v14, v8);
            return 1;
        }
    }
    v14 = NULL;
    sub_14123ce20(v14, v8);
    return 1;
}

int8_t class_14626b050::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_14123c790_32 *v2;
    struct s_14123c790_33 *v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = (struct s_14123c790_32 *)this->vf57();
    v3 = (struct s_14123c790_33 *)VCALL(a2, 57)(a2);
    if ((void *)v2 == v3) {
        return 1;
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1400825f0(v2);
    }
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v5 = sub_1400825f0(v3);
        if ((v4 & (uint8_t)v5) == 1) {
            local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v6 = v_fsub32x4(local_28, local_38);
            v7 = v_fmul32x4(v6, v6);
            v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}

int8_t class_1462748a0::vf164(struct s_1400f9670_36 *a2, void *a3)
{
    int32_t v1;

    sub_14123c620(((struct class_14625cbb0 *)(a2)), (uint16_t)(this->f0x110_32 + 1));
    v1 = a2->f0x90_32 - this->f0x90_32;
    *(uint8_t *)a3 = (uint32_t)(~(v1 >> 31) & v1) < *(uint32_u *)&g_14abbef50;
    return 1;
}

int32_t sub_14123c8f0(struct s_14123c8f0_0 *a1)
{
    uint64_t v1, v7;
    struct s_14123c8f0_33 *v2;
    int32_t v3, v9;
    void *v4, *v10;
    int64_t v5, v8, v11, v13;
    struct s_14123c8f0_34 *v6;
    struct s_14123c8f0_35 *v12;
    uint8_t local_42;
    uint8_t local_41;

    v1 = VCALL(a1, 147)(a1)   + 112;
    if (__builtin_expect(!!(*(uint32_u *)v1 != 0), 0)) {
        v2 = ((struct s_1406d39f0_32 *)(*(ptr_u *)&g_14a951458));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v3 = v2->f0x28c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v3 >= 1) {
            v4 = ((char *)((void *)v2)) + 8;
            v5 = 0;
            do {
                v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 1) + 588) << 4) + 8)));
                if (v6 == NULL || v6->f0x10_32 != *(uint32_u *)v1) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 163))(v6, a1)   != 0) {
                    local_41 = 0;
                    VCALL(v6, 164)(v6, a1, &local_41);
                    v7 = ((uint64_t)a1 & 0xffffffffffffff00) | local_41;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            continue_b7:
                v5 = v5 + 1;
                sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                v8 = (int32_t)v2->f0x28c_32;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            } while (v5 < v8);
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v9 = v2->f0x28c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v9 < 1) {
            v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v10 = ((char *)((void *)v2)) + 8;
        v11 = 0;
        do {
            v12 = ((struct class_14625cbb0 *)(*(ptr_u *)(((char *)(v10)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v11 << 1) + 588) << 4) + 8)));
            if (v12 == NULL) goto continue_b14;
            if ((v12->f0x28_8 & 2) == 0) goto continue_b14;
            if (*(uint32_u *)(VCALL(v12, 147)(v12)   + 112) != 144 || *(uint32_u *)v1 != 144) goto continue_b14;
            local_42 = 0;
            if ((uint8_t)sub_14123d060(v12, ((struct s_1401b3190_35 *)(a1)), &local_42) != 0) {
                v7 = ((uint64_t)a1 & 0xffffffffffffff00) | local_42;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        continue_b14:
            v11 = v11 + 1;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            v13 = (int32_t)v2->f0x28c_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        } while (v11 < v13);
        v7 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v7 = 0;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int8_t sub_14123cac0(struct s_14123cac0_0 *a1)
{
    uint64_t v1, v5, v9, v10, v11;
    struct s_14123cac0_33 *v2;
    int32_t v3, v4, v8, v12;
    struct s_14123cac0_34 *v6;
    struct s_14123cac0_35 *v7;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = VCALL(a1, 147)(a1)   + 116;
    if (__builtin_expect(!!(*(uint32_u *)v1 == 0), 1)) {
        return 0 & 1;
    }
    v2 = ((struct s_14123cac0_33 *)(*(ptr_u *)&g_14a951458));
    local_42 = 1;
    v3 = v2->f0x32c4_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        for (;;) {
            v5 = v4;
            v6 = (struct s_14123cac0_34 *)sub_14123d010(((char *)((void *)v2)) + 0x32c0, v4);
            v7 = (struct s_14123cac0_35 *)VCALL(a1, 147)(a1, v5);
            if (v7->f0x74_32 == v6->f0x14_32) {
                v8 = *(uint32_u *)v1;
                if (__builtin_expect(!!(v8 != 465), 0)) {
                    if (v8 != 404) {
                        if (v8 == 505) {
                            local_41 = 0;
                            v9 = sub_1426b7080(((struct s_140001550_33 *)(((char *)((void *)v2)) + 0x32c0)), ((struct s_140704910_1 *)(v6)), ((struct s_14002dec0_2 *)(a1)), v5, ((uint64_t)(&local_41)), ((uint64_t)(&local_42)));
                            if ((uint8_t)v9 != 0) {
                                return local_41 & 1;
                            }
                        }
                    } else {
                        local_43 = 0;
                        v10 = sub_145746870(((struct s_140001550_33 *)(((char *)((void *)v2)) + 0x32c0)), ((struct s_141192680_0 *)(v6)), ((struct s_14002dec0_2 *)(a1)), v5, ((uint64_t)(&local_43)), ((uint64_t)(&local_42)));
                        if ((uint8_t)v10 != 0) {
                            return local_43 & 1;
                        }
                    }
                } else {
                    local_44 = 0;
                    v11 = sub_1457467f0(((struct s_140001550_33 *)(((char *)((void *)v2)) + 0x32c0)), ((struct s_140704910_1 *)(v6)), a1, v5, ((uint64_t)(&local_44)), ((uint64_t)(&local_42)));
                    if ((uint8_t)v11 != 0) {
                        return local_44 & 1;
                    }
                }
            }
            if (v4 == 0) break;
            v4 = v4 - 1;
        }
        if ((local_42 & 1) == 0) {
            return 0 & 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140d157d0(v2->f0x32c0_32, v2->f0x32c4_32) != 0), 0)) {
        return 0 & 1;
    }
    v12 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v12 != 404), 0)) {
        if (__builtin_expect(!!(v12 != 465), 0)) {
            if (v12 == 505) {
                sub_145746d90(((struct s_140704910_1 *)(sub_14123d030(((struct s_140001550_33 *)(((char *)((void *)v2)) + 0x32c0))))), a1);
            }
        } else if ((uint8_t)sub_14123d390(a1) != 0) {
            sub_145746e40(((struct s_140704910_1 *)(sub_14123d030(((struct s_140001550_33 *)(((char *)((void *)v2)) + 0x32c0))))), a1);
        }
    } else {
        sub_14123d2a0(((struct s_140704910_1 *)(sub_14123d030(((struct s_140001550_33 *)(((char *)((void *)v2)) + 0x32c0))))), a1);
    }
    return 0 & 1;
}

int8_t sub_14123ccc0(struct class_146272290 *a1, void *a2, void *a3)
{
    struct s_14123ccc0_32 *v1;

    a1->f0x110_16 = a1->f0x110_16 + 1;
    v1 = (struct s_14123ccc0_32 *)VCALL(a2, 147)(a2);
    if (v1->f0x8b_8 == 1) {
        sub_14123cd20(((struct class_1467149b0 *)(a1)), v1->f0x10_32);
    }
    *(uint8_t *)a3 = 1;
    return 1;
}

uint64_t class_146283270__vf147(void)
{
    return (uint64_t)&g_1477b8b58;
}

void sub_14123cd20(struct class_1467149b0 *a1, float a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (f32_fma(a2, 1000.0f, (float)(int64_t)(uint64_t)v1) > f32_fma(1000.0f, a1->f0xfc_f32, (float)(int64_t)(uint64_t)a1->f0x94_32)) {
        a1->f0x94_32 = v1;
        a1->f0xfc_f32 = a2;
    }
    return;
}

int8_t class_1467149b0::vf163(struct s_1400189b0_35 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) != 0) {
        if ((uint8_t)sub_144fc30b0(v1) == 0 && this->f0x10_32 == a2->f0x10_32) {
            v2 = this->vt->vf57(this);
            v3 = this->vt->vf131(this);
            v4 = VCALL(a2, 57)(a2);
            v5 = VCALL(a2, 131)(a2);
            return (((v3 == v5) | (v3 == v4)) & (v3 != 0)) | ((v2 == v5) | (v2 == v4));
        }
    }
    return 0;
}

int32_t sub_14123ce20(struct s_14123ce20_0 *a1, struct s_14123ce20_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14123ce20_0 *v2;
    uint128_t v3, v4, v5;
    uint64_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        return v1;
    }
    if (a1 == NULL) {
        v2 = NULL;
    } else {
        v2 = a1->f0x30_8 == 3 ? a1 : NULL;
    }
    if (a2 != NULL && v2 != NULL && a2->f0x30_8 == 3) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v3 = v_fsub32x4(local_48, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x4361000043610000, 0x4361000043610000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v6 = sub_144fc0450(v2);
            if (v6 == sub_144fc0450(a2)) {
                return v1;
            }
        }
    }
    return 0;
}

uint64_t class_146274330__vf147(void)
{
    return (uint64_t)&g_1477b6c70;
}

void *class_146283270::vf57()
{
    uint32_t v1, v6, v7, v10, v11;
    uint64_t v2, v3;
    struct s_14123cf10_32 *v4;
    struct s_145234970_0 *v5;
    void *v8;
    struct s_14123cf10_33 *v9;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return sub_145234970(0, 1, 0);
    }
    v3 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = v4->f0x30_32;
        v7 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
        v5 = (struct s_145234970_0 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
    }
    v8 = (void *)sub_145234970(v5, 1, 0);
    if (v8 != NULL) {
        return v8;
    }
    if ((uint32_t)v2 != 0x1ffff) {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)v3));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x30_32;
            v11 = *(uint32_u *)(v9->f0x28_64 + (v2 << 2));
            v8 = (void *)((((v1 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v2 + v9->f0x0_64 : 0);
        }
    }
    return v8;
}

void *sub_14123d010(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + ((uint64_t)a2 << 5) + 16;
}

uint64_t class_146273850__vf147(void)
{
    return (uint64_t)&g_1477b6b00;
}

void *sub_14123d030(struct s_14123d030_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 5);
    v3 = ((char *)(v2)) + 16;
    *(uint128_t *)v3 = 0;
    a1->f0x4_32 = v1 + 1;
    *(uint64_u *)(((char *)(v2)) + 32) = 0x1ffff;
    *(uint64_u *)(((char *)(v2)) + 40) = 0;
    return v3;
}

int8_t sub_14123d060(struct s_14123d1d0_0 *a1, struct s_14123d060_1 *a2, void *a3)
{
    bool v1;
    struct class_1462095a0 *v2;
    int32_t v3, v6;
    void *v4, *v7;
    int64_t v5;
    struct s_1450cb0e0_0 *v8;
    uint8_t v9;
    uint64_t local_198;
    uint64_t local_98;
    uint8_t local_68[56];

    if ((uint8_t)sub_14123d1d0(a1, a2) == 0) {
        return 0;
    }
    ((struct class_14625f770 *)((struct class_14625f770 *)&local_198))->ctor();
    v1 = (uint8_t)sub_1426b6cd0(((struct class_14625f770 *)(&local_198)), a1, a2->f0x10_32, a3) == 0;
    if (!v1) {
        sub_140dbdf50(((struct s_140185da0_0 *)(local_68)));
        sub_140dbe1a0(((struct class_14625c0a0 *)(&local_198)), ((struct s_140dbe1a0_1 *)(local_68)));
        v2 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_141df2980(v2, a1);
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
        v2->vt->vf1(v2, &local_198, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    }
    local_198 = (uint64_t)&g_1467149b0;
    v8 = (struct s_1450cb0e0_0 *)local_98;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_98);
    }
    local_98 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_198))->dtor();
    v9 = 1;
    if (!v1) {
        return v9;
    }
    return 0;
}

int8_t sub_14123d1d0(struct s_14123d1d0_0 *a1, struct s_14123d1d0_1 *a2)
{
    uint64_t v1, v3;
    uint128_t v2, v4, v5;
    float v6, v7;

    if (__builtin_expect(!!((a1->f0x10_32 & 0xfffffffe) != 140 || (a2->f0x10_32 & 0xfffffffe) != 140 || *(uint32_u *)&g_1477b2880 > a1->f0x110_16), 1)) {
        return 0;
    }
    v1 = VCALL(a1, 57)(a1);
    if (v1 != VCALL(a2, 57)(a2)) {
        v2 = *(uint128_t *)sub_140420340(a1);
        v3 = ((uint64_t)(sub_140420340(a2)));
        v4 = v_fsub32x4(v2, *(uint128_u *)v3);
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (*(float_u *)&g_1477b286c > v6 || (v7 = a1->f0xf8_f32, v7 * v7 > v6)) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_14626fc80__vf147(void)
{
    return (uint64_t)&g_1477b66b0;
}

void sub_14123d2a0(struct s_14123d2a0_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v9;
    struct s_14123d2a0_33 *v2;
    struct s_14123d2a0_34 *v3;
    struct s_14123d2a0_36 *v5;
    uint8_t v7;
    struct s_14123d2a0_37 *v8;
    uint128_t local_38;

    v1 = *(uint32_u *)(VCALL(a2, 113)(a2)   + 4);
    v2 = (struct s_14123d2a0_33 *)sub_1452f7180(v1);
    if (v2 != NULL) {
        if (v2->f0x118_16 == 0) {
            return;
        }
        v3 = ((struct s_14123d2a0_34 *)(*(ptr_u *)v2->f0x110_64));
        if (v3 == NULL) {
            return;
        }
        if ((*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) != 2) {
            return;
        }
    }
    v4 = *(uint32_u *)&g_14abbef40;
    a1->f0x14_32 = 404;
    v5 = (struct s_14123d2a0_36 *)VCALL(a2, 58)(a2);
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10_32 = v6;
    VCALL(a2, 73)(a2, &local_38);
    *(uint128_t *)a1 = local_38;
    a1->f0x1c_32 = v4 + 0xafc8;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    return;
}
