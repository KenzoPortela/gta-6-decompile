#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

uint64_t sub_141fb5000(struct s_141fb5000_0 *a1, void *a2, struct s_141fb5000_2 *a3)
{
    uint32_t v1;

    v1 = a3->f0x0_32;
    return VCALL(a2, 23)(a2, (v1 >> 5) & 0x3fff, a3->f0x4_32 + a1->f0x18_64, v1 >> 19);
}
