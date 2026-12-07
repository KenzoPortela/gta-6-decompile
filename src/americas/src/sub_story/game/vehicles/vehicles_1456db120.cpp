#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456db120.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_144533010.h"

void *class_146628c60::vf58(void *a2)
{
    struct s_1456db120_32 *v1;

    v1 = (struct s_1456db120_32 *)this->f0x690_64;
    if (v1 == NULL) {
        class_146629a40__vf58(((uint64_t)((struct class_146629a40 *)__noarg)), a2);
    } else {
        *(uint64_u *)a2 = v1->f0x5c_64;
    }
    return a2;
}
