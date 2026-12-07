#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144481f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_142b3ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144481f90(struct s_144481f90_0 *a1)
{
    int32_t v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6, *v8;
    uint32_t v9;
    bool v10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_142b3baa0(0, 0); return;
    }
    v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 4);
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = v3;
    do {
        if (v4 != NULL) {
            *(uint128_u *)v4 = 0;
            *(uint32_u *)(v4 + 16) = 0;
        }
        v4 = v4 + 24;
        v2 = v2 - 24;
    } while (v2 != 0);
    if (a1->f0x8_32 != 0) {
        v5 = 0;
        v6 = v3 + 16;
        do {
            v8 = (void *)a1 + a1->f0x10_32 * (uint32_t)v5;
            v7 = v5 + 1;
            v9 = *(uint32_u *)(v8 + 56);
            *(uint128_u *)(v6 - 16) = *(uint128_u *)(v8 + 40);
            *(uint32_u *)v6 = v9;
            v5 = v7;
            v6 = v6 + 24;
        } while (v5 < a1->f0x8_32);
    }
    v10 = (uint16_t)v1 == 0;
    sub_142b3baa0(v3, (uint16_t)v1);
    if (__builtin_expect(!!(((v3 == NULL) | v10) == 0), 0)) {
        sub_144d9c130(v3); return;
    }
    return;
}
