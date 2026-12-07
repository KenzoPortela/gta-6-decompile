#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eaaa20.h"

int32_t sub_145eaaa20(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a2 >> 5;
    v2 = a1 + ((uint64_t)v1 << 2);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(!((v3 >> (a2 & 0x1f)) & 1)), 1)) {
        *(uint32_u *)v2 = v3 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return v1;
}
