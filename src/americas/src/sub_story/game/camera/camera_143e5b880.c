#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5b880.h"

uint64_t sub_143e5b880(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    v1 = a1;
    v2 = (uint64_t)a2 + v1 * 40;
    if (a1 == 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)a2 != v2);
    }
    v3 = (v1 << 3) + (v1 << 5);
    do {
        if (*(uint32_u *)a2 == a3) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)a2 != v2);
        }
        a2 = a2 + 40;
        v3 = v3 - 40;
    } while (v3 != 0);
    a2 = (void *)v2;
    return (v2 & 0xffffffffffffff00) | (uint8_t)((uint64_t)a2 != v2);
}
