#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144951520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/script/script_141b452e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3ac30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a08d0 *class_1466a08d0::vf1()
{
    struct class_1466a08d0 *v1;
    struct s_144951520_35 *v2;
    struct s_144951520_37 *v3;
    uint8_t v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = (struct class_1466a08d0 *)sub_144f97130(56);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_1466a08d0_vtbl *)((void *)&g_1466a08d0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x18_32 = this->f0x18_32;
    v1->f0x10_64 = this->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v1->f0x1c_16 = this->f0x1c_16;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x1c_16 = this->f0x1c_16;
    }
    v1->f0x1e_16 = this->f0x1e_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v1->f0x20_16 = this->f0x20_16;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x20_16 = this->f0x20_16;
    }
    v1->f0x22_16 = this->f0x22_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x24_8 = this->f0x24_8;
        if (v4 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x24_8 = this->f0x24_8;
    }
    v1->f0x25_8 = this->f0x25_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x26_8 = this->f0x26_8;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x26_8 = this->f0x26_8;
    }
    v1->f0x27_8 = this->f0x27_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x28_8 = this->f0x28_8;
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x28_8 = this->f0x28_8;
    }
    v1->f0x29_8 = this->f0x29_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x2a_8 = this->f0x2a_8;
        if (v7 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x2a_8 = this->f0x2a_8;
    }
    v1->f0x2b_8 = this->f0x2b_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x2c_8 = this->f0x2c_8;
        if (v8 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x2c_8 = this->f0x2c_8;
    }
    v1->f0x2d_8 = this->f0x2d_8;
    v9 = this->f0x2e_32;
    v1->f0x31_32 = this->f0x31_32;
    v1->f0x2e_32 = v9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0x35_8 = this->f0x35_8;
    v1->f0x36_16 = this->f0x36_16;
    return v1;
}
