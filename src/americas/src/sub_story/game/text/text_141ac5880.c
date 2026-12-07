#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141ac5880.h"

int32_t sub_141ac5880(void *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)strchr(a1, a2);
    return -(int32_t)(v1 == NULL) | ((uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a1);
}
