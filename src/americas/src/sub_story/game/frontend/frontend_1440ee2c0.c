#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440ee2c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cd90.h"

struct s_1440ee2c0_0 *sub_1440ee2c0(struct s_1440ee2c0_0 *a1, struct s_1440ee2c0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10, *v13, *v14;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint64_t)((uint32_t)v4 << 3) * 5;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_14588cd90(v9);
            }
            v8 = v8 + 40;
        } while (v6 != v8);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint64_t)((uint32_t)v4 << 3) * 5;
        v12 = 0;
        do {
            v13 = v10 + v12;
            v14 = (void *)(v7 + v12);
            *(uint64_u *)(v14 + 32) = *(uint64_u *)(v13 + 32);
            *(v256_u *)v14 = *(v256_u *)v13;
            v12 = v12 + 40;
        } while (v11 != v12);
    }
    return a1;
}
