#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813890.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145813890(struct s_145813890_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (*(uint64_u *)v4 == a2) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 160);
            v5 = v2 + 8;
            v6 = (void *)memmove(v2, v5, ((uint64_t)a1->f0xc_32 << 3) + a1->f0x10_64 - (uint64_t)v5);
            a1->f0xc_32 = a1->f0xc_32 - 1;
            return (uint64_t)v6;
        }
        v6 = (void *)(v3 - 8);
        if (v3 != 8) {
            v2 = v2 + 8;
            v3 = (uint64_t)v6;
        } else {
            break;
        }
    }
    return (uint64_t)v6;
}
