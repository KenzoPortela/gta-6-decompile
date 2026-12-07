#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450075c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_1450075c0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1450075c0_32 *v2;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return sub_145007630((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
        }
    }
    return sub_145007630(0);
}

int32_t sub_145007630(struct s_145007630_0 *a1)
{
    uint64_t rsi;
    struct s_145007630_32 *v1;
    uint128_t v2;
    bool v3;

    if (a1 == NULL) {
        rsi = 0;
        return rsi;
    }
    if (__builtin_expect(!!(!(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)), 0)) {
        rsi = 0;
        return rsi;
    }
    v1 = (struct s_145007630_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_1450076b0(a1->f0x9c_32, 12) != 0);
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((v1->f0x1d_8 & 2) != 0) {
        return rsi;
    }
    if (__builtin_expect(!!(v1->f0x156_8 == 1), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v1->f0x20_64, 28,   &v2);
        v3 = f32_unordered(as_f32((uint32_t)v2), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v2), 1.0f) || v3) {
            return rsi;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_1450076b0(a1->f0x9c_32, 12) != 0);
    return rsi;
}

uint64_t sub_1450076b0(uint32_t a1, uint32_t a2)
{
    struct s_1450076b0_32 *v1;
    struct s_1450076b0_33 *v2;

    v1 = (struct s_1450076b0_32 *)sub_144de6230(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    while (!((a2 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = (struct s_1450076b0_33 *)sub_1450ed6c0(v1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_1450076b0_32 *)v2->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return (uint64_t)v1;
}
