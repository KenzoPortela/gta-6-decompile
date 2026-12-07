#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141323500.h"

uint64_t sub_141323500(void *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 9)(a1);
}
