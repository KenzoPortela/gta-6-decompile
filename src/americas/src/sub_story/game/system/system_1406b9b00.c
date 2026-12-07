#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1406b9b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1406b9b00(struct s_1406b9b00_0 *a1)
{
    return sub_1406b9b10(a1->f0x9c_32);
}

int8_t sub_1406b9b10(uint32_t a1)
{
    uint8_t v1;

    v1 = ((*(uint64_u *)(sub_144e59150(a1) + 88) != 0) << 1) + 1;
    return v1;
}
