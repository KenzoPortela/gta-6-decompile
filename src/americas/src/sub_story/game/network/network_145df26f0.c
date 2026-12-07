#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df26f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

void sub_145df26f0(void *a1, uint64_t a2, uint64_t a3)
{
    sub_144e4cc20(a1, "%s%016I64x.dat", a2 != 0 ? a2 : (uint64_t)"net_", a3);
    return;
}
