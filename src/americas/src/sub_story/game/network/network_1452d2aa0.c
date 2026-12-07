#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2aa0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"

uint64_t sub_1452d2aa0(uint32_t a1, void *a2, uint8_t a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1452d2aa0_32 *v4;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 << 4;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + v3);
        if (*(uint8_t *)v4->f0x0_64 == a3 && v4->f0x28_16 == a4 && v4->f0x2a_8 == v1) {
            return (uint64_t)v4;
        }
        v3 = v3 + 16;
    } while (v2 != v3);
    return 0;
}
