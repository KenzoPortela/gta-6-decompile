#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

int32_t sub_144f28cd0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    v1 = (rax & 0xffffffffffffff00) | 255;
    if (a2 == 0) {
        return v1;
    }
    v2 = 0;
    while (*(uint32_u *)(a1 + (v2 << 2)) != a3) {
        v2 = v2 + 1;
        if (a2 == v2) {
            return v1;
        }
    }
    return v2;
}
