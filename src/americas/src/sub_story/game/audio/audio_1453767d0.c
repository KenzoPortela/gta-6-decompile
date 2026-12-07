#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453767d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2550.h"
#include "americas/src/sub_story/game/physics/physics_1406c2580.h"
#include "americas/src/sub_story/game/physics/physics_141044460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1453767d0(void)
{
    uint32_t v1, v2, v8, v11, v12, v15, v18, v19;
    bool v3, v16, v21, v25;
    int32_t v4;
    void *v5;
    uint64_t v6, v7, v9, v13, v14;
    struct s_1453767d0_33 *v10;
    int64_t v17, v20, v22, v23, v24;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_1477aed08;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1477aed08, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (!v3) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1477aed24;
            if (v4 >= 1) {
                v5 = *(ptr_u *)&g_1477aed28;
                v6 = (uint32_t)v4;
                for (;;) {
                    v7 = v6 << 2;
                    v8 = *(uint32_u *)(v5 + v7 - 4);
                    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
                    if (*(uint16_u *)(v9 + 8) == (uint16_t)(v8 >> 16)) {
                        v10 = *(ptr_u *)v9;
                        if (v10 != NULL) {
                            if ((uint8_t)sub_1406c2550(v10) != 0 || (v10->f0x1c_8 & 8) != 0) goto continue_b26;
                            sub_1406c2580(v10);
                            v5 = *(ptr_u *)&g_1477aed28;
                        }
                    }
                    v11 = *(uint32_u *)&g_1477aed24;
                    if (v6 != v11) {
                        *(uint32_u *)(v5 + v7 - 4) = *(uint32_u *)(v5 + ((uint64_t)(v11 - 1) << 2));
                        v5 = *(ptr_u *)&g_1477aed28;
                    }
                    v12 = atomic_add32((uint64_t)&g_1477aed24, 0xffffffff);
                continue_b26:
                    if (v6 > 1) {
                        v6 = v6 - 1;
                    } else {
                        break;
                    }
                }
            }
            if (*(uint32_u *)&g_1477aed24 != 0) {
                sub_140465670(&g_1477aed08); return;
            }
            if (*(uint32_u *)&g_1477aed20 >= 33) {
                *(uint32_u *)&g_1477aed24 = 0;
                v13 = *(uint64_u *)&g_1477aed28;
                if (((v13 == 0) | (v13 == (uint64_t)&g_1477aed30)) == 0) {
                    sub_144d9c130(v13);
                }
                *(ptr_u *)&g_1477aed28 = (void *)&g_1477aed30;
                *(uint32_u *)&g_1477aed20 = 32;
            }
            sub_140465670(&g_1477aed08); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_1477aed08, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = *(uint64_u *)&g_1477aed18;
        v18 = ((uint32_t)*(uint64_u *)&g_1477aed18 >> 7) & 0xffffff;
        v19 = v18;
        while (v19 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = *(uint64_u *)&g_1477aed18;
            } else {
                v20 = atomic_cas64((uint64_t)&g_1477aed18, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                v21 = v17 == v20;
                v22 = v21 ? v17 : v20;
                if (v17 == v22) goto L_b15;
                v17 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = *(uint64_u *)&g_1477aed18;
        do {
            local_30 = v23;
            for (; v23 <= 4294967295; v23 = local_30) {
                if ((uint8_t)sub_140006180(&g_1477aed18, 1, &local_30) != 0) goto L_b15;
            }
            v24 = atomic_cas64((uint64_t)&g_1477aed18, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_30 != (uint64_t)v23);
    L_b15:
        v1 = v14;
    }
}
