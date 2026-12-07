#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b29c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440b29c0(struct s_1440b29c0_0 *a1)
{
    uint64_t r13;
    uint64_t r12;
    struct s_1440b29c0_33 *v1;
    uint32_t v2, v10, v12, v14, v15, v20;
    void *v3, *v6, *v7, *v16, *v17;
    uint64_t v4, v5, v11;
    uint8_t v8, v9, v18, v21;
    struct s_1440b29c0_34 *v13;
    struct s_1440b29c0_35 *v19;
    struct s_1440b29c0_38 *v22;
    struct s_1440b29c0_39 *v23;
    uint8_t local_54[17];

    v1 = (struct s_1440b29c0_33 *)sub_141967a40(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    v5 = 0;
    do {
        v6 = v3 + v5;
        v7 = v6 + 37;
        v8 = *(uint8_t *)v7;
        v9 = v8;
        if ((v8 & 2) == 0) {
            r13 = v9;
            goto continue_b14;
        }
        v10 = *(uint32_u *)(v6 + 16);
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v12 = 0x1ffff;
        } else {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v13 == NULL) {
                v12 = 0x1ffff;
            } else {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                if (((v14 >> 17) & 0x3ff) != v10 >> 22) {
                    v12 = 0x1ffff;
                } else {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) != v15) {
                        v12 = 0x1ffff;
                    } else {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 == NULL) {
                            v12 = 0x1ffff;
                        } else {
                            v17 = v16 + (uint32_t)v11 * v13->f0x8_32;
                            v18 = *(uint8_t *)(v17 + 48);
                            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                            v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                            v12 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v6 + 36);
                v21 = *(uint8_t *)v7;
                v9 = v21;
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_54 = v12;
                *(uint64_u *)&local_54[4] = 0x1ffff;
                if (v22->f0x8_8 != 0) {
                    *(uint8_t *)&local_54[12] = v9;
                    goto L_b13;
                }
                sub_1455db994();
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint8_t *)&local_54[12] = v21;
                if (v23->f0x8_8 != 0) goto L_b13;
                sub_1455db994();
                goto L_b13;
            }
            v9 = *(uint8_t *)v7;
        }
        r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v6 + 36);
        *(uint32_u *)local_54 = v12;
        *(uint64_u *)&local_54[4] = 0x1ffff;
        *(uint8_t *)&local_54[12] = v9;
    L_b13:
        *(uint8_t *)&local_54[13] = r12;
        *(uint16_u *)&local_54[14] = 1;
        *(uint8_t *)&local_54[16] = 1;
        sub_1418175e0(local_54);
        r13 = v9;
    continue_b14:
        v5 = v5 + 48;
    } while (v4 != v5);
    return;
}
