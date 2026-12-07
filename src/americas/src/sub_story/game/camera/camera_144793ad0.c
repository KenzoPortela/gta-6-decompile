#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144793ad0.h"

uint64_t sub_144793ad0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;

    v1 = a1;
    v2 = v1 * 80 + (uint64_t)a2;
    if (a1 == 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)a2 != v2);
    }
    v3 = (v1 << 4) + (v1 << 6);
    do {
        if (*(uint32_u *)(a2 + 36) == a4 && *(uint32_u *)(a2 + 24) == a3) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)a2 != v2);
        }
        a2 = a2 + 80;
        v3 = v3 - 80;
    } while (v3 != 0);
    a2 = (void *)v2;
    return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)a2 != v2);
}
