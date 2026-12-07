#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e640.h"

int8_t sub_140a0e5a0(struct class_1463fc300 *a1)
{
    struct s_140a0e5a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_19;

    local_19 = 0;
    v1 = (struct s_140a0e5a0_32 *)a1->f0x628_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        if ((uint8_t)sub_140a0e620(v1) == 0) {
            v2 = 0;
        } else {
            v2 = v1->f0x110_32;
        }
        if ((uint8_t)sub_140a0e620(v1) == 0) {
            v3 = 0;
        } else {
            v3 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x158_8);
        }
    }
    v4 = sub_140a0e640(a1, v2, &local_19, (uint8_t)v3);
    if ((uint8_t)v4 != 0) {
        if (local_19 != 0) {
            return 1;
        }
    }
    return 0;
}
