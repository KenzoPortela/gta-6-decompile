#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d5b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b1d5b0(struct s_141b1d5b0_0 *a1, struct class_1463d8f90 *a2)
{
    struct s_141b1d5b0_32 *v1;
    uint64_t v2, v6, v10;
    void *v3, *v7;
    struct s_141b1d5b0_33 *v4;
    uint32_t v5, v8, v9;

    if (a2 == NULL) {
        return;
    }
    a1->f0xb0_64 = (uint64_t)a2;
    v1 = (struct s_141b1d5b0_32 *)a1->f0x18_64;
    if (v1->f0x90_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)sub_1415ae800(*(uint32_u *)(a1->f0xb0_64 + 64), *(uint32_u *)(v1->f0x88_64 + (v2 << 2)), *(uint64_u *)&g_146d41ea8);
        if (v3 == NULL) goto continue_b13;
        v4 = (struct s_141b1d5b0_33 *)sub_1411c5f00(v3, 0x542af26a);
        if (v4 == NULL) goto continue_b13;
        v4->f0x60_64 = (uint64_t)a1;
        v5 = a1->f0x94_32;
        if (v5 != a1->f0x90_32) {
            v6 = v5;
            v7 = (void *)a1->f0x98_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a1->f0x94_32;
            if (v9 != 0) {
                memcpy(v7, a1->f0x98_64, (uint64_t)v9 << 3);
            }
            v10 = a1->f0x98_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x98_64 = (uint64_t)v7;
            a1->f0x90_32 = v8;
            v6 = a1->f0x94_32;
        }
        a1->f0x94_32 = v6 + 1;
        *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    continue_b13:
        v1 = (struct s_141b1d5b0_32 *)a1->f0x18_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x90_16);
    return;
}
