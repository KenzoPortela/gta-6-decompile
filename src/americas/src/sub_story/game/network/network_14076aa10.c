#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14076aa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_14027f690.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14076aa10(struct s_14076aa10_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        v1 = sub_14076aab0(a1->f0x9c_32, a2);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_14076aa50(a1->f0x9c_32, a2, 1);
}

int32_t sub_14076aa50(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14076aa50_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (struct s_14076aa50_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v4 = v1->f0x644_32;
        if (__builtin_expect(!!((a3 & (v4 > 1)) != 0), 1)) {
            v2 = v4;
            v3 = NULL;
        } else {
            v3 = (struct s_14076aa50_32 *)sub_14076abd0(v4, v1->f0x648_64, a2, a3);
            v2 = __clobbered_rcx;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_14076aab0(uint32_t a1, uint8_t a2)
{
    struct s_1452d99a0_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct s_1452d99a0_0 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_14076ab30(a1) == 0) {
        return 0;
    }
    v2 = a2 | 2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_1c = 160;
    v3 = sub_1452d99a0(v1, v2, &local_1c);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_14076ab30(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14076ab60(a1) != 0), 0)) {
        return 1;
    }
    return sub_14027f720(a1);
}

int8_t sub_14076ab60(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_144f3a1d0(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 1928);
        v3 = sub_14076ab90(v2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14076ab90(struct s_14076ab90_0 *a1)
{
    uint8_t v1;
    struct s_14076ab90_32 *v2;

    if (__builtin_expect(!!(a1->f0x80_32 != 0), 0)) {
        v1 = 1;
        if (*(uint8_t *)(a1->f0x90_64 + 44) != 0) {
            return v1;
        }
    }
    if (a1->f0xf8_32 - 1 <= 4) {
        v2 = (struct s_14076ab90_32 *)a1->f0x18_64;
        if (v2->f0x2c_8 == 1) {
            return (a1->f0x111_8 & 2) == 0;
        }
    }
    return 0;
}

int8_t sub_14076abd0(uint64_t a1, struct s_14076abd0_1 *a2, uint8_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    if (__builtin_expect(!!((a4 & ((uint32_t)a1 > 1)) != 0), 1)) {
        return 0;
    }
    v1 = (uint32_t)a1 != 0;
    if (__builtin_expect(!!((a3 & v1) == 1), 0)) {
        v2 = a2->f0x34_32;
        if (v2 <= 1) {
            v3 = 0;
            return sub_14076ac50(a1, a2, 0xca21928e, v3);
        }
        v4 = v2;
    } else {
        if (!v1) {
            return 0;
        }
        v4 = a2->f0x34_32;
    }
    if ((v4 & 0xfffffffe) == 2) {
        v5 = sub_14076ac50((uint32_t)a1, a2, 0xca21928e, 2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        a1 = (uint32_t)a1;
        v3 = 3;
        return sub_14076ac50(a1, a2, 0xca21928e, v3);
    }
    return 0;
}

int8_t sub_14076ac50(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = v1 << 3;
    v3 = v2 + (v1 << 6);
    v4 = 0;
    do {
        v5 = a2 + v4;
        if (*(uint32_u *)(v5 + 48) == a3) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(*(uint32_u *)(v5 + 52) == a4), 1)) {
                return v2;
            }
        }
        v4 = v4 + 72;
    } while (v3 != v4);
    return 0;
}
