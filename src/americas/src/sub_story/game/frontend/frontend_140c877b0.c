#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c877b0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c877b0(struct s_140c877b0_0 *a1, struct s_140c877b0_1 *a2)
{
    uint32_t v1, v7, v8, v12, v13;
    uint64_t v2, v3, v4, v5, v11;
    void *v6, *v9, *v10;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x10_64 = 0;
        a1->f0x0_32 = 0;
        v4 = sub_144d9c140(4, (uint64_t)v1 << 2);
        a1->f0x10_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        v2 = a2->f0x4_32;
    }
    v5 = a2->f0x8_32;
    v6 = (void *)a2->f0x10_64;
    v7 = a2->f0x0_32;
    v8 = v5 + v2;
    v9 = (void *)a1->f0x10_64;
    v10 = v6 + (v5 << 2);
    if (v8 <= v7) {
        v6 = v10;
        v11 = (v8 - v5) << 2;
    } else {
        memcpy(v9, v10, (v7 - v5) << 2);
        v9 = v9 + ((uint64_t)(a2->f0x0_32 - a2->f0x8_32) << 2);
        v11 = (uint64_t)a2->f0xc_32 << 2;
    }
    memcpy(v9, v6, v11);
    a1->f0x8_32 = 0;
    v12 = a2->f0x4_32;
    v13 = a1->f0x0_32;
    a1->f0xc_32 = v12 - (v12 < v13 ? 0 : v13);
    a1->f0x4_32 = v12;
    return;
}
