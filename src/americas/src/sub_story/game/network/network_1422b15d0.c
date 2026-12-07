#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/scene/scene_140638570.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/camera/camera_14127a770.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f38f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16440.h"
#include "americas/src/sub_story/game/script/script_14293f430.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"

void sub_1422b15d0(struct s_1422b15d0_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_1422b15d0_32 *v4;
    uint128_t local_28;

    if (a1->f0xd8_8 != 1) {
        sub_1422b1820(a1);
    } else {
        v1 = a1->f0x3c_32;
        if (v1 != 0) {
            v2 = v1;
        } else {
            sub_1422b1680(a1);
            v3 = a1->f0x3c_32;
            if (v3 == 0) {
                return;
            }
            v2 = v3;
        }
        if (a1->f0xb0_64 == 0) {
            sub_1422b1780(v2, a1->f0x40_64, &local_28, a1->f0xd0_32);
            v4 = (struct s_1422b15d0_32 *)a1->f0xb8_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v4, 1)(v4);
                    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                    if (v6 == 1) {
                        VCALL(v4, 2)(v4);
                    }
                }
            }
            *(uint128_u *)&a1->f0xb0_64 = local_28;
        }
        sub_1422b17c0(a1, a1->f0xd0_32);
        sub_1443dde80();
    }
    a1->f0xd9_8 = 0;
    return;
}

void sub_1422b1680(struct s_1422b1680_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8;
    struct s_1422b1680_32 *v2;
    struct s_1422b1680_33 *v6;
    uint128_t local_28;

    if (a1->f0xda_8 == 0) {
        a1->f0xda_8 = (uint8_t)sub_1422b19f0((void *)a1 + 24);
    }
    sub_1422b1a60(a1);
    if (a1->f0x3c_32 == 0) {
        return;
    }
    v1 = (uint32_t)sub_1422b1bb0(a1, a1->f0xda_8);
    a1->f0xd0_32 = v1;
    sub_1422b1780(a1->f0x3c_32, a1->f0x40_64, &local_28, v1);
    v2 = (struct s_1422b1680_32 *)a1->f0xb8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 176) = local_28;
    v5 = (uint32_t)sub_1422b1c80(a1, a1->f0xd0_32);
    a1->f0xd4_32 = v5;
    sub_1422b1780(a1->f0x3c_32, a1->f0x40_64, &local_28, v5);
    v6 = (struct s_1422b1680_33 *)a1->f0xc8_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)((void *)a1 + 192) = local_28;
    return;
}

void sub_1422b1780(uint32_t a1, void *a2, struct s_14059dd40_1 *a3, uint64_t a4)
{
    struct s_14059dd40_0 *v1;
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14999aba8;
    sub_1422b1970(a1, a2, local_58, a4);
    sub_14059dd40(v1, a3, local_58);
    return;
}

int32_t sub_1422b17c0(struct s_1422b17c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_58[64];

    sub_1422b1970(a1->f0x3c_32, a1->f0x40_64, local_58, a2);
    sub_14059d3b0((void *)a1 + 80, local_58);
    a1->f0xdb_8 = 0;
    v1 = sub_14102d610(a1->f0x68_64);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    return sub_1422b1990(a1, a2);
}

void sub_1422b1820(struct s_1422b1820_0 *a1)
{
    uint8_t local_58[72];

    sub_1422b1860(local_58, a1->f0x0_32);
    sub_14059d3b0((void *)a1 + 80, local_58);
    a1->f0xdb_8 = 0;
    return;
}

