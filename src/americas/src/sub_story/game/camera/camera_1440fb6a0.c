#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fb6a0.h"

uint64_t sub_1440fb6a0(struct s_1440fb6a0_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;

    if ((a1->f0x50_8 & 1) != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x40_64;
    v2 = a1->f0x48_16;
    v3 = (void *)(v1 + ((uint64_t)v2 << 2));
    if (v2 == 0) {
        return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != (uint64_t)v3);
    }
    v4 = (uint32_t)v2 << 2;
    do {
        if (*(uint32_u *)v1 == a2) {
            return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != (uint64_t)v3);
        }
        v1 = v1 + 4;
        v4 = v4 - 4;
    } while (v4 != 0);
    v1 = (uint64_t)v3;
    return (v1 & 0xffffffffffffff00) | (uint8_t)(v1 != (uint64_t)v3);
}
