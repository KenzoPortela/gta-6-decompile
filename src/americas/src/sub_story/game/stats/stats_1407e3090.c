#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_145467830.h"

void *sub_1407e3090(struct s_1407e3090_0 *a1, struct s_145467830_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v4, v7, v17, v21, v23, v25, v27, v29;
    bool v3, v8, v16, v20, v26, v31, v35;
    void *v5, *v19;
    uint64_t v6, v9, v10, v12, v13, v14, v15, v18, v24;
    struct s_1407e3090_32 *v11;
    struct s_1407e3090_33 *v22;
    int64_t v28, v30, v32, v33, v34;
    uint32_t local_6c;
    uint8_t local_68[32];

    local_6c = a3;
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x18_32;
            if (a1->f0x1c_32 == v4) {
                v5 = NULL;
                sub_140323580(a1);
                return v5;
            }
            v6 = a1->f0x1c_32;
            for (;;) {
                if ((uint32_t)v6 == v4) {
                    v5 = NULL;
                    sub_140323580(a1);
                    return v5;
                }
                v7 = atomic_cas32((uint64_t)&a1->f0x1c_32, (uint32_t)v6, (uint32_t)(v6 + 1));
                v8 = (uint32_t)v6 == v7;
                v9 = v8 ? v6 : (uint64_t)v7;
                if ((uint32_t)v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            v10 = (uint64_t)a1 + ((uint64_t)(uint32_t)v9 << 2) + 32;
            *(uint32_u *)v10 = 0x1ffff;
            if ((uint32_t)v9 == v4) {
                v5 = NULL;
                sub_140323580(a1);
                return v5;
            }
            v11 = *(ptr_u *)&g_149e2ff58;
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) {
                    v5 = NULL;
                    sub_140323580(a1);
                    return v5;
                }
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
            v18 = v11->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
            v19 = (void *)v11->f0x0_64;
            v5 = v19 + v11->f0x8_32 * (uint32_t)v12;
            v20 = v19 == NULL;
            if (v20 || v11->f0x18_64 == 0) {
                if (v20) {
                    v5 = NULL;
                    sub_140323580(a1);
                    return v5;
                }
            } else {
                sub_14004c030(v11, v5);
            }
            v21 = local_6c;
            *(v256_u *)local_68 = *(v256_u *)a4;
            sub_145467830(v5, a2, v21, local_68);
            v22 = *(ptr_u *)&g_149e2ff58;
            v23 = (uint32_t)(((uint64_t)v5 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            *(uint32_u *)v10 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
            sub_140323580(a1);
            return v5;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = a1->f0x8_64;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = a1->f0x8_64;
                } else {
                    v30 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = a1->f0x8_64;
        do {
            *(uint64_u *)local_68 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_68) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_68 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
