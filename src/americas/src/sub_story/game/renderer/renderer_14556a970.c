#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14556a970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

int8_t sub_14556a970(void *a1, uint64_t a2)
{
    uint32_t v1, v3, v7, v9, v11, v12, v13, v16, v19, v22, v23, v26, v27, v28;
    uint64_t v2, v6, v14, v15, v18, v24, v29;
    bool v4, v8;
    void *v5, *v17;
    struct s_14556a970_32 *v10;
    uint8_t v20, v21;
    struct s_14556a970_33 *v25;

    v1 = (uint32_t)sub_144e98420(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_145037ab0();
    v3 = *(uint32_u *)&g_1487598bc;
    v4 = v3 == (uint32_t)v2 + 1;
    if (v4) {
        v5 = NULL;
    } else {
        v6 = v3;
        for (;;) {
            if ((int32_t)v6 <= 0) {
                v7 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v6, (uint32_t)(v6 - 1));
                v8 = (uint32_t)v6 == v7;
                if (v8) {
                    v5 = (void *)&g_1487598bc;
                    break;
                }
            }
            pause();
            v6 = *(uint32_u *)&g_1487598bc;
        }
    }
    v9 = *(uint32_u *)&g_1487598c0;
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v11 = v9 - 1;
        v12 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = *(uint64_u *)&g_1487598c8;
        v15 = ((v13 >> 16) ^ v13) & v11;
        v16 = *(uint32_u *)(v14 + (v15 << 4));
        if (((v16 == v1) | (v16 == 0)) == 0) {
            v17 = (void *)(v14 + 16);
            for (;;) {
                v15 = (uint32_t)(((v15 << 4) + (uint64_t)v17 - v14) >> 4) & v11;
                v18 = v15 << 4;
                v19 = *(uint32_u *)(v14 + v18);
                v20 = v19 != 0;
                if ((v20 & (v19 != v1)) == 0) {
                    v21 = v20;
                    break;
                }
            }
        } else {
            v21 = v16 != 0;
        }
        if (v21 == 0) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)(v14 + (v15 << 4) + 8);
        }
    }
    if (!v4) {
        v22 = atomic_add32((uint64_t)v5, 1);
    }
    if (v10 == NULL) {
        return 0;
    }
    v23 = v10->f0x4_32;
    v24 = (uint64_t)v23 & 0x1ffff;
    if (v24 != 0x1ffff) {
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
        if (v25 != NULL) {
            v26 = v25->f0x30_32;
            v27 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            v28 = ((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26);
            v29 = v28 == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
            if (v29 != a2) {
                return 0;
            }
            return 1;
        }
    }
    v29 = 0;
    if (v29 == a2) {
        return 1;
    }
    return 0;
}
