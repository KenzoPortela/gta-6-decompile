#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7cb50.h"

int8_t sub_142b7cb50(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 126) == 1), 0)) {
        return *(uint8_t *)(a1 + 125) ^ 1;
    }
    return 0;
}
