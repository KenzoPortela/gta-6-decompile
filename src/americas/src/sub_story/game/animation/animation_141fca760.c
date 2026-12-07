#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fca760.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int8_t sub_141fca760(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_10;
    uint8_t local_c[4];

    sub_144d9edb0(*(uint32_u *)&g_14abbdf20, &local_10, a1);
    v1 = local_10 & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_c);
    return sub_144da2360(local_c);
}
