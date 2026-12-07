#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdc9e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

uint64_t class_14637cc70::vf37(void *a2)
{
    struct s_141fdc9e0_32 *v1;

    *(uint32_u *)a2 = *(uint32_u *)a2 + 5;
    v1 = (struct s_141fdc9e0_32 *)sub_140686700(this->f0xa0_64);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1454aa3e0(v1->f0x2c_32)));
}
