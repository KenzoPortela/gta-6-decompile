#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e6dd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/system/system_140329850.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"

int8_t class_1465ec240::vf3(struct s_14007a7f0_2 *a2, void *a3, uint8_t a4)
{
    bool v1;
    uint8_t local_1;

    local_1 = *(uint8_t *)a3;
    v1 = sub_140329850(this->f0x8_32, ((void *)(this->f0x10_64)), a2, &local_1, a4) != 0;
    return v1;
}
