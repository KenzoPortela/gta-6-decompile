#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"

void sub_1406fd720(void)
{
    uint64_t v1, v3, v7;
    struct s_1406fd720_33 *v2;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_30;

    v1 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_1400fd6e0(&g_1474fc280); return;
    }
    if ((uint8_t)sub_144f16960(&g_1474fc280) != 0) {
        sub_144f16a00(&g_1474fc280); return;
    }
    v4 = *(uint32_u *)&g_1474fc280;
    for (;;) {
        if ((v4 & 0x1ff0000) == 0) {
            v5 = atomic_cas32((uint64_t)&g_1474fc280, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 == v5) {
                sub_144f16a90(&g_1474fc280);
                break;
            }
            v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
        } else {
            v7 = v4;
            v8 = atomic_cas32((uint64_t)&g_1474fc280, v4, v4 + 256);
            v9 = v4 == v8;
            if (v4 != v8) {
                v4 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = *(uint64_u *)&g_1474fc288;
                v12 = v10;
                for (;;) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_1474fc288;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b21;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = *(uint64_u *)&g_1474fc288;
            do {
                local_30 = v16;
                for (; v16 <= 4294967295; v16 = local_30) {
                    if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_30) != 0) goto L_b21;
                }
                v17 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_30 != (uint64_t)v16);
        L_b21:
            v4 = v7;
        }
    }
    sub_144f16a00(&g_1474fc280); return;
}
