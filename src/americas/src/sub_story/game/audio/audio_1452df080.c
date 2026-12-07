#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452df080.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1404fef70.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"

void sub_1452df080(struct s_1452df080_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1452df080_32 *v3;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_144f205e0(v1) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = *(ptr_u *)(v2 + 32);
    if (sub_144f54fa0(v3->f0x288_32) != 0) {
        if ((uint8_t)sub_144ead9e0(v3->f0x264_32) != 0) {
            if ((uint8_t)sub_1452df110(*(uint64_u *)(v2 + 40), *(uint32_u *)(v2 + 156)) != 0) {
                sub_1404fef70(v2, (void *)a1 + 600, (void *)a1 + 640, (void *)a1 + 644); return;
            }
        }
    }
    return;
}
