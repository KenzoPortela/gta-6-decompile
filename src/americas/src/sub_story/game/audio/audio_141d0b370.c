#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0b370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/task/ai_1452fbda0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d0b370(struct s_144f3ef00_1 *a1, uint8_t a2)
{
    void *v1, *v13;
    uint64_t v2, v9, v20, v24, v27, v28;
    uint32_t v3, v4, v6, v8, v11, v12, v15, v16, v17, v18, v19, v21, v22, v23, v25, v26, v29, v30;
    struct s_141d0b370_37 *v5;
    struct s_141d0b370_38 *v7;
    struct s_141d0b370_40 *v10;
    struct s_141d0b690_0 *v14;
    uint8_t local_c8[36];
    uint32_t local_a4;
    uint8_t local_a0[44];
    uint8_t local_70[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    sub_144f3ef00(local_a0, a1);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 != 0) {
        v3 = 0xffffffff;
    } else {
        v3 = 2;
    }
    local_a4 = v3;
    sub_1452fbda0(local_a0, local_70, &local_a4);
    sub_14522d530(local_70, local_a0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v4 = *(uint32_u *)&local_a0[40];
    if (v4 == -1) {
        return;
    }
    v5 = *(ptr_u *)&local_a0[8];
    v6 = v4;
    for (;;) {
        v7 = (struct s_141d0b370_38 *)sub_144f3f250(local_a0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((v7->f0x34_8 & 2) != 0) {
            v8 = v7->f0x8_32;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 != NULL) {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) == v12) {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 != NULL) {
                                v14 = (struct s_141d0b690_0 *)sub_1450da490(*(uint32_u *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 156));
                                if (v14 != NULL) {
                                    sub_141d0b690(v14, a2);
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v5 == NULL) {
            v15 = 63;
        } else {
            v16 = v5->f0x1c_32;
            v15 = v16 == 0 ? 63 : v16 - 1;
        }
        v17 = v15 >> 6;
        for (;;) {
            v18 = v6 + 1;
            v19 = v18 >> 6;
            if (v19 > v17) {
                v6 = 0xffffffff;
            } else {
                v20 = *(uint64_u *)(local_c8 + ((uint64_t)v19 << 3) + 56);
                if (v20 != 0) {
                    v21 = v18 & 0x3f;
                    if (v21 == 0) {
                        v22 = v19;
                        v23 = (v22 << 6) - (uint32_t)clz64(-v20 & v20) + 63;
                        v6 = v23 > v15 ? 0xffffffff : v23;
                        goto L_b14;
                    }
                    v24 = shl64(lshr64(v20, (uint8_t)v21), (uint8_t)v21);
                    if (v24 != 0) {
                        v25 = v19;
                        v26 = (v25 << 6) - (uint32_t)clz64(-v24 & v24) + 63;
                        v6 = v26 > v15 ? 0xffffffff : v26;
                        goto L_b14;
                    }
                    v27 = v19;
                } else {
                    v27 = v19;
                }
                for (;;) {
                    if (v17 == v27) {
                        v6 = 0xffffffff;
                        break;
                    }
                    v28 = *(uint64_u *)(local_c8 + (v27 << 3) + 64);
                    v27 = v27 + 1;
                    if (v28 != 0) {
                        v29 = v27;
                        v30 = (v29 << 6) - (uint32_t)clz64(-v28 & v28) + 63;
                        v6 = v30 > v15 ? 0xffffffff : v30;
                        break;
                    }
                }
            }
        L_b14:
            *(uint32_u *)&local_a0[40] = v6;
            if ((uint8_t)sub_144eb1010(local_a0, v6) != 0) break;
            if ((uint8_t)sub_144eb1250(v5, v6) == 0) break;
        }
        if (v6 == -1) break;
    }
    return;
}
