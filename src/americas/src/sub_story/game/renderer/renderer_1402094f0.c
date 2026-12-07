#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1455d4110.h"

int32_t sub_1402094f0(void *a1, struct s_1402094f0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_1402094f0_32 *v4;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a9ecef0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            local_48 = *(uint128_t *)a1;
            v4 = (struct s_1402094f0_32 *)sub_1455d4110(&local_48, 5, 0, 0, 0xbf800000);
            if (v4 != NULL) {
                a2->f0x0_32 = v4->f0x0_32;
                *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)v4 + 16);
                *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)v4 + 32);
                a2->f0x30_8 = v4->f0x30_8;
            }
            v5 = ((uint64_t)&g_14a9ecef8 & 0xffffffffffffff00) | (uint8_t)(v4 != NULL);
            ((void (*)(FD_ANYARGS))sub_140323580)(&g_14a9ecef0, 5);
            return v5;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_14a9ecef8 >> 7) & 0xffffff;
        v10 = *(uint64_u *)&g_14a9ecef8;
        v11 = v9;
        while (v11 != 0) {
            if (v10 < 4294967296) {
                pause();
                v10 = *(uint64_u *)&g_14a9ecef8;
            } else {
                v12 = atomic_cas64((uint64_t)&g_14a9ecef8, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                v13 = v10 == v12;
                v14 = v13 ? v10 : v12;
                if (v10 == v14) goto L_b17;
                v10 = v14;
            }
            v11 = v11 - 1;
        }
        v15 = *(uint64_u *)&g_14a9ecef8;
        do {
            local_50 = v15;
            for (; v15 <= 4294967295; v15 = local_50) {
                if ((uint8_t)sub_140006180(&g_14a9ecef8, 1, &local_50) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_14a9ecef8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_50 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
