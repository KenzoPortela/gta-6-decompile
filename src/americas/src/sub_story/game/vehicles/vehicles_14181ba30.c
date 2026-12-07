#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14181ba30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_14181ba70.h"

void sub_14181ba30(struct s_14181ba30_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x238_32;
    a1->f0x238_32 = (v1 & 0xfffffeff) | ((uint32_t)a2 << 8);
    if ((uint8_t)((v1 >> 9) & 1) != (a2 | (a1->f0x221_8 >> 7))) {
        sub_14181ba70(a1); return;
    }
    return;
}
