#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f140.h"

int32_t sub_142f1f140(void *a1, void *a2)
{
    int8_t v1, v2;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)a2;
    return v1 == v2 ? 0 : (uint32_t)(((uint64_t)(v1 >= v2) << 1) - 1);
}
