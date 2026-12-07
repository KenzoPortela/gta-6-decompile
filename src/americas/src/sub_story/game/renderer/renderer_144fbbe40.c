#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

void *sub_144fbbe40(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    void *v1;
    uint32_t v2;

    v1 = (void *)((rax & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!((~a2 & 0x3fffff) == 0), 0)) {
        v2 = (a1 >> 1) & 0x1f;
        return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | ((v2 == 15) | (v2 == 12)));
    }
    return v1;
}
