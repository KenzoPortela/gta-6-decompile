#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1411e24b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/control/control_141a19200.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7b30.h"

void sub_1418d1e30(void *a1, uint16_t a2, struct s_1418d1ff0_1 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v17, v18, v20;
    uint32_t v4, v6, v7, v8, v12, v14, v15, v19;
    struct s_1418d1e30_32 *v5;
    void *v9, *v10, *v11, *v16;
    struct s_1418d1e30_33 *v13;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48;

    v1 = a5;
    if (a2 == 0) {
        return;
    }
    v2 = (uint32_t)a2 << 2;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a1 + v3);
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14ab83d70;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) <= 0x1ffff) {
                v8 = v5->f0x30_32;
                if ((v7 & v8) == v8) {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v6 * v5->f0x8_32;
                        if (v1 != 0) {
                            sub_143076d80(v10);
                        }
                        v11 = v10 + 348;
                        v12 = *(uint32_u *)v11;
                        if (v12 != 0x1ffff) {
                            v13 = *(ptr_u *)&g_14abbe2e8;
                            v14 = v12 & 0x1ffff;
                            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                            if ((~v15 & v13->f0x30_32) == 0) {
                                if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                                    v16 = (void *)v13->f0x0_64;
                                    if (v16 != NULL) {
                                        if ((uint8_t)sub_144fa4c80(v16 + v14 * v13->f0x8_32, 23) != 0) {
                                            sub_1411e24b0(v10, 0);
                                            local_48 = 0;
                                            local_50 = 0;
                                            local_58 = 0;
                                            v17 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                            sub_141a19200(v10, a3, v17, 0, local_58, local_50, local_48);
                                            goto L_b11;
                                        }
                                    }
                                }
                            }
                        }
                        if ((uint8_t)a4 == 0 || *(uint32_u *)(v10 + 368) != 7) {
                            v18 = *(uint64_u *)(v10 + 520);
                            if ((v18 >> 9) & 1) {
                                v19 = *(uint32_u *)v11;
                                v20 = (uint32_t)sub_1457d7b30(v19, v18);
                                local_48 = 0;
                                local_50 = 0;
                                local_58 = 0;
                                sub_141a19200(v10, a3, v20, 0, local_58, local_50, local_48);
                            } else {
                                sub_1418d1ff0(v10, a3, 0, 0);
                            }
                        }
                    }
                }
            }
        }
    L_b11:
        v3 = v3 + 4;
        if (v2 == v3) break;
    }
    return;
}
