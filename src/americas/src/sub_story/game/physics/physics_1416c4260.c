#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c4260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1416c4260(struct s_1416c4260_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_1416c4260_32 *v2;
    struct s_1407f7ed0_2 *v5;
    struct s_1416c4260_33 *v7;
    uint16_t v8;
    void *v9, *v12, *v13, *v18, *v19, *v22;
    uint64_t v10, v11, v14, v15, v16, v17, v21;
    uint128_t v20;
    uint8_t local_48[16];

    v1 = a1->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = NULL;
            } else {
                v5 = (struct s_1407f7ed0_2 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            }
        }
    } else {
        v5 = NULL;
    }
    v7 = (struct s_1416c4260_33 *)sub_1407f7ed0(sub_144ecff10(a1->f0x8_64), (uint32_t)a2, v5, 1);
    if (v7 != NULL) {
        *(uint128_t *)local_48 = 0;
        sub_1442b86b0(a1, &local_48[8]);
        v8 = v7->f0x138_16;
        if (v8 != 0) {
            v9 = (void *)v7->f0x130_64;
            v10 = *(uint64_u *)&local_48[8];
            v11 = (uint32_t)v8 << 4;
            v12 = v9 + v11;
            v13 = v9;
            v14 = v11;
            while (*(uint64_u *)v13 != (uint64_t)a1 || *(uint64_u *)(v13 + 8) != v10) {
                if (v14 == 16) goto L_b20;
                v13 = v13 + 16;
                v14 = v14 - 16;
            }
            if (!((((uint64_t)v13 - (uint64_t)v9) >> 35) & 1)) {
                *(uint128_t *)local_48 = 0;
                sub_1442b86b0(a1, &local_48[8]);
                *(ptr_u *)local_48 = a1;
                v15 = *(uint64_u *)&local_48[8];
                v16 = v11 - 16;
                v17 = 0;
                for (;;) {
                    v18 = v9 + v17;
                    if (*(uint64_u *)v18 == (uint64_t)a1 && *(uint64_u *)(v18 + 8) == v15) break;
                    v17 = v17 + 16;
                    if (v11 == v17) {
                        v19 = v12;
                        sub_140e0da90((void *)v7 + 304, v19, v12);
                        goto L_b20;
                    }
                }
                if (v16 != v17) {
                    v20 = *(uint128_t *)local_48;
                    v21 = v17 + 16;
                    for (;;) {
                        v22 = v9 + v21;
                        if (v20 != *(uint128_u *)v22) {
                            *(uint128_u *)v18 = *(uint128_u *)v22;
                            v18 = v18 + 16;
                        }
                        v21 = v21 + 16;
                        if (v11 == v21) break;
                    }
                    sub_140e0da90((void *)v7 + 304, v18, v12);
                } else {
                    sub_140e0da90((void *)v7 + 304, v18, v12);
                }
            }
        }
    }
L_b20:
    if (a2 != -1) {
        *(uint8_t *)((void *)a1 + a2 + 199) = 0;
    }
    return;
}
