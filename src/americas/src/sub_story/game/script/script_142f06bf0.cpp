#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f06bf0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8700.h"

void *class_1463acd30::vf3(void *a2, struct s_14003d080_35 *a3)
{
    uint8_t v1;

    v1 = a3->f0x160_32;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + ((v1 & 0x10) == 0 ? ((uint64_t)((v1 & 0x20) == 0) << 2) + 20 : 16));
    return a2;
}
