#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141c00820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141c00820(uint8_t a1, struct s_141c00820_1 *a2)
{
    uint32_t v1, v3, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v21, v22;
    struct s_141c00820_36 *v2;
    struct s_141c00820_37 *v4;
    struct s_141c00820_41 *v5;
    struct s_141d0b690_0 *v6;
    uint64_t v12, v16, v19, v20;
    uint8_t local_c8[44];
    uint32_t local_9c;
    uint8_t local_98[44];
    uint8_t local_68[48];

    if ((a1 & 1) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144f3ef00(local_98, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_9c = 2;
    sub_1452fbda0(local_98, local_68, &local_9c);
    sub_14522d530(local_68, local_98);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = *(uint32_u *)&local_98[40];
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&local_98[8];
    v3 = v1;
    do {
        v4 = (struct s_141c00820_37 *)sub_144f3f250(local_98);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v4->f0x34_8 & 2) != 0) {
            v5 = (struct s_141c00820_41 *)sub_144de7c70(v4->f0x8_32);
            if (v5 != NULL) {
                v6 = (struct s_141d0b690_0 *)sub_1450da490(v5->f0x9c_32);
                if (v6 != NULL) {
                    sub_141d0b690(v6, 1);
                }
            }
        }
        if (v2 == NULL) {
            v7 = 63;
        } else {
            v8 = v2->f0x1c_32;
            v7 = v8 == 0 ? 63 : v8 - 1;
        }
        v9 = v7 >> 6;
        for (;;) {
            v10 = v3 + 1;
            v11 = v10 >> 6;
            if (v11 > v9) {
                v3 = 0xffffffff;
            } else {
                v12 = *(uint64_u *)(local_c8 + ((uint64_t)v11 << 3) + 64);
                if (v12 != 0) {
                    v13 = v10 & 0x3f;
                    if (v13 == 0) {
                        v14 = v11;
                        v15 = (v14 << 6) - (uint32_t)clz64(-v12 & v12) + 63;
                        v3 = v15 > v7 ? 0xffffffff : v15;
                        goto L_b16;
                    }
                    v16 = shl64(lshr64(v12, (uint8_t)v13), (uint8_t)v13);
                    if (v16 != 0) {
                        v17 = v11;
                        v18 = (v17 << 6) - (uint32_t)clz64(-v16 & v16) + 63;
                        v3 = v18 > v7 ? 0xffffffff : v18;
                        goto L_b16;
                    }
                    v19 = v11;
                } else {
                    v19 = v11;
                }
                for (;;) {
                    if (v9 == v19) {
                        v3 = 0xffffffff;
                        break;
                    }
                    v20 = *(uint64_u *)(local_c8 + (v19 << 3) + 72);
                    v19 = v19 + 1;
                    if (v20 != 0) {
                        v21 = v19;
                        v22 = (v21 << 6) - (uint32_t)clz64(-v20 & v20) + 63;
                        v3 = v22 > v7 ? 0xffffffff : v22;
                        break;
                    }
                }
            }
        L_b16:
            *(uint32_u *)&local_98[40] = v3;
            if ((uint8_t)sub_144eb1010(local_98, v3) != 0) break;
            if ((uint8_t)sub_144eb1250(v2, v3) == 0) break;
        }
    } while (v3 != -1);
    return;
}
