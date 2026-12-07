#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_142742210.h"

int32_t sub_140057810(struct s_140057810_0 *a1, uint32_t a2)
{
    struct s_140057810_0 *v1;
    uint32_t v2, v3, v6, v8, v10, v12;
    bool v4, v9, v14, v18;
    struct s_140057810_32 *v5;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_40;

    for (;;) {
        if ((a1->f0x97_8 & 8) == 0) break;
        v1 = (struct s_140057810_0 *)a1->f0x80_64;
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
            v5 = (struct s_140057810_32 *)a1->f0x148_64;
            if (v5 == NULL || v5->f0xc_32 <= a2) {
                v6 = 0;
            } else {
                v6 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v5->f0x0_64 + ((uint64_t)(a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1);
            }
            sub_1427423d0();
            return v6;
        }
        v7 = v2;
        v8 = atomic_cas32((uint64_t)&g_1477be8e8, v2, v2 + 256);
        v9 = v2 == v8;
        if (v2 != v8) {
            v2 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_1477be8f0 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = *(uint64_u *)&g_1477be8f0;
            v12 = v10;
            for (;;) {
                if (v11 < 4294967296) {
                    pause();
                    v11 = *(uint64_u *)&g_1477be8f0;
                } else {
                    v13 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b20;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = *(uint64_u *)&g_1477be8f0;
        do {
            local_40 = v16;
            for (; v16 <= 4294967295; v16 = local_40) {
                if ((uint8_t)sub_140006180(&g_1477be8f0, 1, &local_40) != 0) goto L_b20;
            }
            v17 = atomic_cas64((uint64_t)&g_1477be8f0, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_40 != (uint64_t)v16);
    L_b20:
        v2 = v7;
    }
}
