#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfa490.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_141dfa490(uint32_t a1, void *a2, struct s_1401bd1f0_0 *a3, uint32_t a4)
{
    void *v1, *v9, *v12, *v16, *v19;
    int64_t v2;
    uint32_t v3, v4, v7, v8, v11, v13, v14, v15, v18, v20, v21, v22, v23, v26;
    uint128_t v5, v6, v10, v17;
    bool v24;
    uint64_t v25;

    if (a1 == 0) {
        v1 = NULL;
        v2 = 0;
        sub_1401bd1f0(a3, v1, v2); return;
    }
    v3 = a1 - 1;
    v4 = a4 >> 7;
    v5 = (uint8_t)a4 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = a2 + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 24) != a4) goto continue_141dfa4eb;
                if ((v14 | (v8 << 4)) == -1) {
                    v1 = NULL;
                    v2 = 0;
                    sub_1401bd1f0(a3, v1, v2); return;
                }
                for (;;) {
                    v15 = v4 & v3;
                    v16 = a2 + (uint64_t)v15 * 400;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v6));
                    if (v18 != 0) {
                        v19 = v16 + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v19 + (uint64_t)v21 * 24) == a4) {
                                v22 = v21 | (v15 << 4);
                                goto break_b18;
                            }
                            v23 = (v20 - 1) & v20;
                            v20 = v23;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        v22 = 0xffffffff;
                        break;
                    }
                    v4 = v15 + 1;
                }
            break_b18:
                v24 = v22 == -1;
                v25 = v24 ? 0 : (v24 ? 0 : (uint64_t)a2 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 16) + 8;
                if (*(int8_t *)(v25 + 15) < 0) {
                    *(uint128_u *)a3 = *(uint128_u *)v25;
                    return;
                }
                v1 = *(ptr_u *)v25;
                v2 = *(uint16_u *)(v25 + 8);
                sub_1401bd1f0(a3, v1, v2); return;
            continue_141dfa4eb:
                v26 = (v13 - 1) & v13;
                v13 = v26;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v1 = NULL;
    v2 = 0;
    sub_1401bd1f0(a3, v1, v2); return;
}
