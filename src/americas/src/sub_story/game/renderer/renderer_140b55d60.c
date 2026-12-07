#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b55d60.h"

void *sub_140b55d60(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(*(uint8_t *)(v1 + 48) == 2 ? v1 : 0);
    }
    return v2;
}
