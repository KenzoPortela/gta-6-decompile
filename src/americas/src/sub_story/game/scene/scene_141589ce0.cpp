#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141589ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void *class_14662a940::vf40(void *a2)
{
    uint8_t local_44[12];
    uint8_t local_38[24];

    *(uint64_u *)local_44 = 0;
    *(uint32_u *)&local_44[8] = 3;
    sub_144ec37c0(local_38);
    sub_14506c580(a2, ((struct s_14506a200_1 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), local_38, ((struct s_14001b020_1 *)(local_44)));
    return a2;
}
