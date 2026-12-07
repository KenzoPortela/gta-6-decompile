#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce96b0.h"

void *sub_143ce96b0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2;
    uint16_t v3;

    if (a3 == 0) {
        return a1;
    }
    v1 = 0;
    do {
        v2 = a2 + (v1 << 2);
        v3 = *(uint16_u *)v2;
        if (v3 != 0xffff && (uint16_t)(*(uint16_u *)(v2 + 2) - 1) <= 0xfffd) {
            v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 64;
            *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
        }
        v1 = v1 + 1;
    } while (a3 != v1);
    return a1;
}
