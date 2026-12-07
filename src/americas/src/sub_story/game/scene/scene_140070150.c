#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140070150.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14006aed0.h"

void sub_140070150(struct s_140070150_0 *a1)
{
    struct s_140070150_32 *v1;

    a1->f0x8_8 = a1->f0x8_8 & 0xdf;
    v1 = (struct s_140070150_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        a1->f0x20_64 = 0;
        sub_14006aed0(v1->f0x80_64, v1, 0, 7, 4);
    }
    return;
}
