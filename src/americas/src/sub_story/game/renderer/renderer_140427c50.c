#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140427c50.h"

int8_t sub_140427c50(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 16);
    return 1;
}
