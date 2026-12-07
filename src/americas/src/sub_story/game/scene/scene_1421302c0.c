#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421302c0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1421302c0(struct s_1421302c0_0 *a1)
{
    uint64_t v1, v3, v8, v13, v15, v21;
    void *v2, *v5, *v11, *v14, *v18, *v20;
    uint32_t v4, v6, v10, v12, v19;
    int32_t v7;
    uint8_t v9;
    struct s_1421302c0_32 *v16, *v17;
    struct s_1421302c0_33 *v22;

    if (a1->f0x70_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x68_64 + (v1 << 3));
            *(uint8_t *)((void *)a1 + ((int32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   + 120) = v1;
            v1 = v1 + 1;
        } while (v1 < a1->f0x70_16);
    }
    if (a1->f0x48_16 == 0) {
        return;
    }
    v3 = 0;
    v4 = a1->f0x90_32;
    do {
        v5 = (void *)a1->f0x40_64;
        v6 = *(uint32_u *)(v5 + (v3 << 3) + 4);
        if (v4 == 0) {
            v7 = (uint32_t)sub_1400f6200(10);
            a1->f0x90_32 = v7;
            a1->f0x88_64 = sub_144f97130(v7 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v7 << 3);
            if (v7 != 0) {
                v8 = 0;
                do {
                    *(uint64_u *)(a1->f0x88_64 + (v8 << 3)) = 0;
                    v8 = v8 + 1;
                } while ((uint32_t)v7 != v8);
            }
            a1->f0x9f_8 = 1;
            v4 = v7;
            v9 = 0;
        } else {
            v9 = a1->f0x9f_8 == 0;
        }
        v10 = a1->f0x98_32 + 1;
        a1->f0x98_32 = v10;
        if (v10 != v4 || v9 != 0) {
            v11 = (void *)a1->f0x88_64;
        } else {
            v12 = (uint32_t)sub_1400f6200(v4);
            v13 = (uint64_t)v12 << 3;
            v11 = (void *)sub_144f97130((int32_t)v12 < 0 ? 0xffffffffffffffff : v13);
            memset(v11, 0, v13);
            v14 = (void *)a1->f0x88_64;
            if (v4 != 0) {
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v14 + (v15 << 3));
                    while (v16 != NULL) {
                        v17 = (struct s_1421302c0_32 *)v16->f0x8_64;
                        v18 = v11 + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                        v16->f0x8_64 = *(uint64_u *)v18;
                        *(ptr_u *)v18 = v16;
                        v16 = v17;
                    }
                    v15 = v15 + 1;
                } while (v15 != v4);
            }
            a1->f0x90_32 = v12;
            if (v14 == NULL) {
                v19 = v12;
            } else {
                sub_144d9c130(v14);
                v19 = a1->f0x90_32;
            }
            a1->f0x88_64 = (uint64_t)v11;
            v4 = v19;
        }
        v20 = v11 + ((uint64_t)(v6 % v4) << 3);
        v21 = *(uint64_u *)v20;
        v22 = (struct s_1421302c0_33 *)sub_144f97130(16);
        if (v22 != NULL) {
            v22->f0x0_32 = v6;
            v22->f0x4_32 = v3;
            v22->f0x8_64 = v21;
        }
        *(ptr_u *)v20 = v22;
        v3 = v3 + 1;
    } while (v3 < a1->f0x48_16);
    return;
}
