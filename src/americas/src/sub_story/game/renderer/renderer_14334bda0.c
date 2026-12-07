#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334bda0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334bda0(void)
{
    uint64_t v1;

    sub_140cb9ac0(&g_148570258);
    v1 = *(uint64_u *)&g_148570260;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148570260 = 0;
    return;
}
