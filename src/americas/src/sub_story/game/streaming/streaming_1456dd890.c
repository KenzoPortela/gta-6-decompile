#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dd890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_1456dd890(struct s_1456dd890_0 *a1, struct s_1456dd890_1 *a2)
{
    struct s_1456dd890_32 *v1;
    uint32_t v2, v3, v4, v5, v7;
    struct s_1456dd890_33 *v6;

    v1 = (struct s_1456dd890_32 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = v2 | 2;
    a1->f0x4_32 = v3;
    if ((uint8_t)sub_144ed25e0(a2->f0x9c_32) != 0) {
        v4 = v2 | 0x80000002;
        a1->f0x4_32 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = (struct s_1456dd890_33 *)a2->f0x20_64;
    if (v6 != NULL && v6->f0x264_32 == 0xb905d604) {
        v7 = v5 | 0x80000000;
        a1->f0x4_32 = v7;
        v5 = v7;
    }
    if (*(uint8_t *)(sub_1406b8d70(v1) + 29) == 1) {
        a1->f0x8_8 = a1->f0x8_8 | 0x40;
    }
    if (v1->f0xec_32 != 1) {
        a1->f0x4_32 = v5 | 0x100000;
    }
    return;
}
