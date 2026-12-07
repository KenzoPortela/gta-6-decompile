#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed5e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14194ae30.h"

void class_1463b57f0::vf40()
{
    struct s_14194ae30_0 *v1;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf40();
    sub_141162450(((char *)((void *)this)) + 0x2950, 3000);
    sub_1414f56d0(((struct s_1414f56d0_0 *)(((char *)((void *)this)) + 0x298c)));
    this->f0x29ac_64 = 0;
    sub_1414f56d0(((struct s_1414f56d0_0 *)(((char *)((void *)this)) + 0x299c)));
    v1 = (struct s_14194ae30_0 *)this->f0x29b8_64;
    if (v1 != NULL) {
        sub_14194ae30(v1); return;
    }
    return;
}
