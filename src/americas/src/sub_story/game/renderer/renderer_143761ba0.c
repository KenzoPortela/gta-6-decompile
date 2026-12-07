#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143761ba0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143761ba0(uint64_t a1, struct s_143761ba0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        if (a2->f0x12_16 != 0) {
            v2 = a2->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint32_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL) {
            VCALL(v6, 3)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
