#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211a730.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211a730(struct s_14211a730_0 *a1)
{
    struct s_14211a730_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v11;
    struct s_14211a730_33 *v3;
    void *v6, *v10;
    uint64_t v8, v12;

    v1 = (struct s_14211a730_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x16c_32;
    } else {
        v2 = 0;
    }
    v3 = (struct s_14211a730_33 *)a1->f0x28_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x16c_32;
    }
    v5 = v4 + v2;
    if (v5 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x494_32 < v5), 0)) {
        if (a1->f0x490_32 < v5) {
            v6 = (void *)sub_144d9c140(16, (uint64_t)v5 << 4);
            v7 = a1->f0x494_32;
            if (v7 != 0) {
                memcpy(v6, a1->f0x498_64, (uint64_t)v7 << 4);
            }
            v8 = a1->f0x498_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x498_64 = (uint64_t)v6;
            a1->f0x490_32 = v5;
        }
    }
    a1->f0x494_32 = v5;
    if (__builtin_expect(!!(a1->f0x4a4_32 >= v5), 1)) {
        v9 = v5;
    } else if (a1->f0x4a0_32 < v5) {
        v10 = (void *)sub_144d9c140(16, (uint64_t)v5 << 4);
        v11 = a1->f0x4a4_32;
        if (v11 != 0) {
            memcpy(v10, a1->f0x4a8_64, (uint64_t)v11 << 4);
        }
        v12 = a1->f0x4a8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x4a8_64 = (uint64_t)v10;
        a1->f0x4a0_32 = v5;
        v9 = a1->f0x494_32;
    } else {
        v9 = v5;
    }
    a1->f0x4a4_32 = v5;
    memset(a1->f0x498_64, 0, (uint64_t)v9 << 4);
    memset(a1->f0x4a8_64, 0, (uint64_t)a1->f0x4a4_32 << 4); return;
}
