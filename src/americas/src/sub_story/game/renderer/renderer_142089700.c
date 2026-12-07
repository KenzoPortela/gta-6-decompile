#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142089700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/physics/physics_14060a370.h"

int8_t sub_142089700(struct s_142089700_0 *a1, uint16_t a2)
{
    struct s_142089700_32 *v1;
    void *v2;
    uint32_t v3, v8, v9;
    uint64_t v4, v5;
    uint8_t v6;
    struct s_142089700_34 *v7;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_1499ab0a8;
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
    v5 = sub_14060a370(*(uint32_u *)(v4 + 156), &local_c);
    v6 = 1;
    if ((uint8_t)v5 == 0) {
        return v6;
    }
    v7 = *(ptr_u *)&g_1499ab068;
    v8 = local_c;
    if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(uint16_t)v8 << 2)) & v7->f0x30_32) != 0 || v7->f0x0_64 == 0) {
        return v6;
    }
    v9 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + ((uint64_t)((v8 >> 5) & 0x7ff) << 2));
    return (v9 >> (v8 & 0x1f)) & 1;
}
