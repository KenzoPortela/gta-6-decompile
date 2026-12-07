#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c164f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142c164f0(uint64_t a1, void *a2)
{
    struct s_142c164f0_32 *v1;
    uint64_t v2, v7, v12;
    uint32_t v3, v4, v6, v9, v10, v13, v15, v17;
    bool v5, v14, v19, v23;
    void *v8, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_58;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    v1 = (struct s_142c164f0_32 *)sub_14135ee10(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x25_8 = v1->f0x25_8 + 1;
    sub_1416f5ee0(local_48);
    local_58 = *(uint64_u *)a2;
    sub_1416f5f00(local_48, &local_58);
    v2 = sub_144f97130(24);
    if (v2 != 0) {
        sub_141a0c910(local_3c, local_48);
        sub_14139b400(&local_58, local_3c);
        *(uint64_u *)v2 = a1;
        sub_14139b400(v2 + 8, &local_58);
        sub_14139b230(&local_58);
        sub_14139b230(local_3c);
    }
    v3 = *(uint32_u *)&g_147c22a00;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_147c22a00, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_147c229ac;
            if (v6 != *(uint32_u *)&g_147c229a8) {
                v7 = v6;
                v8 = *(ptr_u *)&g_147c229b0;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_147c229ac;
                v11 = *(ptr_u *)&g_147c229b0;
                if (v10 != 0) {
                    memcpy(v8, v11, (uint64_t)v10 << 3);
                }
                if (v11 == NULL) {
                    v7 = v10;
                } else {
                    sub_144d9c130(v11);
                    v7 = *(uint32_u *)&g_147c229ac;
                }
                *(ptr_u *)&g_147c229b0 = v8;
                *(uint32_u *)&g_147c229a8 = v9;
            }
            *(uint32_u *)&g_147c229ac = v7 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
            sub_140465670(&g_147c22a00);
            sub_14139b230(local_48);
            break;
        }
        v12 = v3;
        v13 = atomic_cas32((uint64_t)&g_147c22a00, v3, v3 + 0x10000);
        v14 = v3 == v13;
        if (v3 != v13) {
            v3 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_147c22a10 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_147c22a10;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = *(uint64_u *)&g_147c22a10;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_147c22a10, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b21;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_147c22a10;
        do {
            local_58 = v21;
            for (; v21 <= 4294967295; v21 = local_58) {
                if ((uint8_t)sub_140006180(&g_147c22a10, 1, &local_58) != 0) goto L_b21;
            }
            v22 = atomic_cas64((uint64_t)&g_147c22a10, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_58 != (uint64_t)v21);
    L_b21:
        v3 = v12;
    }
    return;
}
