#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553b7c0.h"

int32_t sub_14553b7c0(uint32_t a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (rax & 0xffffffffffff0000) | 0xffff;
    if (a1 == 0) {
        return v1;
    }
    v2 = a2 + 4;
    v3 = 0;
    do {
        if (*(uint8_t *)(v2 - 4) == a3 && *(uint16_u *)(v2 - 2) == (uint16_t)a4 && *(uint8_t *)v2 == (uint8_t)(a4 >> 16)) {
            return v3;
        }
        v3 = v3 + 1;
        v2 = v2 + 2000;
    } while (a1 != v3);
    return v1;
}
