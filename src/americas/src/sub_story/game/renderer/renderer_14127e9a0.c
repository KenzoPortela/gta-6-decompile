#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e9a0.h"

int8_t sub_14127e9a0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = a2 >> 5;
    v2 = 1;
    if (__builtin_expect(!!(!((*(uint32_u *)(a1 + (v1 << 2) + 272) >> (a2 & 0x1f)) & 1)), 1)) {
        v3 = *(uint32_u *)(a1 + 272);
        if (((a2 == 3) & (uint8_t)((v3 & 2) >> 1)) == 0) {
            v2 = (a2 != 0) & (uint8_t)((v3 & 0x10) >> 4);
        }
    }
    return v2;
}
