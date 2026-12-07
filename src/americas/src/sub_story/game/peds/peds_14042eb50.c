#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042eb50.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"

int8_t sub_14042eb50(struct s_14042eb50_0 *a1)
{
    return sub_14042eb60(a1->f0xfa_8);
}

int8_t sub_14042eb60(uint8_t a1)
{
    return 2 - (((uint8_t)(a1 - 7) < 2) | (a1 == 0));
}
