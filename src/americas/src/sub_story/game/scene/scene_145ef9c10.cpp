#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ef9c10.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

int8_t class_14652df90::vf3()
{
    struct s_145ef9c10_32 *v1;

    v1 = (struct s_145ef9c10_32 *)this->f0x6120_64;
    if (v1 == NULL) {
        return 1;
    }
    return (int8_t)v1->f0x60_8 > -1;
}
