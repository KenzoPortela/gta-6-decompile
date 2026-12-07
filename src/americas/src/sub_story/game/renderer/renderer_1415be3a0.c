#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be500.h"

int32_t sub_1415be3a0(void *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v7, v8, v11, v14, v17;
    uint64_t v2, v3;
    struct s_1415be3a0_32 *v5;
    void *v9, *v10;
    bool v12;
    struct s_1415be3a0_34 *v13;
    uint8_t v15;
    struct s_1415be3a0_33 *v16;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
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
                        v11 = *(uint32_u *)(v10 + 348);
                        v12 = v11 != 0x1ffff;
                        if (v12) {
                            v13 = *(ptr_u *)&g_14abbe2e8;
                            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                            if ((~v14 & v13->f0x30_32) != 0) {
                                v15 = 0;
                            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                                v15 = 0;
                            } else {
                                v15 = v13->f0x0_64 != 0;
                            }
                        } else {
                            v15 = 0;
                        }
                        if (v15 != 0 || *(uint64_u *)(v10 + 296) != 0 || *(uint32_u *)(v10 + 332) != 0) {
                            if (v12) {
                                v16 = *(ptr_u *)&g_14abbe2e8;
                                v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                                if ((~v17 & v16->f0x30_32) == 0) {
                                    if ((v17 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                                        if (v16->f0x0_64 != 0) goto L_b12;
                                    }
                                }
                            }
                            if ((uint8_t)sub_1415be500(v10) == 0) {
                                v1 = 0;
                                break;
                            }
                        }
                    }
                }
            }
        }
    L_b12:
        v3 = v3 + 4;
        if (v2 == v3) break;
    }
    return v1;
}
