#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c9a390.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"

void *sub_140c9a390(void *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_14036b6c0(a1 + 192);
    *(uint128_t *)a2 = *(uint128_t *)(v1 + 16);
    return v1;
}
