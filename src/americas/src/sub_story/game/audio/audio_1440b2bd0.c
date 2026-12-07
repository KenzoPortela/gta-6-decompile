#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b2bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440b2bd0(struct s_1440b2bd0_0 *a1, void *a2)
{
    uint64_t rdi;
    struct s_1440b2bd0_33 *v1;
    uint32_t v2, v7, v11, v12, v16, v18, v19, v24;
    void *v3, *v6, *v13, *v20, *v21;
    uint64_t v4, v5, v8, v9;
    struct s_1440b2bd0_34 *v10;
    uint8_t v14, v15, v22, v25, v26;
    struct s_1440b2bd0_35 *v17;
    struct s_1440b2bd0_36 *v23;
    struct s_1440b2bd0_39 *v27;
    struct s_1440b2bd0_40 *v28;
    uint8_t local_54[17];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_1440b2bd0_33 *)sub_141967a40(a1->f0x9c_32);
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
        v7 = *(uint32_u *)(v6 + 16);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                v12 = v10->f0x30_32;
                v9 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v12) ^ v12)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64;
            }
        }
        if (v9 != (uint64_t)a2) goto continue_b20;
        v13 = v6 + 37;
        v14 = *(uint8_t *)v13;
        v15 = v14;
        if ((v14 & 2) == 0) {
            rdi = v15;
            goto continue_b20;
        }
        if ((uint32_t)v8 == 0x1ffff) {
            v16 = 0x1ffff;
        } else {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v17 == NULL) {
                v16 = 0x1ffff;
            } else {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v8 << 2));
                if (((v18 >> 17) & 0x3ff) != v7 >> 22) {
                    v16 = 0x1ffff;
                } else {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) != v19) {
                        v16 = 0x1ffff;
                    } else {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 == NULL) {
                            v16 = 0x1ffff;
                        } else {
                            v21 = v20 + v17->f0x8_32 * (uint32_t)v8;
                            v22 = *(uint8_t *)(v21 + 48);
                            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
                            v24 = (uint32_t)(((uint64_t)v21 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                            v16 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v25 = *(uint8_t *)(v6 + 36);
                v26 = *(uint8_t *)v13;
                v15 = v26;
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_54 = v16;
                *(uint64_u *)&local_54[4] = 0x1ffff;
                if (v27->f0x8_8 != 0) {
                    *(uint8_t *)&local_54[12] = v15;
                    goto L_b19;
                }
                sub_1455db994();
                v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint8_t *)&local_54[12] = v26;
                if (v28->f0x8_8 != 0) goto L_b19;
                sub_1455db994();
                goto L_b19;
            }
            v15 = *(uint8_t *)v13;
        }
        v25 = *(uint8_t *)(v6 + 36);
        *(uint32_u *)local_54 = v16;
        *(uint64_u *)&local_54[4] = 0x1ffff;
        *(uint8_t *)&local_54[12] = v15;
    L_b19:
        *(uint8_t *)&local_54[13] = v25;
        *(uint16_u *)&local_54[14] = 1;
        *(uint8_t *)&local_54[16] = 1;
        sub_1418175e0(local_54);
        rdi = v15;
    continue_b20:
        v5 = v5 + 48;
    } while (v4 != v5);
    return;
}
