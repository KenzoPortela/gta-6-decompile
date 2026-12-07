#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d3d0.h"
#include "americas/src/sub_story/game/script/script_14520a5f0.h"
#include "americas/src/sub_story/game/animation/animation_145e47500.h"

void sub_145f0d3d0(uint64_t a1, struct class_14661fcf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0041;
        a2->f0xc_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_16 = 0;
        a2->vt = (void *)&g_14661fcf0;
        a2->f0x30_64 = 0;
    }
    return;
}
