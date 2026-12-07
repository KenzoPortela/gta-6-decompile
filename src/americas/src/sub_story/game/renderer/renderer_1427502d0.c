#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427502d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073cd0.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/task/ai_1406a7820.h"
#include "americas/src/sub_story/game/streaming/streaming_141c83190.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa7110.h"

int8_t sub_1427502d0(struct s_1427502d0_0 *a1)
{
    struct s_1427502d0_32 *v1;
    uint32_t v2;

    sub_141fa7110(a1);
    v1 = (struct s_1427502d0_32 *)a1->f0x18_64;
    v1->f0xe8_32 = v1->f0xe8_32 | 0x1000;
    if ((uint8_t)sub_141c83190(v1) == 0) {
        sub_142750330(v1);
    }
    v2 = v1->f0xe8_32;
    sub_1406a7820((uint8_t)((v2 >> 9) & 1), (v2 >> 7) & 1);
    return 1;
}

void sub_142750330(struct s_142750330_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0xe8_32;
    if ((v1 >> 10) & 1) {
        v2 = v1;
    } else {
        if (a1->f0xe0_64 == 0) {
            v2 = v1 | 0x400;
        } else {
            v3 = VCALL(a1, 96)(a1);
            v2 = (a1->f0xe8_32 & 0xfffff9ff) | ((uint32_t)(uint8_t)v3 << 10);
        }
        a1->f0xe8_32 = v2;
    }
    if ((v2 & 0x600) == 1024) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 74))(a1)   == 0) {
            sub_140073cd0(a1); return;
        }
    }
    return;
}
