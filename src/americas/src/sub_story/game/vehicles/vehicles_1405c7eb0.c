#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145314590.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

int8_t sub_1405c7eb0(struct s_1405c7eb0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v10;
    uint64_t v3, v9, v11;
    struct s_1405c7eb0_33 *v4;
    void *v7, *v8;
    struct s_1405c7eb0_35 *v12;
    struct s_1405c7eb0_32 *v13;
    struct s_1405c7eb0_36 *v14;
    uint16_t v15, v16;
    uint8_t local_20[6];

    if ((a1->f0x0_32 & 0xfffffffd) != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0x490_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return 0;
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return 0;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return 0;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            return 0;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
        if (sub_144e258f0(v8) == 0) {
            return 0;
        }
        v9 = sub_145314590(a1->f0x4_32, v2);
        if ((uint32_t)v9 == -1) {
            return 0;
        }
        sub_14540c4c0(sub_144e258f0(v8), local_20, (uint32_t)v9);
        v10 = *(uint32_u *)local_20;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
            return 0;
        }
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) {
            return 0;
        }
        v13 = (struct s_1405c7eb0_32 *)v12->f0x8_64;
        v14 = (struct s_1405c7eb0_36 *)v13->f0x20_64;
        if (v14 == NULL) {
            return 0;
        }
        if (v14->f0x10_8 != 6) {
            return 1;
        }
        v15 = *(uint16_u *)&local_20[4];
        if (v15 == 0xfffe) {
            return 1;
        }
        v16 = (uint16_t)sub_1403dc2f0(v12, v15);
        if (v16 != 0xffff && v16 < v14->f0x9a_16) {
            if (*(uint64_u *)(v14->f0x70_64 + ((uint64_t)v16 << 3)) != 0) {
                return 1;
            }
        }
        v1 = 0;
    }
    return v1;
}
