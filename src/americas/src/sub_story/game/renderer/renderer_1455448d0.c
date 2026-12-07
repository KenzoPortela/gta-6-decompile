#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455448d0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1455448d0(struct s_1455448d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5, *v7;

    if (a1->f0xc_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = (a2 + 31) >> 5;
    if (v2 <= v1) {
        a1->f0xc_32 = a2;
        return;
    }
    v3 = (void *)sub_144f97130(v2 << 2);
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x0_64;
        memcpy(v3, v5, (uint64_t)v1 << 2);
        if (v5 == NULL) {
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v4 = a1->f0x8_32;
        }
    }
    v6 = (v2 - v4) << 2;
    v7 = v3 + ((uint64_t)v4 << 2);
    if (v6 != 4) {
        memset(v7, 0, v6);
    } else {
        *(uint32_u *)v7 = 0;
    }
    a1->f0x8_32 = v2;
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0xc_32 = a2;
    return;
}
