#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420b2bd0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"

uint64_t class_1465ab680::vf1()
{
    struct s_1420b2bd0_32 *v1;

    v1 = (struct s_1420b2bd0_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140007d70(((struct class_1465fb480 *)(v1->f0x40_64)));
}
