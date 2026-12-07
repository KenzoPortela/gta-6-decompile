#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbd360.h"
#include "americas/src/sub_story/game/stats/stats_144fc3390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466d1840__vf15(struct class_1466d1840 *self, uint64_t a2, struct s_1404a9b80_2 *a3)
{
    struct class_1466d16a0 *v1;
    struct s_144fbd710_2 *v2;
    void *v3, *v12;
    uint64_t v4;
    struct s_1404a9b80_37 *v5;
    uint8_t v6, v7;
    struct s_1404a9b80_40 *v8;
    struct class_1463fa3a0 *v9, *v14;
    struct s_1404a9b80_42 *v10;
    uint16_t v11, v13;
    uint16_t local_8c;
    uint16_t local_8a;
    uint8_t local_88[64];

    if (self->f0x3e_8 != 0) {
        return;
    }
    if (*(uint64_u *)((void *)a3 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 736) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a943760;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(g_14a942f20 + *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756)) == 1 && a3->f0x384_8 != 1) {
        return;
    }
    v2 = (struct s_144fbd710_2 *)a3->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4776;
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v4;
            v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_8c = v5->f0x12378_16;
            if (v7 == 0) {
                sub_1455db994();
                v5 = *(ptr_u *)v4;
            }
        } else {
            local_8c = v5->f0x12378_16;
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x1236c_8;
        local_8c = v5->f0x12378_16;
    }
    local_8a = v5->f0x1236e_16;
    sub_144fbd360(v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v8->f0x715_8 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(v8, local_88, 0);
    }
    v8->f0x715_8 = 1;
    v9 = (struct class_1463fa3a0 *)v1->f0x294c0_64;
    if (v9 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf1)(v9, a2, a3, self)   == 0) {
            return;
        }
    }
    self->vt->vf16(self, a2, a3);
    sub_144fc3390(a3, self, v2);
    self->vt->vf17(self, a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)v4;
    if (v10->f0x1236c_8 != v6) {
        v10->f0x1236c_8 = v6;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ec_8 != v6) << 19) | (v10->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v4;
    }
    v11 = local_8c;
    if (v10->f0x12378_16 != v11) {
        v10->f0x12378_16 = v11;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v4;
    }
    v12 = (void *)v10 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v12 = 0x3f8000003f800000;
        *(uint64_u *)(v12 + 8) = 0x3f8000003f800000;
        v10->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v10 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v10->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v4;
    }
    if (v10->f0x12360_64 != -1) {
        v10->f0x12360_64 = 0xffffffffffffffff;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v4;
    }
    v13 = local_8a;
    if (v10->f0x1236e_16 != v13) {
        v10->f0x1236e_16 = v13;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ee_16 != v13) << 20) | (v10->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v4;
    }
    if (v10->f0x12368_32 != 255) {
        v10->f0x12368_32 = 255;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123e8_32 != 255) << 25) | (v10->f0x12520_64 & 0xfffffffffdffffff);
    }
    v14 = (struct class_1463fa3a0 *)v1->f0x294c0_64;
    if (v14 != NULL) {
        v14->vt->vf2(v14, a2, a3); return;
    }
    return;
}
