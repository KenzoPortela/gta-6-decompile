#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fc0620.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

uint64_t class_14631faf0::vf1()
{
    struct s_141fc0620_32 *v1;

    v1 = (struct s_141fc0620_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_145213ab0(((struct class_14631d910 *)(v1->f0x1a8_64)));
}
