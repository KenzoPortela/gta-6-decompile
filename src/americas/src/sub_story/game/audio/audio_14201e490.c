#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14201e490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/physics/physics_14300dae0.h"
#include "americas/src/sub_story/game/physics/physics_14300de70.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

uint64_t sub_14201e490(struct s_14201e490_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v9, v13, v14, v20;
    uint64_t v2, v8, v11, v12, v16, v18, v19;
    struct s_14201e490_32 *v4;
    void *v6, *v7, *v10, *v15;
    uint8_t v17;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x80000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return v1;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f710;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return (uint64_t)v4;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v4;
    }
    v7 = v6 + v5 * v4->f0x8_32;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        v9 = *(uint32_u *)(v7 + 12);
        if (v9 == 0) {
            return (uint64_t)v4;
        }
        v10 = *(ptr_u *)(v7 + 16);
        v11 = (uint64_t)v9 << 2;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(v10 + v12);
            if (v13 == 0) goto continue_b26;
            if (a2 == 0) {
                v4 = (struct s_14201e490_32 *)sub_14300de70(v8, v13);
            } else {
                v4 = (struct s_14201e490_32 *)((uint64_t (*)(FD_ANYARGS))sub_14300dae0)(v8, v13);
            }
        continue_b26:
            v12 = v12 + 4;
        } while (v11 != v12);
    } else {
        v4 = (struct s_14201e490_32 *)sub_144ee5920(a1);
        if ((uint32_t)(uint64_t)v4 == -1) {
            return (uint64_t)v4;
        }
        v4 = (struct s_14201e490_32 *)sub_144ee58e0((uint32_t)(uint64_t)v4);
        if (v4 == NULL || *(uint64_u *)((void *)v4 + 200) == 0) {
            return (uint64_t)v4;
        }
        v14 = *(uint32_u *)(v7 + 12);
        if (v14 == 0) {
            return (uint64_t)v4;
        }
        v15 = *(ptr_u *)(v7 + 16);
        v16 = (uint64_t)v14 << 2;
        v17 = ((uint8_t)a3 ^ 1) << 6;
        v18 = 0;
        v19 = (uint64_t)v4;
        for (;;) {
            v20 = *(uint32_u *)(v15 + v18);
            if (v20 != 0) {
                if (a2 == 0) {
                    v19 = ((uint64_t (*)(FD_ANYARGS))sub_1416703d0)(v4, v20, a3);
                } else {
                    v19 = sub_141670590(v4, v20, 1, v17);
                }
            }
            v18 = v18 + 4;
            if (v16 == v18) {
                v4 = (struct s_14201e490_32 *)v19;
                break;
            }
        }
    }
    return (uint64_t)v4;
}
