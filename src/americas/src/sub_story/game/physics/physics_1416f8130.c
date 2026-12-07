#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416f8130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/physics/physics_140c06080.h"

int32_t sub_1416f8130(void)
{
    sub_1416f8140();
    return 0;
}

void sub_1416f8140(void)
{
    uint32_t v1, v2;
    struct s_140c060a0_0 *v3;

    v2 = *(uint32_u *)&g_14abbef44;
    v1 = *(uint32_u *)&g_14ab5d014;
    *(uint32_u *)&g_14ab5cde0 = 1;
    *(uint32_u *)&g_1492d7d78 = v1;
    v3 = *(ptr_u *)&g_148003108;
    *(uint32_u *)&g_148002ef4 = v2;
    sub_140c06080(v3); return;
}
