#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e980.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_14455e980(void *a1, void *a2)
{
    uint64_t v1;

    *(ptr_u *)a2 = a1;
    if ((void *)a1 != &g_146d328f8) {
        v1 = *(uint64_u *)a1 + 8;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}
