#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3070.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_145180bd0.h"

int8_t sub_1413f3070(void *a1)
{
    uint8_t v1, v3;
    struct s_1413f3070_32 *v2;
    uint64_t v4;
    uint8_t local_11;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1413f3070_32 *)sub_145180bd0(a1);
        if (v2 != NULL) {
            if ((uint8_t)sub_1450903f0(v2->f0x14_32) == 0) {
                v3 = 0;
            } else {
                v4 = sub_1405dd210(v2);
                v3 = (uint8_t)v4 ^ 1;
            }
        } else {
            v3 = 0;
        }
        local_11 = v3;
        sub_1413f30d0(&local_11, *(uint32_u *)*(uint64_u *)a1);
        v1 = local_11;
    }
    return v1 & 1;
}

void sub_1413f30d0(void *a1, uint64_t a2)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v16, v17;
    bool v5, v9, v18;
    uint64_t v10, v13;
    uint16_t v11;
    void *v12;
    uint8_t v15;
    uint64_t local_38;

    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (v2 < 4294967296) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    local_38 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_38 == (uint64_t)v7) break;
            local_38 = v7;
        } else {
            v10 = sub_140006180(&g_14ab76158, 1, &local_38);
            a2 = (uint32_t)a2;
            if ((uint8_t)v10 != 0) break;
            v7 = local_38;
        }
    }
L_b12:
    v11 = *(uint16_u *)&g_14ab76150;
    if (v11 != 0) {
        v12 = (void *)(((uint32_t)((uint64_t)v11 * 5) << 4) + *(uint64_u *)&g_14ab76148 - 80);
        v13 = (uint64_t)v11 + 1;
        do {
            v14 = *(uint32_u *)(v12 + 64);
            if (v14 == 2) {
                if (*(uint32_u *)v12 != (uint32_t)a2) goto continue_1413f31dc;
                v15 = 1;
            } else {
                if (v14 == 4) {
                    if (*(uint32_u *)v12 != (uint32_t)a2) goto continue_1413f31dc;
                } else if (v14 != 7) goto continue_1413f31dc;
                v15 = 0;
            }
            *(uint8_t *)a1 = v15;
            goto L_b24;
        continue_1413f31dc:
            v13 = v13 - 1;
            v12 = v12 - 80;
        } while (v13 > 1);
    }
L_b24:
    v16 = *(uint64_u *)&g_14ab76158;
    local_38 = v16;
    for (;;) {
        if (v16 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, &local_38) != 0) break;
            v16 = local_38;
        } else {
            v17 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v16, (uint64_t)(v16 + 4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
            if (local_38 == (uint64_t)v16) break;
            local_38 = v16;
        }
    }
    return;
}
