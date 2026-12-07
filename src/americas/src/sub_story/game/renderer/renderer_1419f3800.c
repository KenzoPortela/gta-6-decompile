#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3800.h"

int32_t sub_1419f3800(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_1419f3840(a2, a3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v3 = a1 + ((uint64_t)(a2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | v2;
        v1 = v2;
    }
    return v1;
}

int8_t sub_1419f3840(uint32_t a1, uint32_t a2)
{
    return (a2 >> (a1 & 0x1f)) & 1;
}
