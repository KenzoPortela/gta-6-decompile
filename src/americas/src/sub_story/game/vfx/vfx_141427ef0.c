#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141427ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_141427ef0(uint32_t a1, void *a2, struct s_141427ef0_2 *a3)
{
    struct s_141427ef0_32 *v1;
    uint32_t v2, v4, v6, v10, v16;
    uint64_t v3, v5, v7, v12;
    void *v8, *v9, *v11, *v13, *v15;
    struct s_141427ef0_33 *v14;

    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = ((uint64_t)a3 - v1->f0x0_64) / v1->f0x8_32;
    if (a1 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = v2 & 0x1ffff;
    v5 = a1;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v7 = 0;
    v3 = 1;
    do {
        v8 = a2 + v7 * 232;
        v9 = v8 + 4;
        v10 = *(uint32_u *)v9;
        if (v10 == 0) goto continue_141427f64;
        v11 = *(ptr_u *)(v8 + 8);
        v12 = 0;
        do {
            v13 = v11 + (v12 << 2);
            if (*(uint32_u *)v13 != v6) goto continue_141427f5c;
            v14 = (struct s_141427ef0_33 *)sub_1450d94f0(a3->f0x9c_32);
            if (v14 != NULL) {
                v14->f0x67_8 = 0;
            }
            v15 = v13 + 4;
            if ((uint64_t)v15 == (uint64_t)v11 + ((uint64_t)v10 << 2)) {
                v16 = v10;
            } else {
                memmove(v13, v15, ((v10 - v12) << 2) - 4);
                v16 = *(uint32_u *)v9;
            }
            *(uint32_u *)v9 = v16 - 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        continue_141427f5c:
            v12 = v12 + 1;
        } while (v10 != v12);
    continue_141427f64:
        v7 = v7 + 1;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v7 < v5);
    } while (v7 != v5);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
