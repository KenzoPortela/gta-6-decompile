#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7e000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_142462d20.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a7e000(struct s_140a7e000_0 *a1, struct s_140a7e000_1 *a2)
{
    struct s_144ed7230_0 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    uint16_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_126[254];

    if ((uint8_t)sub_142462d20(*(uint32_u *)a2->f0x8_64) == 0) {
        v1 = (struct s_144ed7230_0 *)a1->f0x18_64;
        if (v1 != NULL) {
            *(uint8_t *)local_126 = 255;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v3 = *(uint64_u *)v2;
            if (v3 == 0) {
                *(uint16_u *)&local_126[1] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(uint64_u *)v2;
            }
            if (v3 == 0) {
                *(uint32_u *)&local_126[10] = 0;
                *(uint64_u *)&local_126[3] = 0;
            }
            *(uint64_u *)&local_126[14] = 0xaaaaaaaaaaaaaaaa;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(uint64_u *)v2;
            }
            if (v3 == 0) {
                *(uint32_u *)&local_126[22] = 0;
            }
            *(uint32_u *)&local_126[34] = 0;
            *(uint64_u *)&local_126[26] = 0;
            *(uint16_u *)&local_126[38] = 0xffff;
            *(uint128_u *)&local_126[40] = 0;
            *(uint32_u *)&local_126[56] = 0xffffffff;
            *(uint16_u *)&local_126[60] = 100;
            *(uint32_u *)&local_126[62] = 0;
            *(uint16_u *)&local_126[66] = 0x5dc0;
            *(uint32_u *)&local_126[75] = 0;
            *(uint64_u *)&local_126[68] = 0;
            *(uint16_u *)&local_126[79] = 100;
            *(uint8_t *)&local_126[81] = 0;
            *(uint64_u *)&local_126[82] = 0xffffffff0096001e;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(uint64_u *)v2;
            }
            if (v3 == 0) {
                *(uint8_t *)&local_126[90] = 0;
            }
            *(v256_u *)&local_126[179] = v256(0, 0, 0, 0);
            *(v256_u *)&local_126[155] = v256(0, 0, 0, 0);
            *(v256_u *)&local_126[123] = v256(0, 0, 0, 0);
            *(v256_u *)&local_126[91] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_126[211] = 0x64006400640064;
            *(uint8_t *)&local_126[219] = 0;
            *(uint16_u *)&local_126[220] = 71;
            *(uint8_t *)&local_126[222] = 0;
            *(uint64_u *)&local_126[223] = 0x4700015dc00047;
            *(uint64_u *)&local_126[231] = 0x4700015dc0;
            *(uint64_u *)&local_126[239] = 0xffffffff00640064;
            *(uint16_u *)&local_126[247] = 100;
            *(uint8_t *)&local_126[249] = 0;
            *(uint32_u *)&local_126[250] = 0;
            *(uint32_u *)&local_126[10] = 0xffffffff;
            *(uint64_u *)&local_126[3] = 0xffffffffffffffff;
            *(uint16_u *)&local_126[1] = 4095;
            sub_144ed7230(v1, local_126);
            v4 = *(uint8_t *)&local_126[91];
            if ((uint8_t)sub_142462d20(v4) != 0) {
                *(uint32_u *)a2->f0x8_64 = v4;
            }
        }
    }
    v5 = a1->f0xb4_16;
    if (v5 != 0xffff) {
        sub_140a7e000(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v6 = a1->f0xb6_16;
    if (v6 != 0xffff) {
        sub_140a7e000(v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v7 = a1->f0xb8_16;
    if (v7 != 0xffff) {
        sub_140a7e000(v7 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v8 = a1->f0xba_16;
    if (v8 != 0xffff) {
        sub_140a7e000(v8 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v9 = a1->f0xbc_16;
    if (v9 != 0xffff) {
        sub_140a7e000(v9 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v10 = a1->f0xbe_16;
    if (v10 != 0xffff) {
        sub_140a7e000(v10 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v11 = a1->f0xc0_16;
    if (v11 != 0xffff) {
        sub_140a7e000(v11 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v12 = a1->f0xc2_16;
    if (v12 != 0xffff) {
        sub_140a7e000(v12 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v13 = a1->f0xc4_16;
    if (v13 != 0xffff) {
        sub_140a7e000(v13 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v14 = a1->f0xc6_16;
    if (v14 != 0xffff) {
        sub_140a7e000(v14 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v15 = a1->f0xc8_16;
    if (v15 != 0xffff) {
        sub_140a7e000(v15 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v16 = a1->f0xca_16;
    if (v16 != 0xffff) {
        sub_140a7e000(v16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v17 = a1->f0xcc_16;
    if (v17 != 0xffff) {
        sub_140a7e000(v17 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v18 = a1->f0xce_16;
    if (v18 != 0xffff) {
        sub_140a7e000(v18 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v19 = a1->f0xd0_16;
    if (v19 != 0xffff) {
        sub_140a7e000(v19 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    v20 = a1->f0xd2_16;
    if (v20 != 0xffff) {
        sub_140a7e000(v20 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), a2);
    }
    return;
}
