#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144786ec0.h"

int8_t sub_144786ec0(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    *(uint8_t *)(a2 + 156) = 1;
    *(uint8_t *)(a2 + 157) = v1;
    return v1;
}
