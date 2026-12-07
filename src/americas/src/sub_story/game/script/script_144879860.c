#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879860.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"

void sub_144879860(struct s_1401bd1f0_0 *a1, struct s_144879860_1 *a2)
{
    uint8_t v1;
    int8_t v2;
    struct s_144879860_1 *v3;
    void *v4;
    bool v5;
    uint128_t local_38;

    sub_1401bd1f0(a1, &g_14678d1bb, 0);
    v1 = (uint8_t)sub_140075140();
    v2 = a2->f0xf_8;
    v3 = (struct s_144879860_1 *)a2->f0x0_64;
    v4 = v1 == 0 ? (void *)&g_14678d1bb : (void *)"_min";
    v5 = v2 < 0;
    sub_1401bd1f0(&local_38, v5 ? (uint64_t)a2 : (v3 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v3), v5 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a2->f0x8_16);
    sub_141a66930(&local_38, v4, (uint32_t)v1 << 2);
    sub_1403c9020(a1);
    *(uint128_u *)a1 = local_38;
    local_38 = 0;
    sub_1403c9020(&local_38);
    sub_1403c9020(a2); return;
}
