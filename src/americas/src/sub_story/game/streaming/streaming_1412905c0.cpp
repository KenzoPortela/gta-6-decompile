#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"

void class_146535450::vf48(uint8_t a2)
{
    struct s_1412905c0_32 *v1;
    uint8_t local_1;

    local_1 = a2;
    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56)));
    if (v1 != NULL && v1->f0x156_8 == 1 && (v1->f0x1c_8 & 8) == 0) {
        sub_1414b2d80(v1, &local_1, 0);
    }
    return;
}
