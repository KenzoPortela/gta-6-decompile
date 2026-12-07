#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcab40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fcab40(struct s_141fcab40_0 *a1)
{
    struct s_141fcab40_32 *v1;

    sub_140004b40(&g_147bdd548);
    v1 = *(ptr_u *)&g_147bdd568;
    a1->f0x10_64 = (uint64_t)v1;
    *(ptr_u *)&g_147bdd568 = a1;
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)a1;
    }
    *(uint32_u *)&g_147bdd578 = *(uint32_u *)&g_147bdd578 + 1;
    sub_144d9dab0(&g_147bdd548); return;
}
