#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"

int32_t sub_140080290(struct s_140080290_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140080290_0 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v13;
    bool v4, v10, v15, v19;
    struct s_140080290_32 *v7;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_48;

    for (;;) {
        if ((a1->f0x97_8 & 8) == 0) break;
        v1 = (struct s_140080290_0 *)a1->f0x80_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    v2 = *(uint32_u *)&g_1477be8e8;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1477be8e8, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a3 * 9 + a2;
            if ((int32_t)v5 < 0) {
                v6 = 0;
                sub_1427423d0();
                return v6;
            }
            v7 = (struct s_140080290_32 *)a1->f0x140_64;
            if (v7 == NULL) {
                v6 = 0;
            } else if ((int32_t)v5 >= (int32_t)v7->f0xc_32) {
                v6 = 0;
            } else {
                v6 = (*(uint32_u *)(v7->f0x0_64 + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1;
            }
            sub_1427423d0();
            return v6;
        }
        v8 = v2;
        v9 = atomic_cas32((uint64_t)&g_1477be8e8, v2, v2 + 256);
        v10 = v2 == v9;
        if (v2 != v9) {
            v2 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_1477be8f0 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_1477be8f0;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = *(uint64_u *)&g_1477be8f0;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b20;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_1477be8f0;
        do {
            local_48 = v17;
            for (; v17 <= 4294967295; v17 = local_48) {
                if ((uint8_t)sub_140006180(&g_1477be8f0, 1, &local_48) != 0) goto L_b20;
            }
            v18 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_48 != (uint64_t)v17);
    L_b20:
        v2 = v8;
    }
}
