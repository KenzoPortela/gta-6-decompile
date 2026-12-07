#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412e4640.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/network/network_1412e4700.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

void sub_1412e4640(struct s_1412e4640_0 *a1)
{
    struct s_1412e4640_32 *v1;
    struct s_1412e4640_33 *v2;
    uint64_t v3, v5, v7;
    struct s_140667370_0 *v4;
    struct s_1412e4640_34 *v6;
    uint8_t local_38[16];
    uint128_t local_28;

    if ((a1->f0x318_8 & 8) != 0) {
        return;
    }
    if (a1->f0x328_64 != 0) {
        return;
    }
    sub_1412e4700(a1);
    v1 = (struct s_1412e4640_32 *)sub_140f49760(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412e4640_33 *)v1->f0xe8_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fbbe40(v2->f0xb4_32, v2->f0xcc_32) == 0) {
        return;
    }
    v3 = sub_144eeb4c0(v2);
    v4 = *(ptr_u *)&g_149fd6650;
    if ((uint8_t)v3 == 0) {
        v5 = sub_140667370(v4, v2);
    } else {
        local_28 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_28, local_38);
        v6 = (struct s_1412e4640_34 *)v2->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x60_64;
        }
        v5 = sub_140ddf1f0(v4, v7, local_38);
    }
    a1->f0x328_64 = v5;
    return;
}
