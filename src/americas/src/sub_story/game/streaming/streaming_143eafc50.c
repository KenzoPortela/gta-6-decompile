#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eafc50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

void sub_143eafc50(void *a1, struct s_143eafc50_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_143eafc50_32 *v4;
    struct s_143eafc50_33 *v7;
    struct s_143eafc50_34 *v8;
    uint8_t local_38[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = (struct s_143eafc50_32 *)sub_1407ba630(local_38);
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v5 = v4->f0xa0_32;
    v6 = v5 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v6) == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v7 = (struct s_143eafc50_33 *)sub_144f57870(v5);
    if (v7 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    sub_144d9d8a0((uint16_t)v6, local_38);
    v8 = (struct s_143eafc50_34 *)v7->f0xc8_64;
    if (v8 != NULL) {
        v3 = (uint32_t)sub_144ee6940(*(uint64_u *)(v8->f0x20_64 + 216), *(uint32_u *)local_38);
        *(uint32_u *)a1 = v3;
        return;
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}
