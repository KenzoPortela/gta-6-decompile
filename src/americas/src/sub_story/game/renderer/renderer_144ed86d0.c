#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"

int8_t sub_144ed86d0(void *a1)
{
    if (__builtin_expect(!!((*(uint8_t *)(a1 + 440) & 1) == 0), 0)) {
        return 1;
    }
    return ((*(uint8_t *)(a1 + 28) & 8) == 0) & (*(uint8_t *)(a1 + 26) >> 5);
}
