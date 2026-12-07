#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7a30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac30.h"

void class_1461b9f10::vf18(void *a2, struct s_140040120_33 *a3)
{
    struct s_1458a7a30_32 *v1;
    uint8_t local_1c[4];

    *(uint8_t *)a2 = 0;
    if (a3 != NULL) {
        sub_141bbac30(local_1c);
        v1 = (struct s_1458a7a30_32 *)sub_14066b190(a3, local_1c);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            this->f0x198_32 = v1->f0x8_32;
        }
    }
    return;
}
