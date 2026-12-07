#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a4bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/physics/physics_14060a370.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bec0.h"

int8_t sub_1420a4bc0(struct s_1420a4bc0_0 *a1, uint16_t a2)
{
    struct s_1420a4bc0_32 *v1;
    void *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1420a4bc0_34 *v5;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_1499ab128;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if ((*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) {
        return 0;
    }
    v4 = *(uint64_u *)(v2 + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
    if (v4 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14060a370(*(uint32_u *)(v4 + 156), &local_c) != 0) {
        v5 = *(ptr_u *)&g_1499ab068;
        v6 = local_c;
        if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(uint16_t)v6 << 2)) & v5->f0x30_32) != 0 || v5->f0x0_64 == 0) {
            return 0;
        }
        v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2));
        return !((v7 >> (v6 & 0x1f)) & 1);
    }
    return 0;
}
