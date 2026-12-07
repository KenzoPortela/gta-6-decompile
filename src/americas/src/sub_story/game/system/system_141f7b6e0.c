#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7b6e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"

void sub_141f7b6e0(struct s_141f7b6e0_0 *a1, struct s_141f7b6e0_1 *a2, struct s_141f7b6e0_2 *a3)
{
    uint32_t v1, v2, v9, v10, v13, v14;
    void *v3, *v7, *v12;
    uint64_t v4, v5, v6, v11, v15;
    struct s_141f7b6e0_32 *v8;

    a1->f0x58_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32;
    }
    a1->f0x20_32 = v1;
    a1->f0x64_32 = 0;
    a1->f0x2c_32 = 0;
    if (a3 == NULL) {
        return;
    }
    if ((void *)&a1->f0x60_32 == a3) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    if (a1->f0x60_32 < v2) {
        v5 = a1->f0x68_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x68_64 = 0;
        a1->f0x60_32 = 0;
        v6 = sub_144d9c140(8, v4);
        a1->f0x68_64 = v6;
        if (v6 == 0) {
            __trap("bp");
        }
        a1->f0x60_32 = v2;
    }
    memcpy(a1->f0x68_64, v3, v4);
    a1->f0x64_32 = v2;
    if (a1->f0x28_32 < v2) {
        sub_14571fe80((void *)a1 + 40, v2);
        if (a1->f0x64_32 == 0) {
            return;
        }
    }
    v7 = (void *)a1->f0x68_64;
    for (;;) {
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x8_32;
        }
        v10 = a1->f0x2c_32;
        if (v10 != a1->f0x28_32) {
            v11 = v10;
            v12 = (void *)a1->f0x30_64;
        } else {
            v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = a1->f0x2c_32;
            if (v14 != 0) {
                memcpy(v12, a1->f0x30_64, (uint64_t)v14 << 2);
            }
            v15 = a1->f0x30_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x30_64 = (uint64_t)v12;
            a1->f0x28_32 = v13;
            v11 = a1->f0x2c_32;
        }
        v7 = v7 + 8;
        a1->f0x2c_32 = v11 + 1;
        *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = v9;
        if ((uint64_t)v7 == ((uint64_t)a1->f0x64_32 << 3) + a1->f0x68_64) break;
    }
    return;
}
