#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fb3550.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

int8_t sub_141fb3550(struct s_141fb3550_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 5;
    return sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x40_64 + v1));
}
