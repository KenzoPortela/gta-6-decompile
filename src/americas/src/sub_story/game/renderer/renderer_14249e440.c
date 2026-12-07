#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e440.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e440(void)
{
    uint16_t v1, v5, v9, v13;
    struct s_14249e440_32 *v2, *v4;
    void *v3, *v11, *v14;
    uint64_t v6, v7, v8, v15, v16;
    struct s_14249e440_33 *v10, *v12;

    v1 = *(uint16_u *)&g_147bdd412;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bdd408;
        v3 = (void *)v2 + (uint64_t)v1 * 24;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b7;
            v6 = v4->f0x8_64;
            v7 = (uint32_t)v5 << 8;
            v8 = 0;
            do {
                sub_1424a23d0(v6 + v8);
                v8 = v8 + 256;
            } while (v7 != v8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b7:
            v4 = (void *)v4 + 24;
        } while (v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v9 = *(uint16_u *)&g_147bdd3fa;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_147bdd3f0;
    v11 = (void *)v10 + (uint64_t)v9 * 24;
    v12 = v10;
    do {
        v13 = v12->f0x12_16;
        if (v13 == 0) goto continue_b17;
        v14 = (void *)v12->f0x8_64;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            sub_140164010(*(uint64_u *)(v14 + v16 + 8));
            v16 = v16 + 16;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    continue_b17:
        v12 = (void *)v12 + 24;
    } while (v12 != v11);
    if (v10 != NULL) {
        sub_144d9c130(v10); return;
    }
    return;
}
