#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/audio/audio_144e96af0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9e0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/audio/audio_145480e30.h"

void sub_14000eac0(struct s_14000eac0_0 *a1, struct s_14000eac0_1 *a2, float a3, uint64_t a4)
{
    struct s_14000eac0_32 *v1, *v7;
    uint64_t v2, v3, v6;
    void *v4;
    uint8_t v5;
    uint8_t local_dd;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[48];
    uint64_t local_98;
    uint8_t local_8c[9];
    uint8_t local_80[32];
    uint8_t local_60[40];

    local_d8 = a4;
    v1 = (struct s_14000eac0_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144eac4f0(v1->f0xf0_8);
    sub_140644b10(local_d0, (uint32_t)v2);
    sub_140644ef0();
    sub_145480e30(a1->f0xa0_64);
    sub_144e96af0(local_8c);
    *(uint32_u *)local_8c = a4;
    *(uint32_u *)local_c8 = 4;
    local_dc = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint32_u *)&local_8c[4] = (uint8_t)(a4 >> 32);
    *(uint8_t *)&local_8c[8] = (uint8_t)(a4 >> 40) != 0;
    v3 = a1->f0x10_64;
    local_dd = (uint8_t)(a4 >> 32);
    *(uint64_u *)&local_c8[16] = v3;
    *(ptr_u *)&local_c8[24] = (void *)a1 + 32;
    *(float_u *)&local_c8[32] = a3;
    *(ptr_u *)&local_c8[40] = local_8c;
    v4 = (void *)a2->f0x98_64;
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df30 + 192);
    if (v5 == 255) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)(v4 + ((uint64_t)v5 << 3) + 16);
    }
    local_98 = v6;
    v7 = (struct s_14000eac0_32 *)a1->f0xa0_64;
    *(ptr_u *)local_60 = &local_98;
    *(ptr_u *)&local_60[8] = &local_d8;
    *(ptr_u *)&local_60[16] = &local_dd;
    *(ptr_u *)&local_60[24] = local_c8;
    *(ptr_u *)&local_60[32] = &local_dc;
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_1448b4160;
    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_144eab9e0(v7, local_80);
    sub_140645130();
    sub_140644920(local_d0);
    return;
}
