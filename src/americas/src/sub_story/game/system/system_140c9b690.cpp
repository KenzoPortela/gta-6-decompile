#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9b690.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_144fd3f20.h"

int8_t sub_140c9b690(struct s_140c9b690_0 *a1)
{
    VCALL(a1, 16)(a1, ((char *)((void *)a1)) + 604);
    return ((struct class_14631d270 *)((struct class_14631d270 *)a1))->vf15();
}

int8_t class_14631d270::vf15()
{
    sub_144fd4020(((struct class_146627d10 *)(this)));
    return (~this->f0x258_8 | ((this->f0x58_32 == 7) | (this->f0x54_32 != 6))) & 1;
}
