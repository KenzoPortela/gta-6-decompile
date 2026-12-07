#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dbd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c471f0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1411dbd50(struct s_140c471f0_0 *a1, void *a2, struct s_140c471f0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v9;
    bool v2;
    uint128_t v4;
    void *v5, *v11;
    uint64_t v6, v7, v10, v12;
    uint8_t v8;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_3d8[8];
    uint8_t local_3c8[864];

    *(uint64_u *)local_3d8 = 3;
    sub_1411dbe90(a1, a4, local_3d8);
    v1 = *(uint32_u *)&local_3d8[4];
    v2 = v1 != 0;
    if (!v2) {
        return v2;
    }
    v3 = a6;
    v4 = a5;
    v5 = (void *)a3 + 48;
    local_3f0 = (uint64_t)local_3c8;
    v6 = (uint64_t)local_3c8;
    v7 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    do {
        sub_143511860(v6, &local_3e8, 0);
        v8 = a7;
        *(uint128_t *)v5 = local_3e8;
        sub_140c471f0(a1, a2, a3, v4, v3, v8);
        v6 = v6 + 288;
        v7 = v7 - 288;
    } while (v7 != 0);
    v9 = *(uint32_u *)&local_3d8[4];
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 8);
        for (;;) {
            v11 = (void *)local_3f0;
            VCALL(v11, 0)(v11, 0);
            v12 = v10 - 288;
            local_3f0 = (uint64_t)v11 + 288;
            if (v10 == 288) break;
            v10 = v12;
        }
    }
    return v2;
}

void sub_1411dbe90(void *a1, uint32_t a2, struct s_1411dbe90_2 *a3)
{
    struct s_1411dbe90_32 *v1;
    void *v2, *v11;
    uint32_t v3, v4, v6;
    uint64_t v5, v8, v9, v10, v12, v13;
    struct s_1435119b0_0 *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint128_t *)local_48 = 0;
    v1 = (struct s_1411dbe90_32 *)sub_1401b01d0(a2);
    if (v1 == NULL) {
        *(uint32_u *)&local_48[4] = 0;
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        *(uint32_u *)&local_48[4] = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 43))(v2)   == 0) {
        *(uint32_u *)&local_48[4] = 0;
        return;
    }
    VCALL(v2, 42)(v2, local_48);
    v3 = *(uint32_u *)&local_48[4];
    if (v3 != 0) {
        v4 = a3->f0x0_32;
        if (v3 <= v4) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = *(ptr_u *)&local_48[8];
            local_38 = *(uint128_t *)(a1 + 32);
            sub_1435119b0(v7, (void *)v7 + (uint64_t)v3 * 288, v3, &local_38);
            v5 = *(uint32_u *)&local_48[4];
            v6 = a3->f0x0_32;
        }
        if ((uint32_t)v5 == 0) {
            v8 = (uint32_t)v5;
        } else if (v6 == 0) {
            v8 = (uint32_t)v5;
        } else {
            v9 = 0;
            v10 = 1;
            for (;;) {
                sub_143514310(a3, *(uint64_u *)&local_48[8] + v9);
                v5 = *(uint32_u *)&local_48[4];
                if (v10 >= v5) break;
                if (v10 >= a3->f0x0_32) {
                    v8 = v5;
                    goto L_b19;
                }
                v9 = v9 + 288;
                v10 = v10 + 1;
            }
            v8 = v5;
        }
    L_b19:
        v11 = *(ptr_u *)&local_48[8];
        if ((uint32_t)v5 != 0) {
            v12 = (v8 << 5) + (v8 << 8);
            for (;;) {
                VCALL(v11, 0)(v11, 0);
                v11 = v11 + 288;
                v13 = v12 - 288;
                if (v12 == 288) break;
                v12 = v13;
            }
            v11 = *(ptr_u *)&local_48[8];
        }
    } else {
        v11 = *(ptr_u *)&local_48[8];
    }
    *(uint32_u *)&local_48[4] = 0;
    if (v11 == NULL) {
        return;
    }
    sub_144d9c130(v11);
    return;
}
