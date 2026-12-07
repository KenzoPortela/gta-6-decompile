#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145490550.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/peds/peds_141430f40.h"
#include "americas/src/sub_story/game/streaming/streaming_143336bd0.h"

int32_t sub_145490550(struct s_145490550_0 *a1, struct s_145490550_1 *a2, struct s_140266500_0 *a3, void *a4)
{
    uint16_t v1, v13, v16;
    uint32_t v2, v5, v19, v20;
    void *v3, *v4, *v6, *v9, *v18;
    uint64_t v7, v8, v10, v12, v14, v15, v17, v21, v23;
    struct s_145490550_32 *v11;
    struct s_145490550_33 *v22;
    struct s_145490550_34 *v24;

    v1 = a2->f0x68_16;
    v2 = (a1->f0x34_32 >> 2) - 4;
    if (v1 == 0) {
        v3 = a4;
        *(uint16_u *)v3 = v2;
        return (uint32_t)(((uint64_t)v3 - (uint64_t)a4 + 2) >> 1);
    }
    v4 = (void *)a1->f0x0_64;
    v5 = a1->f0x30_32;
    if (a3 == NULL) {
        v6 = (void *)a2->f0x60_64;
        v7 = 0;
        v8 = 0;
        v3 = a4;
        for (;;) {
            if ((uint32_t)v7 < v5) {
                v7 = (uint32_t)v7;
                v9 = v6 + v8 * 12;
                v10 = *(uint64_u *)v9;
                v11 = v4 + v7 * 12;
                for (;;) {
                    v12 = v11->f0x0_64;
                    if (v12 == v10 && *(uint8_t *)(v9 + 8) == v11->f0x8_8) {
                        v13 = v11->f0xa_16;
                        v7 = (uint32_t)v7 + 1;
                        goto continue_b4;
                    }
                    if (v12 > v10) break;
                    v7 = v7 + 1;
                    if (v5 == v7) {
                        v13 = v2;
                        v7 = v5;
                        goto continue_b4;
                    }
                    v11 = (void *)v11 + 12;
                }
            }
            v13 = v2;
        continue_b4:
            *(uint16_u *)v3 = v13;
            v3 = v3 + 2;
            v8 = v8 + 1;
            if (v8 == v1) {
                *(uint16_u *)v3 = v2;
                return (uint32_t)(((uint64_t)v3 - (uint64_t)a4 + 2) >> 1);
            }
        }
    }
    v14 = 0;
    v15 = 0;
    v3 = a4;
    do {
        if ((uint32_t)v14 >= v5) {
            v16 = v2;
        } else {
            v14 = (uint32_t)v14;
            v17 = a2->f0x60_64 + v15 * 12;
            v18 = (void *)(v17 + 4);
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)v17;
            v21 = ((uint64_t)v19 << 32) | v20;
            v22 = v4 + v14 * 12;
            for (;;) {
                v23 = v22->f0x0_64;
                if (v23 == v21 && *(uint8_t *)(v17 + 8) == v22->f0x8_8) break;
                if (v23 <= v21) goto continue_14549068a;
                if ((v19 == 0x98e1750c || v19 == 0xf791a95f || v19 == 0x7aaa9f60) && v20 < 0x10000) {
                    v24 = (struct s_145490550_34 *)sub_140266500(a3, v20);
                    if (v24 != NULL) {
                        v22 = (struct s_145490550_33 *)sub_1401cfe60(a1->f0x0_64, a1->f0x30_32, *(uint32_u *)v18, v24->f0x1c_32);
                        if (v22 != NULL) break;
                    }
                }
            L_b16:
                v16 = v2;
                goto continue_b17;
            continue_14549068a:
                v14 = v14 + 1;
                if (v5 == v14) {
                    v14 = v5;
                    goto L_b16;
                }
                v22 = (void *)v22 + 12;
            }
            v16 = v22->f0xa_16;
            v14 = (uint32_t)v14 + 1;
        }
    continue_b17:
        *(uint16_u *)v3 = v16;
        v3 = v3 + 2;
        v15 = v15 + 1;
    } while (v15 != v1);
    *(uint16_u *)v3 = v2;
    return (uint32_t)(((uint64_t)v3 - (uint64_t)a4 + 2) >> 1);
}
