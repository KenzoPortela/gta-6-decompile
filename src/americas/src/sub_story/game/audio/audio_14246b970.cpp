#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14246b970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"

void sub_14246b970(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1;

    v1 = (rbp & 0xffffffffffffff00) | a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 194, a3);
    sub_1424663f0(a1, a3, a4, v1); return;
}
