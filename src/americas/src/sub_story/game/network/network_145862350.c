#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862350.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"

void sub_145862350(struct s_145862350_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0xc4_32, a2);
    a1->f0xc8_32 = 0;
    return;
}
