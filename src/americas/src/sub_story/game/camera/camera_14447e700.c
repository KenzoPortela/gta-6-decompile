#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447e700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429505b0.h"

int32_t sub_14447e700(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v12, v14, v16;
    bool v3, v13, v18, v22;
    struct s_14447e700_32 *v6;
    void *v10;
    uint64_t v11;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_40;
    uint32_t local_34;

    if (a1 != -1) {
        v1 = *(uint32_u *)&g_149df73c0;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_149df73c0, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                sub_1429505b0(&local_34, a1);
                v4 = local_34;
                if (v4 == 0x1ffff) {
                    v5 = 0;
                    sub_140323580(&g_149df73c0);
                    return v5;
                }
                v6 = *(ptr_u *)&g_149df7ab0;
                v7 = v4 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((v4 ^ v8) > 0x1ffff) {
                    v5 = 0;
                    sub_140323580(&g_149df73c0);
                    return v5;
                }
                v9 = v6->f0x30_32;
                if ((v8 & v9) != v9) {
                    v5 = 0;
                    sub_140323580(&g_149df73c0);
                    return v5;
                }
                v10 = (void *)v6->f0x0_64;
                if (v10 != NULL) {
                    v5 = *(int32_u *)(v10 + v7 * v6->f0x8_32 + 136) > 0;
                    sub_140323580(&g_149df73c0);
                    return v5;
                }
                v5 = 0;
                sub_140323580(&g_149df73c0);
                return v5;
            }
            v11 = v1;
            v12 = atomic_cas32((uint64_t)&g_149df73c0, v1, v1 + 256);
            v13 = v1 == v12;
            if (v1 != v12) {
                v1 = v13 ? v11 : (uint64_t)v12;
                continue;
            }
            v14 = ((uint32_t)*(uint64_u *)&g_149df73c8 >> 7) & 0xffffff;
            if (v14 != 0) {
                v15 = *(uint64_u *)&g_149df73c8;
                v16 = v14;
                for (;;) {
                    if (v15 < 4294967296) {
                        pause();
                        v15 = *(uint64_u *)&g_149df73c8;
                    } else {
                        v17 = atomic_cas64((uint64_t)&g_149df73c8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                        v18 = v15 == v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) goto L_b18;
                        v15 = v19;
                    }
                    if (v16 == 1) break;
                    v16 = v16 - 1;
                }
            }
            v20 = *(uint64_u *)&g_149df73c8;
            do {
                local_40 = v20;
                for (; v20 <= 4294967295; v20 = local_40) {
                    if ((uint8_t)sub_140006180(&g_149df73c8, 1, &local_40) != 0) goto L_b18;
                }
                v21 = atomic_cas64((uint64_t)&g_149df73c8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v22 = v20 == v21;
                v20 = v22 ? v20 : v21;
            } while (local_40 != (uint64_t)v20);
        L_b18:
            v1 = v11;
        }
    }
    return 0;
}
