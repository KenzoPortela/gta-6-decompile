#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141765cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f7c0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"

int32_t sub_141765cf0(struct s_141765cf0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if ((uint32_t)((uint64_t)v1 - 2) <= 2 || v1 == 12) {
            local_18 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            local_28 = *(uint128_t *)a4;
            local_38 = *(uint128_t *)a2;
            v2 = sub_141765d50(a1, &local_38, a3, &local_28, &local_18);
            return v2;
        }
    }
    return 0;
}

int32_t sub_141765d50(uint64_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_141765d50_32 *v1, *v2, *v4;
    uint64_t v3, v5, v6;
    uint8_t v7;
    uint128_t v8;
    uint8_t local_68[9];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141765d50_32 *)sub_141a9b770(local_68, &g_14ab4e8d0, 1);
    v2 = *(ptr_u *)&g_14ab4e8f8;
    if (v2 != NULL) {
        v1 = NULL;
        do {
            v3 = v2->f0x20_64;
            if (v3 < a1 || (v3 <= a1 && (int32_t)v2->f0x28_32 <= -2)) {
                v2 = (struct s_141765d50_32 *)(v2->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v1 = v2;
                v2 = (struct s_141765d50_32 *)v2->f0x10_64;
            }
        } while (v2 != NULL);
        if (v1 == NULL) {
            v4 = NULL;
        } else {
            v5 = v1->f0x20_64;
            if (v5 > a1) {
                v4 = NULL;
            } else {
                v4 = (struct s_141765d50_32 *)(v5 < a1 ? (uint64_t)v1 : ((int32_t)v1->f0x28_32 < 0 ? (uint64_t)v1 : 0));
            }
        }
    } else {
        v4 = NULL;
    }
    if (*(uint8_t *)&local_68[8] == 1) {
        v1 = (struct s_141765d50_32 *)sub_1402c59f0(*(uint64_u *)local_68);
    }
    if (v4 == NULL) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v7 = v4->f0x2e9_8;
        if ((((v7 >> 6) | v7) & 1) == 0) {
            v8 = *(uint128_t *)a5;
            local_38 = *(uint128_t *)a4;
            local_48 = *(uint128_t *)a2;
            local_58 = v8;
            v6 = sub_14151f7c0(v4, &local_48, a3, &local_38, &local_58);
        } else {
            v6 = 0;
        }
    }
    return v6;
}
