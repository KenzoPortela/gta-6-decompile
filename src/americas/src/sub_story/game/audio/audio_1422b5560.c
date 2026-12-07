#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void *sub_1422b5560(void *a1)
{
    *(uint64_u *)a1 = v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)(sub_1450cd090(0x36529973) + 56)));
    return a1;
}
