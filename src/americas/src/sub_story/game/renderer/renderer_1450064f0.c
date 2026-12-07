#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450064f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1411a4eb0.h"
#include "americas/src/sub_story/game/audio/audio_1411c1430.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/scene/scene_1450068b0.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450064f0(struct s_1450064f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v7, v8, v10, v11, v12, v15, v19, v21, v22;
    uint32_t v2, v3, v6, v16, v17, v20;
    int32_t v4, v18;
    struct s_1450064f0_33 *v9;
    struct s_144dd3550_0 *v13;
    struct s_1450064f0_40 *v14;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_11e[254];

    local_128 = 0;
    v1 = sub_1450068a0(a2, &local_128);
    if (v1 != 0) {
        v2 = local_128;
        if (v2 != 0) {
            v3 = a1->f0x44_32;
            if (v3 != 6) {
                v4 = v3;
                v5 = 0;
                for (;;) {
                    if (v4 != 6) {
                        v6 = *(uint32_u *)(v1 + (v5 << 2));
                        v7 = (int64_t)v4 << 2;
                        if (v4 != 0) {
                            v8 = 0;
                            for (;;) {
                                if (*(uint32_u *)((void *)a1 + v8 + 44) == v6) goto L_b36;
                                v8 = v8 + 4;
                                if (v7 == v8) break;
                            }
                        }
                        a1->f0x44_32 = v4 + 1;
                        *(uint32_u *)((void *)a1 + v7 + 44) = v6;
                    }
                L_b36:
                    v5 = v5 + 1;
                    if (v5 == v2) break;
                    v4 = a1->f0x44_32;
                }
            }
        }
    }
    v9 = (struct s_1450064f0_33 *)sub_1450068b0(a2);
    if (v9 == NULL || v9->f0x0_8 != 6) {
        return;
    }
    *(uint8_t *)local_11e = 255;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        *(uint16_u *)&local_11e[1] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_11e[10] = 0;
        *(uint64_u *)&local_11e[3] = 0;
    }
    *(uint64_u *)&local_11e[14] = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint32_u *)&local_11e[22] = 0;
    }
    *(uint32_u *)&local_11e[34] = 0;
    *(uint64_u *)&local_11e[26] = 0;
    *(uint16_u *)&local_11e[38] = 0xffff;
    *(uint128_u *)&local_11e[40] = 0;
    *(uint32_u *)&local_11e[56] = 0xffffffff;
    *(uint16_u *)&local_11e[60] = 100;
    *(uint32_u *)&local_11e[62] = 0;
    *(uint16_u *)&local_11e[66] = 0x5dc0;
    *(uint32_u *)&local_11e[75] = 0;
    *(uint64_u *)&local_11e[68] = 0;
    *(uint16_u *)&local_11e[79] = 100;
    *(uint8_t *)&local_11e[81] = 0;
    *(uint64_u *)&local_11e[82] = 0xffffffff0096001e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        *(uint8_t *)&local_11e[90] = 0;
    }
    *(v256_u *)&local_11e[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11e[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_11e[211] = 0x64006400640064;
    *(uint8_t *)&local_11e[219] = 0;
    *(uint16_u *)&local_11e[220] = 71;
    *(uint8_t *)&local_11e[222] = 0;
    *(uint64_u *)&local_11e[223] = 0x4700015dc00047;
    *(uint64_u *)&local_11e[231] = 0x4700015dc0;
    *(uint64_u *)&local_11e[239] = 0xffffffff00640064;
    *(uint16_u *)&local_11e[247] = 100;
    *(uint8_t *)&local_11e[249] = 0;
    *(uint32_u *)&local_11e[250] = 0;
    *(uint32_u *)&local_11e[10] = 0xffffffff;
    *(uint64_u *)&local_11e[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_11e[1] = 4095;
    v12 = sub_144ed7230(v9, local_11e) + 8;
    if ((uint32_t)sub_144e66270(*(uint32_u *)v12) == 0) {
        return;
    }
    v13 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_144dd3330(*(uint32_u *)v12, &local_124);
    v14 = (struct s_1450064f0_40 *)sub_144dd3550(v13, local_124, 57);
    if (v14 == NULL) {
        return;
    }
    v15 = sub_145232b40(v14->f0x3d_32, &local_128);
    if (v15 == 0) {
        return;
    }
    v16 = local_128;
    if (v16 == 0) {
        return;
    }
    v17 = a1->f0x44_32;
    if (v17 == 6) {
        return;
    }
    v18 = v17;
    v19 = 0;
    for (;;) {
        if (v18 != 6) {
            v20 = *(uint32_u *)(v15 + (v19 << 2));
            v21 = (int64_t)v18 << 2;
            if (v18 != 0) {
                v22 = 0;
                do {
                    if (*(uint32_u *)((void *)a1 + v22 + 44) == v20) goto L_1450067db;
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
            a1->f0x44_32 = v18 + 1;
            *(uint32_u *)((void *)a1 + v21 + 44) = v20;
        }
    L_1450067db:
        v19 = v19 + 1;
        if (v19 == v16) break;
        v18 = a1->f0x44_32;
    }
    return;
}

uint64_t sub_1450068a0(uint64_t a1, void *a2)
{
    return sub_145232b40(a1 >> 32, a2);
}
