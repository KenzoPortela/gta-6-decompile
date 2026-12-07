#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c160a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142c160a0(uint64_t a1)
{
    uint64_t v1, v6, v11;
    uint32_t v2, v3, v5, v8, v9, v12, v14, v16;
    bool v4, v13, v18, v22;
    void *v7, *v10;
    int64_t v15, v17, v19, v20, v21;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    sub_1416f5ee0(local_48);
    local_58 = a1;
    sub_1416f5f00(local_48, &local_58);
    v1 = sub_144f97130(24);
    if (v1 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v1 = 0;
        sub_14139b400(v1 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v2 = *(uint32_u *)&g_147c229e8;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c229e8, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_147c2299c;
            if (v5 != *(uint32_u *)&g_147c22998) {
                v6 = v5;
                v7 = *(ptr_u *)&g_147c229a0;
            } else {
                v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                v9 = *(uint32_u *)&g_147c2299c;
                v10 = *(ptr_u *)&g_147c229a0;
                if (v9 != 0) {
                    memcpy(v7, v10, (uint64_t)v9 << 3);
                }
                if (v10 == NULL) {
                    v6 = v9;
                } else {
                    sub_144d9c130(v10);
                    v6 = *(uint32_u *)&g_147c2299c;
                }
                *(ptr_u *)&g_147c229a0 = v7;
                *(uint32_u *)&g_147c22998 = v8;
            }
            *(uint32_u *)&g_147c2299c = v6 + 1;
            *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v1;
            sub_140465670(&g_147c229e8);
            sub_14139b230(local_48);
            return;
        }
        v11 = v2;
        v12 = atomic_cas32((uint64_t)&g_147c229e8, v2, v2 + 0x10000);
        v13 = v2 == v12;
        if (v2 != v12) {
            v2 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)*(uint64_u *)&g_147c229f8 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = *(uint64_u *)&g_147c229f8;
            v16 = v14;
            for (;;) {
                if (v15 < 4294967296) {
                    pause();
                    v15 = *(uint64_u *)&g_147c229f8;
                } else {
                    v17 = atomic_cas64((uint64_t)&g_147c229f8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b20;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = *(uint64_u *)&g_147c229f8;
        do {
            local_58 = v20;
            for (; v20 <= 4294967295; v20 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c229f8, 1, &local_58) != 0) goto L_b20;
            }
            v21 = atomic_cas64((uint64_t)&g_147c229f8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_58 != (uint64_t)v20);
    L_b20:
        v2 = v11;
    }
}
