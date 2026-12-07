#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144501860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_145f184b0.h"

uint64_t sub_144501860(struct s_144501860_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1042ff45eadb37e1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_145f184b0();
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}
