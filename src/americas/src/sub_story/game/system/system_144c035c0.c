#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c035c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_144c035c0(void *a1, struct s_144c035c0_1 *a2, struct s_144c035c0_2 *a3, void *a4)
{
    uint128_t v1, v9, v11, v20;
    struct s_144c035c0_32 *v2;
    uint32_t v3, v4, v5, v14, v17, v18, v22, v26, v27;
    uint64_t v6, v7, v15, v19, v23, v24;
    struct s_14096b6e0_1 *v8;
    struct s_144c035c0_34 *v10;
    void *v12, *v13, *v21;
    struct s_144c035c0_36 *v16;
    struct s_144c035c0_35 *v25;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_144c035c0_32 *)sub_14526e340(local_58);
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    if ((v3 | v4 | v5) != 0 || a2->f0xc_32 != 0) {
        if (a3->f0x0_32 != 0 || a3->f0x4_32 != 0 || a3->f0x8_32 != 0) {
            return;
        }
        if (a3->f0xc_32 != 0) {
            return;
        }
        v6 = ((uint64_t)a2->f0xc_32 << 32) | v5;
        v7 = ((uint64_t)v4 << 32) | v3;
        *(uint64_u *)local_58 = v7;
        *(uint64_u *)&local_58[8] = v6;
        if (v7 == 0) {
            return;
        }
        v8 = (struct s_14096b6e0_1 *)sub_14526e340(local_58);
        if (v8 == NULL) {
            return;
        }
    } else {
        v8 = NULL;
    }
    v9 = *(uint128_u *)a3;
    if (v9 != 0) {
        *(uint64_u *)local_58 = v9;
        *(uint64_u *)&local_58[8] = (uint64_t)(v9 >> 64);
        if ((uint64_t)v9 == 0) {
            return;
        }
        v8 = (struct s_14096b6e0_1 *)sub_140d35050(local_58);
        if (v8 == NULL) {
            return;
        }
    }
    v10 = (struct s_144c035c0_34 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(v2->f0x9c_32) + 1616), 190);
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x1d0_32 != 2) {
        v10->f0x1d0_32 = 2;
    }
    if (v8 == NULL) {
        v11 = *(uint128_t *)a4;
        v12 = (void *)v10 + 352;
        if ((uint8_t)sub_145311e80(v12) != 0) {
            sub_144fa06a0(v12, local_58);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, *(uint128_u *)local_58)) & 7) == 0) {
                return;
            }
        }
        local_48 = v11;
        sub_145338810(v12, &local_48);
    } else {
        if (a4 == NULL) {
            v13 = (void *)v10 + 352;
            if ((uint8_t)sub_145311e80(v13) == 0) {
                sub_145224ba0(v13, v8, 0); return;
            }
            v14 = v10->f0x188_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                if (v16 != NULL) {
                    v17 = v16->f0x30_32;
                    v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    v19 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
                    if (v19 != (uint64_t)v8) {
                        sub_145224ba0(v13, v8, 0); return;
                    }
                    return;
                }
            }
            v19 = 0;
            if (v19 == (uint64_t)v8) {
                return;
            }
            sub_145224ba0(v13, v8, 0); return;
        }
        v20 = *(uint128_t *)a4;
        v21 = (void *)v10 + 352;
        if ((uint8_t)sub_145311e80(v21) != 0) {
            v22 = v10->f0x188_32;
            v23 = (uint64_t)v22 & 0x1ffff;
            if (v23 == 0x1ffff) {
                v24 = 0;
            } else {
                v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                if (v25 == NULL) {
                    v24 = 0;
                } else {
                    v26 = v25->f0x30_32;
                    v27 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
                    v24 = (((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) == 0 ? v25->f0x8_32 * (uint32_t)v23 + v25->f0x0_64 : 0;
                }
            }
            if (v24 == (uint64_t)v8) {
                sub_144fa06a0(v21, local_58);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v20, *(uint128_u *)local_58)) & 7) == 0) {
                    return;
                }
            }
        }
        local_48 = v20;
        sub_14096b6e0(v21, v8, &local_48, 0);
    }
    return;
}
