#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e625c0.h"
#include "americas/src/sub_story/game/audio/audio_140047d00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"

uint64_t sub_144e625c0(struct s_144e625c0_0 *a1)
{
    struct s_144e625c0_32 *v1;
    uint32_t v2, v7, v12;
    void *v3, *v8, *v13;
    uint64_t v4, v5, v9, v10, v14, v15, v17;
    struct s_144e625c0_33 *v6;
    struct s_144e625c0_34 *v11;
    struct s_144e625c0_35 *v16;

    v1 = (struct s_144e625c0_32 *)a1->f0x18_64;
    v2 = v1->f0x104_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x108_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if ((uint8_t)sub_144e626a0(v6->f0x4c_32, v6->f0x50_64, a1) != 0) {
                return 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = v1->f0x124_32;
    if (v7 != 0) {
        v8 = (void *)v1->f0x128_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v10);
            if ((uint8_t)sub_144e626a0(v11->f0x4c_32, v11->f0x50_64, a1) != 0) {
                return 0;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v12 = a1->f0x24_32;
    if (v12 == 0) {
        return ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    }
    v14 = ((uint64_t)v12 << 3) - 8;
    v13 = (void *)a1->f0x28_64;
    v15 = 0;
    for (;;) {
        v16 = *(ptr_u *)(v13 + v15);
        v17 = sub_140047d00(v16->f0x7c_32, v16->f0x80_64);
        if ((uint8_t)v17 == 0) {
            return v17;
        }
        if (v14 != v15) {
            v15 = v15 + 8;
        } else {
            break;
        }
    }
    return v17;
}

int8_t sub_144e626a0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 4) - 16;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)(a2 + v2 + 8) == (uint64_t)a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 16;
        } else {
            break;
        }
    }
    return v3;
}
