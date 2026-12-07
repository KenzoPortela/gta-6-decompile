#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2930.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/animation/animation_144da21d0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"

int8_t sub_1422a2930(void *a1)
{
    struct s_1422a2930_32 *v1;
    struct s_1423d5150_0 *v2;
    uint128_t local_28;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1423d5150_0 *)sub_144eea0b0(&g_14aad3da0);
    sub_1423d5370(v2);
    sub_144da21d0(&g_14aad3e50);
    if (v1->f0xe09_8 == 1) {
        local_28 = *(uint128_t *)&g_147455b40;
        sub_1423d5150(v2, &local_28);
    }
    return 1;
}
