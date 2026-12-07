#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142efed10.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/scene/scene_141fe84a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8500.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"

uint64_t sub_142efed10(struct s_142efed10_0 *a1)
{
    struct s_142efed10_32 *v1, *v2, *v3, *v6;
    struct s_142efed10_33 *v4, *v5;
    uint32_t v7, v9, v10, v11;
    void *v8, *v17;
    uint64_t v12, v13, v14, v15, v16;
    struct s_142efed10_36 *v18;
    bool v19;

    v1 = (struct s_142efed10_32 *)a1->f0x390_64;
    while (v1 != NULL) {
        v2 = (struct s_142efed10_32 *)v1->f0x78_64;
        if (v1->f0x1c_32 != 4) goto continue_b7;
        v3 = (struct s_142efed10_32 *)a1->f0x390_64;
        if (v3 != v1) {
            v4 = (struct s_142efed10_33 *)a1->f0x398_64;
            if ((void *)v4 == v1) {
                a1->f0x398_64 = v4->f0x80_64;
                v1->f0x80_64 = 0;
                v5 = (struct s_142efed10_33 *)a1->f0x398_64;
                if (v5 != NULL) {
                    v5->f0x78_64 = 0;
                }
            } else {
                *(ptr_u *)(v1->f0x80_64 + 120) = v2;
                v2->f0x80_64 = v1->f0x80_64;
                *(uint128_u *)&v1->f0x78_64 = 0;
            }
        } else {
            a1->f0x390_64 = v3->f0x78_64;
            v1->f0x78_64 = 0;
            v6 = (struct s_142efed10_32 *)a1->f0x390_64;
            if (v6 == NULL) {
                a1->f0x398_64 = 0;
            } else {
                v6->f0x80_64 = 0;
            }
        }
        a1->f0x3a0_64 = a1->f0x3a0_64 - 1;
    continue_b7:
        v1 = v2;
    }
    v7 = a1->f0x90_32;
    v8 = (void *)a1->f0x98_64;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 3344 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v7 & 0xfffffff) * 3344;
    v13 = (uint64_t)(v10 >> 4) * 3344;
    v14 = v13 + (v10 & 0xf) * 208;
    if (v14 == v12) {
        return v13;
    }
    v15 = v12 + 16;
    v16 = v14 + 16;
    do {
        v17 = v8 + v16;
        if ((*(uint8_t *)(v17 + 24) & 1) != 0) {
            v18 = *(ptr_u *)(*(uint64_u *)(v17 + 16) + 16);
            if ((uint8_t)sub_141fe84a0(v18->f0x3c_32, v18->f0x40_64) != 0) {
                sub_141fe8500(v17 + 8, 0, 1);
                *(uint32_u *)(v17 + 32) = 4;
            }
        }
        if (v10 == v9) {
            v13 = v9;
            goto continue_b33;
        }
        v13 = v10 + 1;
        for (;;) {
            v19 = (uint32_t)v13 == v9;
            if ((uint32_t)v13 >= v9) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)((uint32_t)v13 >> 4) * 3344 + ((uint32_t)v13 & 0xf)))) goto continue_b33;
            v13 = (uint32_t)v13 + 1;
        }
        v13 = v9;
    continue_b33:
        v16 = (uint64_t)((uint32_t)v13 >> 4) * 3344 + ((uint32_t)v13 & 0xf) * 208 + 16;
        v10 = v13;
    } while (v16 != v15);
    return v13;
}
