#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/peds/peds_1411ccb40.h"
#include "americas/src/sub_story/game/stats/stats_1413c6be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void class_146309280::vf18(void *a2)
{
    struct s_1403e3a00_0 *v1;
    uint16_t v2, v3, v6, v7;
    uint8_t v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(((uint16_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 2), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1403e3a00_0 *)VCALL(a2, 16)(a2);
    }
    v2 = this->f0xe2_16;
    local_38 = this->f0xda_64;
    if ((uint8_t)sub_1403e3910(&local_38, v2) != 0) {
        ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf18(a2);
    } else {
        v3 = this->f0x10a_16;
        local_48 = this->f0x102_64;
        if ((uint8_t)sub_1403e3910(&local_48, v3) != 0) {
            ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf18(a2);
        } else {
            v4 = this->f0x121_8;
            v5 = this->f0x120_8;
            ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->vf18(a2);
            if ((v5 | v4) == 0) {
                if (v1 == NULL) {
                    return;
                }
                sub_1403e3a00(v1); return;
            }
        }
    }
    if (__builtin_expect(!!(this->f0x48_64 != 0), 1)) {
        if (v1 == NULL) {
            return;
        }
        sub_1403e3a00(v1); return;
    }
    v6 = this->f0xe2_16;
    local_58 = this->f0xda_64;
    if ((uint8_t)sub_1403e3910(&local_58, v6) != 0) {
        if (v1 == NULL) {
            return;
        }
        sub_1403e3a00(v1); return;
    }
    v7 = this->f0x10a_16;
    local_68 = this->f0x102_64;
    if ((uint8_t)sub_1403e3910(&local_68, v7) == 0) {
        if ((this->f0x121_8 | this->f0x120_8) == 0) {
            *(uint32_u *)(this->vt->vf5__purecall(this)   + 16) = 0;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_1403e3a00(v1); return;
}

int16_t sub_1403e3900(void)
{
    return 2;
}

int8_t sub_1403e3910(void *a1, uint16_t a2)
{
    return ((uint64_t)*(uint128_t *)a1 != 0) | (a2 != 0);
}

uint64_t class_14618c2a0::vf18(void *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    struct s_1403e3930_32 *v5;

    v1 = ((char *)((void *)this)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(VCALL(a2, 5)(a2)   != 0), 1)) {
        v2 = (void *)VCALL(a2, 5)(a2);
        v3 = (void *)VCALL(v2, 2)(v2);
        v4 = this->vt->vf5__purecall(this);
        VCALL(v3, 7)(v3, v4);
        v5 = (struct s_1403e3930_32 *)this->f0x20_64;
        if (v5 == NULL) {
            VCALL(a2, 8)(a2);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
        while (v5->f0x8_64 != (uint64_t)a2) {
            v5 = (struct s_1403e3930_32 *)v5->f0x10_64;
            if (v5 == NULL) {
                VCALL(a2, 8)(a2);
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
        }
        sub_1411ccb40(((struct s_1411ccb40_0 *)(((char *)((void *)this)) + 32)), v5);
        this->sub_1413c6be0(a2);
        VCALL(v5, 0)(v5, 1);
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 348, 0x8f26d683);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
