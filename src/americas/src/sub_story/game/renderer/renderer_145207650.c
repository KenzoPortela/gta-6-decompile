#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145207650.h"

void sub_145207650(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint64_u *)a1 = a3 | sub_145207680(a2);
    return;
}

uint64_t sub_145207680(uint32_t a1)
{
    return (uint64_t)a1 << 46;
}
