#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f780.h"

void *sub_14582f780(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 4);
    *(ptr_u *)(v1 + ((uint64_t)a3 << 3)) = a4;
    return v1;
}
