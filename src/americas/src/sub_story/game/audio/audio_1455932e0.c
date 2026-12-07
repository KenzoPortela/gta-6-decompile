#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455932e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"

void sub_1455932e0(uint64_t a1, uint8_t a2)
{
    struct s_1455932e0_32 *v1;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x1d_8 & 2) == 0 && v1->f0x156_8 == 1), 0)) {
        sub_1414b2d80(v1, &g_149fedda8, 0); return;
    }
    return;
}
