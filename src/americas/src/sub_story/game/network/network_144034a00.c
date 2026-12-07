#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_144034c10.h"

uint64_t sub_144034a00(struct s_144034a00_0 *a1, struct s_144034a00_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v13;
    void *v2, *v6, *v11;
    uint64_t v7, v9, v10, v12;
    bool v14;
    uint8_t local_48[4];
    uint32_t local_44;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (void *)((uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5));
    if ((uint64_t)v6 == (uint64_t)(v1 & 0xfffffff) * 528) {
        return 0;
    }
    v7 = (uint64_t)v6 + 16 + (uint64_t)v2;
    do {
        v8 = *(uint32_u *)v7;
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        v11 = (void *)(v7 + 8);
        if (v9 == 0) {
            v12 = ((fn_t)v10)(local_48, v11, v11, v6, v8);
        } else {
            local_44 = v8;
            v12 = ((fn_t)v10)(v9, &local_44, v11, v6);
        }
        if (v4 == v3) {
            v13 = v3;
        } else {
            v13 = v4 + 1;
            for (;;) {
                v14 = v13 == v3;
                if (v13 >= v3) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 528 + (v13 & 0xf)))) goto L_b18;
                v13 = v13 + 1;
            }
            v13 = v3;
        }
    L_b18:
        if ((uint32_t)v12 != 0) break;
        v6 = (void *)a1->f0x10_64;
        v7 = ((v13 & 0xf) << 5) + ((uint64_t)(v13 >> 4) * 528 + (uint64_t)v2) + 16;
        v4 = v13;
    } while (v7 != (uint64_t)v6 + (uint64_t)(a1->f0x0_32 & 0xfffffff) * 528 + 16);
    return v12;
}

void sub_144034b60(struct s_144034b60_0 *a1, void *a2)
{
    uint8_t local_38[32];

    do {
        *(v256_u *)local_38 = *(v256_u *)a2;
        if ((uint32_t)sub_144034a00(a1, local_38) != 0 || a1->f0x238_8 != 0) break;
        a1 = (struct s_144034b60_0 *)a1->f0x230_64;
    } while (a1 != NULL);
    return;
}

void sub_144034bb0(struct s_144034a00_0 *a1, struct s_144034bb0_1 *a2, uint32_t a3)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    *(uint32_u *)local_30 = a3;
    *(uint128_u *)a2 = 0;
    a2->f0xd_64 = 0;
    a2->f0x15_16 = 0xffff;
    a2->f0x17_8 = 0;
    *(ptr_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[16] = (void *)sub_142254ff0;
    *(ptr_u *)&local_20[8] = (void *)sub_144034c10;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144034a00(a1, local_20);
    return;
}
