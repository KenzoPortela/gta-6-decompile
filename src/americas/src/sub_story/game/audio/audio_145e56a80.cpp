#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e56a80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1417a68b0.h"

struct s_1400dbe70_16 *class_14662a700::vf29()
{
    struct s_145e56a80_16 *v1;

    this->f0x170_8 = 4;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 304)), 0.01f, 1.0f, 1);
    v1 = (struct s_145e56a80_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}
