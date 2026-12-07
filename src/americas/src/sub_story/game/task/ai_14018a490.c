#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14018a490.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void *sub_14018a490(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v10, v12, v13, v16, v18, v19, v20, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    void *v5, *v8, *v14, *v17;
    uint64_t v7, v9, v22;
    uint128_t v11, v15;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_148ef7d38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148ef7d38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148ef7d50;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(&g_148ef7d38);
                return v5;
            }
            v6 = v4 - 1;
            v7 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v8 = *(ptr_u *)&g_148ef7d58;
            v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v10 = (v9 >> 33) ^ v9;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v8 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(v17 + (v19 << 4)) != a1) goto continue_14018a626;
                        v20 = (v13 << 4) | v19;
                        if (v20 == -1) {
                            v5 = NULL;
                            sub_140323580(&g_148ef7d38);
                            return v5;
                        }
                        v5 = (void *)sub_144dd0bd0(*(uint32_u *)(v8 + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24));
                        sub_140323580(&g_148ef7d38);
                        return v5;
                    continue_14018a626:
                        v21 = (v18 - 1) & v18;
                        v18 = v21;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(&g_148ef7d38);
                    return v5;
                }
                v12 = v13 + 1;
            }
        } else {
            v22 = v1;
            v23 = atomic_cas32((uint64_t)&g_148ef7d38, v1, v1 + 256);
            v24 = v1 == v23;
            if (v1 != v23) {
                v1 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)*(uint64_u *)&g_148ef7d40 >> 7) & 0xffffff;
            if (v25 != 0) {
                v26 = *(uint64_u *)&g_148ef7d40;
                v27 = v25;
                for (;;) {
                    if (v26 < 4294967296) {
                        pause();
                        v26 = *(uint64_u *)&g_148ef7d40;
                    } else {
                        v28 = atomic_cas64((uint64_t)&g_148ef7d40, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v29 = v26 == v28;
                        v30 = v29 ? v26 : v28;
                        if (v26 == v30) goto L_b17;
                        v26 = v30;
                    }
                    if (v27 == 1) break;
                    v27 = v27 - 1;
                }
            }
            v31 = *(uint64_u *)&g_148ef7d40;
            do {
                local_38 = v31;
                for (; v31 <= 4294967295; v31 = local_38) {
                    if ((uint8_t)sub_140006180(&g_148ef7d40, 1, &local_38) != 0) goto L_b17;
                }
                v32 = atomic_cas64((uint64_t)&g_148ef7d40, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_38 != (uint64_t)v31);
        L_b17:
            v1 = v22;
        }
    }
}