void sub_1422b1860(struct s_1422b1860_0 *a1, uint32_t a2)
{
    struct class_1461a8ef0 *v1;
    uint128_t v2, v12, v13;
    uint32_t v3, v4, v5, v6, v7, v8;
    uint8_t v9;
    bool v10, v11;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    v1 = *(ptr_u *)&g_14999abb0;
    sub_144f21d60(v1, local_3c, local_40);
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    ((void (*)(FD_ANYARGS))sub_144f21e60)(v1, &local_44, &local_48, &local_4c, &local_50,   &v2);
    v3 = local_4c;
    v4 = local_44;
    v5 = v3 - v4;
    v6 = local_50;
    v7 = local_48;
    v8 = v6 - v7;
    v9 = (v3 > v4) & (v6 > v7);
    v10 = v9 == 0;
    v11 = v9 != 0;
    if (v11) {
        v12 = insert128(v2, as_u32((float)v5), 0, 32);
        if (v11) {
            v13 = insert128(__clobbered_xmm1, as_u32((float)v8), 0, 32);
        } else {
            v13 = 0x45070000;
        }
    } else if (v10) {
        v12 = 0x45700000;
        v13 = 0x45070000;
    } else {
        v12 = 0x45700000;
        v13 = insert128(__clobbered_xmm1, as_u32((float)v8), 0, 32);
    }
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = v12;
    a1->f0x14_32 = v13;
    a1->f0x18_32 = v12;
    a1->f0x1c_32 = v13;
    a1->f0x20_32 = a2;
    a1->f0x28_64 = 0x100000003;
    a1->f0x30_32 = 1;
    a1->f0x24_32 = (((uint32_t)(uint8_t)~(uint8_t)(v_fcmp_oeq32x4(v12, 0) & v_fcmp_oeq32x4(v13, 0)) & 1) << 7) | 0x16;
    return;
}

void sub_1422b1970(uint32_t a1, void *a2, struct s_1422b1860_0 *a3, uint32_t a4)
{
    uint32_t v1;

    v1 = a1 - 1;
    sub_1422b1860(a3, *(uint32_u *)(a2 + (uint64_t)(a4 < v1 ? a4 : v1) * 12)); return;
}

int32_t sub_1422b1990(struct s_1422b1990_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t local_20;

    QueryPerformanceCounter(&local_20);
    a1->f0xa8_64 = local_20;
    v1 = a1->f0x40_64 + (uint64_t)a2 * 12;
    v2 = (void *)(v1 + 8);
    if (*(uint8_t *)v2 == 0) {
        a1->f0x48_32 = a1->f0x48_32 - 1;
        *(uint8_t *)v2 = 1;
    }
    v3 = *(uint32_u *)(v1 + 4);
    a1->f0x28_32 = v3;
    return sub_14127aa80((void *)a1 + 24, v3);
}

int32_t sub_1422b19f0(struct s_1422b19f0_0 *a1)
{
    uint64_t rbx;
    struct s_1422b19f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14aad4500;
    v2 = v1->f0x20_8;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        a1->f0x10_32 = (uint32_t)sub_140638570(v1, a1->f0x14_32);
        a1->f0x0_32 = (uint32_t)sub_140638570(v1, a1->f0x18_32);
        a1->f0x4_32 = (uint32_t)sub_140638570(v1, a1->f0x18_32 + 1);
        a1->f0x8_32 = (uint32_t)sub_140638570(v1, a1->f0x18_32 + 2);
        a1->f0xc_32 = (uint32_t)sub_140638570(v1, a1->f0x18_32 + 3);
    }
    return v3;
}

