#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70a60.h"

void sub_1402e9cc0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v16, v22, v24, v26, v28;
    bool v3, v7, v15, v20, v25, v30, v34;
    uint64_t v5, v8, v9, v11, v12, v13, v14, v17, v23;
    struct s_1402e9cc0_32 *v10;
    void *v18, *v19;
    struct s_1402e9cc0_33 *v21;
    int64_t v27, v29, v31, v32, v33;
    uint8_t local_58[32];

    v1 = *(uint32_u *)&g_149ce2718;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149ce2718, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149ce2730;
            if (*(uint32_u *)&g_149ce2734 == v4) {
                sub_140323580(&g_149ce2718); return;
            }
            v5 = *(uint32_u *)&g_149ce2734;
            for (;;) {
                if ((uint32_t)v5 == v4) {
                    sub_140323580(&g_149ce2718); return;
                }
                v6 = atomic_cas32((uint64_t)&g_149ce2734, (uint32_t)v5, (uint32_t)(v5 + 1));
                v7 = (uint32_t)v5 == v6;
                v8 = v7 ? v5 : (uint64_t)v6;
                if ((uint32_t)v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            v9 = ((uint64_t)(uint32_t)v8 << 2) + (uint64_t)g_149ce2738;
            *(uint32_u *)v9 = 0x1ffff;
            if ((uint32_t)v8 == v4) {
                sub_140323580(&g_149ce2718); return;
            }
            v10 = *(ptr_u *)&g_149e2ff58;
            v11 = v10->f0x20_64;
            for (;;) {
                if ((uint32_t)v11 == 0x1fffe) {
                    sub_140323580(&g_149ce2718); return;
                }
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                v15 = v11 == v14;
                if (v11 != v14) {
                    v11 = v15 ? v11 : v14;
                } else {
                    break;
                }
            }
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            v19 = v18 + v10->f0x8_32 * (uint32_t)v11;
            v20 = v18 == NULL;
            if (v20 || v10->f0x18_64 == 0) {
                if (v20) {
                    sub_140323580(&g_149ce2718); return;
                }
            } else {
                sub_14004c030(v10, v19);
            }
            *(v256_u *)local_58 = *(v256_u *)a2;
            sub_141f70a60(v19, a1, local_58);
            v21 = *(ptr_u *)&g_149e2ff58;
            v22 = (uint32_t)(((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            *(uint32_u *)v9 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
            sub_140323580(&g_149ce2718); return;
        }
        v23 = v1;
        v24 = atomic_cas32((uint64_t)&g_149ce2718, v1, v1 + 256);
        v25 = v1 == v24;
        if (v1 != v24) {
            v1 = v25 ? v23 : (uint64_t)v24;
            continue;
        }
        v26 = ((uint32_t)*(uint64_u *)&g_149ce2720 >> 7) & 0xffffff;
        if (v26 != 0) {
            v27 = *(uint64_u *)&g_149ce2720;
            v28 = v26;
            for (;;) {
                if (v27 < 4294967296) {
                    pause();
                    v27 = *(uint64_u *)&g_149ce2720;
                } else {
                    v29 = atomic_cas64((uint64_t)&g_149ce2720, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                    v30 = v27 == v29;
                    v31 = v30 ? v27 : v29;
                    if (v27 == v31) goto L_b17;
                    v27 = v31;
                }
                if (v28 == 1) break;
                v28 = v28 - 1;
            }
        }
        v32 = *(uint64_u *)&g_149ce2720;
        do {
            *(uint64_u *)local_58 = v32;
            for (; v32 <= 4294967295; v32 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149ce2720, 1, local_58) != 0) goto L_b17;
            }
            v33 = atomic_cas64((uint64_t)&g_149ce2720, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
            v34 = v32 == v33;
            v32 = v34 ? v32 : v33;
        } while (*(uint64_u *)local_58 != (uint64_t)v32);
    L_b17:
        v1 = v23;
    }
}
