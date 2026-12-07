#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cf0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/peds/peds_1455b1e30.h"

int32_t sub_1426cf0d0(void *a1)
{
    uint32_t v1, v2, v4, v5, v7, v13, v16, v18, v20;
    bool v3, v17, v22, v26;
    uint128_t v6, v8, v12;
    uint64_t v9, v10, v14, v15;
    void *v11;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1477b15a0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1477b15a0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1477b1590;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v6 = *(uint128_t *)&g_1477b1190;
                v7 = *(uint32_u *)&g_1477b11a4;
                v8 = *(uint128_t *)a1;
                local_68 = v8;
                local_58 = v6;
                if ((uint8_t)sub_1455b1e30(&local_58, v7, &local_68) != 0) {
                    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_140323580(&g_1477b15a0);
                    return v5;
                }
                v9 = (uint64_t)v4 - 1;
                v10 = 0;
                v11 = (void *)&g_1477b11b0;
                for (;;) {
                    if (v9 == v10) {
                        v10 = v4;
                        break;
                    }
                    v12 = *(uint128_t *)v11;
                    v13 = *(uint32_u *)(v11 + 20);
                    local_88 = v8;
                    local_78 = v12;
                    v14 = sub_1455b1e30(&local_78, v13, &local_88);
                    v10 = v10 + 1;
                    if ((uint8_t)v14 != 0) break;
                    v11 = v11 + 32;
                }
                v5 = ((uint64_t)&local_78 & 0xffffffffffffff00) | (uint8_t)(v10 < v4);
            }
            sub_140323580(&g_1477b15a0);
            return v5;
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_1477b15a0, v1, v1 + 256);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_1477b15a8 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_1477b15a8;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = *(uint64_u *)&g_1477b15a8;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_1477b15a8, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_1477b15a8;
        do {
            local_90 = v24;
            for (; v24 <= 4294967295; v24 = local_90) {
                if ((uint8_t)sub_140006180(&g_1477b15a8, 1, &local_90) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_1477b15a8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_90 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}
