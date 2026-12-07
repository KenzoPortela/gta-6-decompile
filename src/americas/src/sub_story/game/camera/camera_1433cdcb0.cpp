#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cdcb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_140c3b910.h"

void sub_1433cdcb0(struct class_1463fb5d0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1a4_32;
    if (v1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140255b70)(v1);
        a1->f0x1a4_32 = 0;
    }
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->dtor(); return;
}
