#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefb40.h"

void *sub_14000a040(struct s_14000a040_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    void *v2, *v6;
    uint128_t v3, v5;
    uint64_t v4, v8;
    uint32_t v7;
    struct s_14000a040_32 *v9;
    uint8_t local_58[44];

    v1 = *(uint8_t *)&g_14abbe2e0;
    v2 = *(ptr_u *)&g_14a958670;
    *(ptr_u *)local_58 = (void *)&g_14638d890;
    *(uint32_u *)&local_58[8] = a1->f0x2d278_32;
    v3 = *(uint128_u *)((void *)a1 + 0x2d280);
    *(uint128_u *)&local_58[28] = *(uint128_u *)((void *)a1 + 0x2d28c);
    v4 = a1->f0x2d1dc_64;
    *(uint128_u *)&local_58[16] = v3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v5 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v5 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v5 = *(uint32_u *)&g_14abbef4c;
    } else {
        v5 = 0;
    }
    sub_144fefb40(local_58, v5, v4);
    v6 = (void *)a1 + 0x2d1e8;
    if (a2 > 2) {
        v7 = a2;
    } else {
        v7 = (*(uint32_u *)&local_58[16] + a2) % 3;
    }
    v8 = (uint64_t)v6 + ((uint64_t)v7 << 3);
    v9 = *(ptr_u *)(a2 != 0 ? v8 : (a3 == 0 ? v8 : (uint64_t)a1 + 0x2d208));
    if (v9 != NULL) {
        v2 = (void *)v9->f0x8_64;
    }
    return v2;
}
