#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e710.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_14204e710(void *a1)
{
    struct s_14204e710_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_14204e710_33 *v4;

    sub_140004b40(&g_148f02de8);
    v1 = *(ptr_u *)&g_148f05d20;
    if (v1->f0x20_64 == 0) {
        v2 = 0xffffffff;
        v3 = NULL;
    } else {
        v3 = (void *)sub_1401377e0(v1, v1->f0x28_64);
        v4 = *(ptr_u *)&g_148f05d20;
        v2 = ((uint64_t)v3 - v4->f0x10_64) / v4->f0x28_64;
    }
    *(uint32_u *)a1 = v2;
    sub_144d9dab0(&g_148f02de8);
    return v3;
}
