#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013c540.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"

int32_t sub_14013c540(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v6, *v11;
    uint128_t v8, v12;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14927f8d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14927f8d0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14927f8f8;
            v5 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
            if (v4 == 0) {
                sub_140323580(&g_14927f8d0);
                return v5;
            }
            v6 = *(ptr_u *)&g_14927f900;
            v7 = v4 - 1;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 80;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) == a1) {
                            v5 = ((uint64_t)&local_38 & 0xffffffffffffff00) | (uint8_t)((v15 | (v10 << 4)) == -1);
                            sub_140323580(&g_14927f8d0);
                            return v5;
                        }
                        v16 = (v14 - 1) & v14;
                        v14 = v16;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            sub_140323580(&g_14927f8d0);
            return v5;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&g_14927f8d0, v1, v1 + 256);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_14927f8d8 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_14927f8d8;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_14927f8d8;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_14927f8d8, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_14927f8d8;
        do {
            local_38 = v26;
            for (; v26 <= 4294967295; v26 = local_38) {
                if ((uint8_t)sub_140006180(&g_14927f8d8, 1, &local_38) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&g_14927f8d8, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_38 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}
