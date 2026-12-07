#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141323450.h"

int8_t sub_141323450(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)(a2 >> 5) << 2);
    if (__builtin_expect(!!((*(uint32_u *)(v1 + 752) >> (a2 & 0x1f)) & 1), 0)) {
        return 1;
    }
    return (*(uint32_u *)(v1 + 756) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) != 0;
}
