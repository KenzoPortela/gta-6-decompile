#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d40ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_141555780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_143d40ee0(void)
{
    uint32_t v1, v2, v6, v8, v9, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v4, *v5, *v10;
    struct s_143d40ee0_32 *v7;
    struct s_144ec1210_0 *v11;
    uint64_t v12;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1492e1360;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1492e1360, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_1492e1338;
            if (*(uint32_u *)&g_1492e1334 != 0) {
                v5 = v4;
                do {
                    v6 = *(uint32_u *)v4;
                    if (v6 == 0x1ffff) goto continue_b25;
                    v7 = *(ptr_u *)&g_14abbe8c8;
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) goto continue_b25;
                    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b25;
                    v10 = (void *)v7->f0x0_64;
                    if (v10 == NULL) goto continue_b25;
                    v11 = (struct s_144ec1210_0 *)sub_144e9dbe0(*(uint32_u *)(v10 + v8 * v7->f0x8_32 + 156));
                    if (v11 != NULL) {
                        sub_144ec11e0(v11);
                        v5 = *(ptr_u *)&g_1492e1338;
                    }
                continue_b25:
                    v4 = v4 + 4;
                } while ((uint64_t)v4 != (uint64_t)v5 + ((uint64_t)*(uint32_u *)&g_1492e1334 << 2));
                v4 = v5;
            }
            *(uint32_u *)&g_1492e1334 = 0;
            if (((v4 == NULL) | ((void *)v4 == &g_1492e1340)) == 0) {
                sub_144d9c130(v4);
            }
            *(ptr_u *)&g_1492e1338 = (void *)&g_1492e1340;
            *(uint32_u *)&g_1492e1330 = 8;
            sub_140465670(&g_1492e1360); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_1492e1360, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_1492e1370 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_1492e1370;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_1492e1370;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_1492e1370, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_1492e1370;
        do {
            local_30 = v21;
            for (; v21 <= 4294967295; v21 = local_30) {
                if ((uint8_t)sub_140006180(&g_1492e1370, 1, &local_30) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_1492e1370, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_30 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}
