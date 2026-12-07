#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"

void *sub_1406efeb0(uint64_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)(*(uint8_t *)(v1 + 48) == 3 ? v1 : 0);
    }
    return v2;
}
