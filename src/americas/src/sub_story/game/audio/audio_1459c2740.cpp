#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2740.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_141792190.h"
#include "americas/src/sub_story/game/script/script_141cac880.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"

int32_t sub_1459c2740(void)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 2;
    if ((uint8_t)sub_141cac880() != 0) {
        ((struct class_1462f9aa0 *)((struct class_1462f9aa0 *)&g_1476d19a8))->vf2();
        v1 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v1;
}
