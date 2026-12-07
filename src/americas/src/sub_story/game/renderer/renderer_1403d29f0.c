#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d29f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

uint64_t sub_1403d29f0(uint32_t a1, struct s_1450cc2d0_0 *a2, uint32_t a3)
{
    uint64_t local_20;
    uint8_t local_18[8];

    if ((uint8_t)sub_1450cc2d0(a2, &local_20, local_18) == 0) {
        return 0;
    }
    return sub_1403d2a40(a1, *(uint64_u *)(*(uint64_u *)(local_20 + 464) + 8), a3);
}

uint64_t sub_1403d2a40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4;
    int32_t v2;
    uint8_t v3, v5;
    struct s_1403d2a40_32 *v6;

    if (a1 == 0) {
        v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3 + 1;
        v2 = 0xff000000;
        do {
            v3 = *(uint8_t *)(a2 + ((v2 >> 24) + v1) + 24);
            v2 = v2 + 16777216;
        } while (v3 == 30);
        return sub_1403d2b00(*(uint64_u *)(a2 + ((uint64_t)v3 << 3) + 160));
    }
    v4 = sub_144db7870(a2);
    v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v5 != 255) {
        v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16);
        if (v6 != NULL) {
            if ((uint8_t)sub_144ffb390(v6, 0, a1) != 0) {
                return sub_144eb0a10(v6->f0x20_32, v6->f0x28_64, a1, a3);
            }
        }
    }
    return 0;
}

struct s_1403d2b00_16 *sub_1403d2b00(struct s_1403d2b00_0 *a1)
{
    struct s_1403d2b00_16 *v1;
    bool v2;
    int32_t v3, v4, v6, v14, v17;
    uint64_t v5, v8, v9, v12, v15, v16;
    void *v7, *v10, *v11;
    struct s_1403d2b00_33 *v13;

    v1 = (struct s_1403d2b00_16 *)sub_144f97130(64);
    v2 = v1 == NULL;
    if (!v2) {
        sub_14521d3d0(v1, *(uint64_u *)(a1->f0x18_64 + 136), 0, 0, 1);
    }
    v3 = a1->f0x24_32;
    if (__builtin_expect(!!(v3 == a1->f0x20_32), 0)) {
        v4 = v3 + 4;
        v5 = sub_144d9c140(8, (uint64_t)v4 << 3);
        v6 = a1->f0x24_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x28_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = (void *)(v5 + v9);
                if (v10 != NULL) {
                    v11 = v7 + v9;
                    *(uint64_u *)v10 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = 0;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v7 + v12);
                if (v13 == NULL) goto continue_b21;
                v14 = atomic_add32((uint64_t)&v13->f0x30_32, 0xffffffff);
                if (v14 == 1) {
                    sub_144e3f350(v13);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
                }
            continue_b21:
                v12 = v12 + 8;
            } while (v8 != v12);
        }
        v15 = a1->f0x28_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x28_64 = v5;
        a1->f0x20_32 = v4;
        v16 = a1->f0x24_32;
    } else {
        v16 = v3;
        v5 = a1->f0x28_64;
    }
    a1->f0x24_32 = v16 + 1;
    if (v5 == 0) {
        if (!v2) {
            v17 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
            if (v17 == 1) {
                sub_144e3f350(v1);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
            }
        }
    } else {
        *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v16 << 3)) = v1;
    }
    return v1;
}
