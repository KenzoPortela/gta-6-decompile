#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d85f0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"

int8_t sub_1457d85f0(struct s_1457d85f0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x30_64 + (uint64_t)a2 * 56;
    return sub_1457d8610(*(uint32_u *)v1, *(uint8_t *)(v1 + 13));
}

int8_t sub_1457d8610(uint32_t a1, uint8_t a2)
{
    return ((a1 != 0) | a2) & 1;
}
