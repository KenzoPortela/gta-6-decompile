#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a57b70.h"
#include "americas/src/sub_story/game/camera/camera_140a57bc0.h"
#include "americas/src/sub_story/game/camera/camera_140a57c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_143827820(struct s_143827820_0 *a1, uint8_t a2)
{
    struct s_143827820_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = (struct s_143827820_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x60_64 + v2);
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)v4) < 0) goto continue_b6;
        if ((uint8_t)sub_140a57bc0(a1, *(uint32_u *)v4) == 0) goto continue_b6;
        v5 = sub_1438278b0(a1, v4);
        if ((uint8_t)v5 == a2) {
            return 1;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x68_16);
    return 0;
}

int8_t sub_1438278b0(struct s_1438278b0_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;
    float v4;
    bool v5;
    struct s_1438278b0_32 *v6;
    struct s_1438278b0_33 *v7;
    void *v8, *v10;
    uint16_t v9;
    struct s_1438278b0_34 *v11;
    uint8_t local_b8[52];
    uint8_t local_78[52];

    v1 = (uint32_t)sub_140a57b70(a1, *(uint32_u *)a2);
    if (v1 < 0) {
        v2 = 0;
    } else {
        ((struct s_144ec0a70_0 * (*)(FD_ANYARGS))class_1462e6510__vf27)((struct class_1462e6510 *)a1, (uint32_t)v1, local_78,   &v3);
        v4 = *(float_u *)&local_78[48];
        v5 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v5) {
            v6 = (struct s_1438278b0_32 *)a1->f0x20_64;
            v7 = (struct s_1438278b0_33 *)sub_144e4c850(v6->f0x58_32, v6->f0x84_8);
            v8 = (void *)v7->f0x20_64;
            v3 = sub_14006bb80(v8, v7->f0x34_16, *(uint32_u *)a2);
            if ((uint16_t)v3 != 0xffff) {
                v9 = *(uint16_u *)(v8 + (int64_t)(int16_t)v3 * 112 + 26);
                if (v9 == 0xffff) {
                    v3 = v9;
                } else {
                    v10 = (void *)(v7->f0x28_64 + ((uint32_t)((uint64_t)v9 * 5) << 4));
                    v11 = *(ptr_u *)(v10 + 48);
                    ((void (*)(FD_ANYARGS))sub_144fcb040)(v10, local_b8, v7,   &v3);
                    v4 = f32_fma(v11->f0x58_f32, *(float_u *)&local_b8[32], f32_fma(v11->f0x54_f32, *(float_u *)&local_b8[16], f32_fma(v11->f0x50_f32, *(float_u *)local_b8, *(float_u *)&local_b8[48])));
                }
            }
        }
        v2 = 0.0f > v4;
    }
    return v2;
}

int8_t sub_1438279c0(uint32_t a1)
{
    struct s_1438279c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_1438279c0_34 *v18;

    v1 = (struct s_1438279c0_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143827a53;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                return v18->f0xc0_f32 >= 1.0f;
            continue_143827a53:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

void sub_143827ac0(struct s_143827ac0_0 *a1)
{
    struct s_143827ac0_32 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_143827ac0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x68_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x60_64 + v2);
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)v4) < 0) goto continue_b7;
        if ((uint8_t)sub_140a57bc0(a1, *(uint32_u *)v4) != 0) goto continue_b7;
        if ((uint8_t)sub_1438278b0(a1, v4) != 0) {
            sub_143827b50(a1, v4);
        }
    continue_b7:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x68_16);
    return;
}

void sub_143827b50(struct s_143827b50_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_140f458b0_0 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_140a57b70(a1, *(uint32_u *)a2);
    if ((int32_t)v1 >= 0) {
        if ((uint8_t)sub_140a57bc0(a1, *(uint32_u *)a2) == 0) {
            v2 = sub_144e25990(a1->f0x9c_32) + 24;
            v3 = sub_144e25cf0(*(uint64_u *)v2, (uint32_t)v1);
            v4 = *(ptr_u *)v2;
            local_28 = 0;
            local_38 = 0;
            sub_140f458b0(v4, (uint16_t)v3, 0xffffffff00000000, 0, &local_38, 0, 0, &local_28, 0);
        }
    }
    return;
}

int8_t sub_143827bf0(struct s_143827bf0_0 *a1)
{
    struct s_143827bf0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827bf0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x78_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x70_64 + v2)) < 0) goto continue_143827c41;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x70_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827c41:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x78_16);
    return 0;
}

int32_t sub_143827c70(struct s_143827c70_0 *a1)
{
    struct s_143827c70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827c70_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x78_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x70_64 + v4)) >= 0) {
            v2 = v2 + 1;
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x70_64 + v4));
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x78_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

int8_t sub_143827d10(struct s_143827d10_0 *a1)
{
    struct s_143827d10_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827d10_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x28_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x20_64 + v2)) < 0) goto continue_143827d61;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x20_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827d61:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x28_16);
    return 0;
}

int32_t sub_143827d90(struct s_143827d90_0 *a1)
{
    struct s_143827d90_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827d90_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x28_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x20_64 + v4)) >= 0) {
            v2 = v2 + 1;
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x20_64 + v4));
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x28_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

int8_t sub_143827e30(struct s_143827e30_0 *a1)
{
    struct s_143827e30_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827e30_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x18_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x10_64 + v2)) < 0) goto continue_143827e81;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x10_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827e81:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x18_16);
    return 0;
}

int32_t sub_143827eb0(struct s_143827eb0_0 *a1)
{
    struct s_143827eb0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827eb0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x18_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x10_64 + v4)) >= 0) {
            v2 = v2 + 1;
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x10_64 + v4));
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x18_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

int8_t sub_143827f50(struct s_143827f50_0 *a1)
{
    struct s_143827f50_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827f50_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x38_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x30_64 + v2)) < 0) goto continue_143827fa1;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x30_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827fa1:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x38_16);
    return 0;
}

int32_t sub_143827fd0(struct s_143827fd0_0 *a1)
{
    struct s_143827fd0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827fd0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x38_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x30_64 + v4)) >= 0) {
            v2 = v2 + 1;
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x30_64 + v4));
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x38_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

void sub_143828070(struct s_143828070_0 *a1)
{
    struct s_1401e3b80_0 *v1;
    struct s_1401e3b80_0 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_140a0aa20(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24), 0);
    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_28);
    v1 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
    local_38 = 0;
    sub_1401e3b80(v1, &local_38);
    sub_143827ac0(a1);
    v2 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
    local_48 = local_28;
    sub_1401e3b80(v2, &local_48);
    return;
}
