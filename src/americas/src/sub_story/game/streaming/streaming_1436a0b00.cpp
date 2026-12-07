#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436a0b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/weapons/weapons_14092eba0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/stats/stats_140d8a770.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad130.h"
#include "americas/src/sub_story/game/task/ai_1422adaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a130.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

uint64_t class_1464e4bb0::vf46()
{
    sub_144ec8b40();
    this->f0x980_32 = *(uint32_u *)(((char *)(sub_141c02680())) + 2664);
    return sub_1436a0f40(this);
}

int32_t class_1464e4bb0::vf50(void *a2)
{
    struct s_1436a0b30_32 *v1;
    struct s_140d8a770_0 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v8, v9;
    float v7;
    uint64_t local_50;
    uint128_t local_48;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48))) == 0) {
        return 33;
    }
    v1 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    if ((uint8_t)sub_140450900(((struct s_140005030_32 *)(v1->f0x8_64)), v1->f0x10_16, 0xa69693e6) == 0) {
        return 262;
    }
    if ((uint8_t)sub_1436a0e90(this) == 0) {
        sub_144ec8b40();
        v2 = (struct s_140d8a770_0 *)sub_140d8a760();
        if ((uint8_t)sub_140d8a770(v2) == 0) {
            return 264;
        }
    }
    if (sub_1436a0eb0(this) == 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2448))) == 0) {
            return 33;
        }
        sub_144ec8b40();
        if ((uint8_t)sub_1451cc7a0(((void *)(__noarg)), 0) != 0) {
            return 511;
        }
        if ((uint8_t)sub_1422ad130() == 0) {
            return 511;
        }
        if (this->f0x980_32 == 0) {
            return 512;
        }
        sub_144ec8b40();
        v3 = (void *)sub_140c1a840();
        if (sub_14092eba0(v3, this->f0x980_32) == 0) {
            return 512;
        }
    }
    v4 = ((char *)((void *)this)) + 2448;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v4))) != 0) {
        v5 = *(uint128_t *)(*(uint64_u *)a2 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_140936f40(&local_50);
        v7 = *(float_u *)(((char *)(sub_14036b6c0(((void *)(local_50))))) + 20);
        sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), &local_48);
        v8 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), local_48);
        v9 = v_fmul32x4(v8, v8);
        if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            return 498;
        }
    }
    return 1;
}

int32_t class_1464e4bb0::vf63()
{
    struct s_1422e0350_0 *v1;
    struct s_1436a0ce0_32 *v2;
    void *v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ec8b40();
    v1 = (struct s_1422e0350_0 *)sub_140d8a760();
    if ((uint8_t)sub_1436a0dc0(this) != 0) {
        v2 = (struct s_1436a0ce0_32 *)sub_1436a0ef0(this);
        if (v2 != NULL) {
            *(uint128_t *)local_28 = 0;
            v3 = (void *)v2->f0xb0_64;
            VCALL(v3, 5)(v3, local_28);
            v4 = *(uint32_u *)&local_28[8];
            local_38 = *(uint64_u *)local_28;
            sub_1422e06e0(v1, &local_38, v4, 0);
            v5 = this->f0x980_32;
            this->f0x984_32 = v5;
            return (uint64_t)v5;
        }
    }
    v6 = sub_1422adaa0(v1, 0);
    this->f0x984_32 = 0;
    return v6;
}

uint64_t class_1464e4bb0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x78_32 = (uint8_t)sub_1436a0dc0(this) != 0 ? (uint32_t)0xd235e9ab : 0x17be1971;
    return 0xd235e9ab;
}

int8_t sub_1436a0dc0(struct class_1464e4bb0 *a1)
{
    struct s_140d8a770_0 *v1;
    struct s_1436a0dc0_32 *v2;
    void *v3;
    uint128_t v4, v5;
    uint32_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1436a0e90(a1) == 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (struct s_140d8a770_0 *)sub_140d8a760();
    if ((uint8_t)sub_140d8a770(v1) != 0) {
        v2 = (struct s_1436a0dc0_32 *)sub_1436a0eb0(a1);
        if (v2 == NULL) {
            return 0;
        }
        local_38 = 0;
        v3 = (void *)v2->f0xb0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, &local_38)   == 0) {
            return 0;
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2448)), &local_28);
        v4 = local_28;
        v5 = local_38;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbe000000be000000, 0xbe000000be000000)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x3e0000003e000000, 0x3e0000003e000000)))) & 7) == 0) {
            return 0;
        }
    }
    v6 = a1->f0x984_32;
    return (a1->f0x980_32 != v6) | (v6 == 0);
}

int8_t sub_1436a0e90(struct class_1464e4bb0 *a1)
{
    bool v1;

    v1 = sub_1436a0ef0(a1) != 0;
    return v1;
}

uint64_t sub_1436a0eb0(struct class_1464e4bb0 *a1)
{
    void *v1;

    if (a1->f0x984_32 == 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    return ((uint64_t)(sub_140c1a850(v1, a1->f0x984_32)));
}

uint64_t sub_1436a0ef0(struct class_1464e4bb0 *a1)
{
    return sub_1436a0f00(a1);
}

uint64_t sub_1436a0f00(struct class_1464e4bb0 *a1)
{
    void *v1;

    if (a1->f0x980_32 == 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    return ((uint64_t)(sub_140c1a850(v1, a1->f0x980_32)));
}

uint64_t sub_1436a0f40(struct class_1464e4bb0 *a1)
{
    void *v1, *v3, *v5;
    struct s_1436a0f40_32 *v2;
    struct s_145224ba0_1 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 2448;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    v2 = (struct s_1436a0f40_32 *)sub_1436a0f00(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)v2->f0xb0_64;
    v4 = (struct s_145224ba0_1 *)VCALL(v3, 23)(v3);
    if (v4 != NULL) {
        return sub_145224ba0(((struct s_1401013c0_1 *)(v1)), v4, 0);
    }
    local_38 = 0;
    v5 = (void *)v2->f0xb0_64;
    v2 = (struct s_1436a0f40_32 *)VCALL(v5, 5)(v5, &local_38);
    if ((uint8_t)(uint64_t)v2 != 0) {
        local_28 = local_38;
        v2 = (struct s_1436a0f40_32 *)sub_145338810(((struct s_1401013c0_1 *)(v1)), &local_28);
    }
    return (uint64_t)v2;
}