void sub_1422b1a60(struct s_1422b1a60_0 *a1)
{
    uint64_t v1, v4, v5, v6, v8, v10, v14;
    uint16_t v2;
    void *v3, *v7, *v11, *v15;
    uint32_t v9, v12, v13;

    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x48_32 = 0;
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + 24;
    v4 = v2 < 128 ? (uint32_t)v2 : 128;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)(a1->f0x8_64 + v5);
        if ((uint8_t)sub_1422b1ce0(v7) == 0) goto continue_b16;
        v8 = sub_1413f3b20(v3, (uint32_t)v6);
        v9 = a1->f0x3c_32;
        if (v9 != a1->f0x38_32) {
            v10 = v9;
            v11 = (void *)a1->f0x40_64;
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3));
            v13 = a1->f0x3c_32;
            if (v13 != 0) {
                memcpy(v11, a1->f0x40_64, ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3));
            }
            v14 = a1->f0x40_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x40_64 = (uint64_t)v11;
            a1->f0x38_32 = v12;
            v10 = a1->f0x3c_32;
        }
        a1->f0x3c_32 = v10 + 1;
        if (v11 != NULL) {
            v15 = v11 + (uint64_t)(uint32_t)v10 * 12;
            *(uint32_u *)v15 = *(uint32_u *)v7;
            *(uint32_u *)(v15 + 4) = v6;
            *(uint8_t *)(v15 + 8) = v8;
        }
        if ((uint8_t)v8 == 0) {
            a1->f0x48_32 = a1->f0x48_32 + 1;
        }
    continue_b16:
        v6 = v6 + 1;
        v5 = v5 + 24;
    } while (v4 != v6);
    return;
}

uint64_t sub_1422b1bb0(struct s_1422b1bb0_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v6, v8;
    uint32_t v4;
    void *v5, *v7;
    uint8_t v9;

    v1 = a1->f0x3c_32;
    if (a2 == 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        return f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    }
    v4 = a1->f0x28_32;
    if (a1->f0x48_32 == 0) {
        if (v1 != 0) {
            v5 = (void *)(a1->f0x40_64 + 4);
            v6 = 0;
            do {
                if (*(uint32_u *)v5 > v4) {
                    return v6;
                }
                v6 = v6 + 1;
                v5 = v5 + 12;
            } while ((uint32_t)v1 != v6);
        }
        return 0;
    }
    if (v1 == 0) {
        return 0xffffffff;
    }
    v7 = (void *)(a1->f0x40_64 + 8);
    v8 = 0;
    v6 = 0xffffffff;
    for (;;) {
        v9 = *(uint8_t *)v7;
        if (v9 == 0 && *(uint32_u *)(v7 - 4) > v4) break;
        v6 = v9 == 0 ? ((uint32_t)v6 != -1 ? (uint32_t)v6 : (uint32_t)v8) : (uint32_t)v6;
        v8 = v8 + 1;
        if ((uint32_t)v1 == v8) {
            return v6;
        }
        v7 = v7 + 12;
    }
    return (uint32_t)v8;
}

int32_t sub_1422b1c80(struct s_1422b1c80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    void *v3;
    uint64_t v6;

    v1 = a1->f0x3c_32;
    if (a1->f0x4c_32 > 9) {
        v2 = a1->f0xd0_32;
        if (v2 != -1) {
            return (uint64_t)v2;
        }
    } else if (v1 >= 2 && a1->f0x48_32 != 0) {
        v3 = (void *)a1->f0x40_64;
        v4 = a2 + 1;
        v5 = v1 - 1;
        do {
            v6 = v4 % v1;
            if (*(uint8_t *)(v3 + v6 * 12 + 8) == 0) {
                return v6;
            }
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return (uint64_t)((a2 + 1) % v1);
}

int32_t sub_1422b1ce0(struct s_1422b1ce0_0 *a1)
{
    uint64_t v1, v5, v8;
    uint16_t v2;
    struct s_1422b1ce0_32 *v3;
    void *v4, *v7;
    uint32_t v6;

    if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x10_16;
        if (v2 == 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v3 = *(ptr_u *)&g_14aae3828;
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v2 << 2) - 4;
            v6 = v3->f0x0_32;
            v7 = (void *)v3->f0x8_64;
            v8 = 0;
            for (;;) {
                v1 = sub_14293f770(v6, v7, *(uint32_u *)(v4 + v8), 2);
                if ((uint8_t)v1 == 0) {
                    return v1;
                }
                if (v5 != v8) {
                    v8 = v8 + 4;
                } else {
                    break;
                }
            }
        }
    }
    return v1;
}
