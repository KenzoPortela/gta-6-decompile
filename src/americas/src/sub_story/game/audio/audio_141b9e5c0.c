#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9e5c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"

void sub_141b9e5c0(struct s_141b9e5c0_0 *a1, struct s_141b9e5c0_1 *a2, struct s_141b9e5c0_2 *a3)
{
    uint32_t v1, v3, v8, v9, v12, v13;
    void *v2, *v4, *v6, *v11;
    uint64_t v5, v10, v14;
    struct s_141b9e5c0_32 *v7;

    a1->f0x40_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32;
    }
    a1->f0x8_32 = v1;
    v2 = (void *)a1 + 72;
    a1->f0x4c_32 = 0;
    a1->f0x14_32 = 0;
    if (((v2 == a3) | (a3 == NULL)) != 0) {
        return;
    }
    v3 = a3->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a3->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    sub_145892090(v2, v3);
    memcpy(a1->f0x50_64, v4, v5);
    a1->f0x4c_32 = v3;
    if (a1->f0x10_32 < v3) {
        sub_14571fe80((void *)a1 + 16, v3);
        if (a1->f0x4c_32 == 0) {
            return;
        }
    }
    v6 = (void *)a1->f0x50_64;
    do {
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = v7->f0x8_32;
        }
        v9 = a1->f0x14_32;
        if (v9 != a1->f0x10_32) {
            v10 = v9;
            v11 = (void *)a1->f0x18_64;
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
            v13 = a1->f0x14_32;
            if (v13 != 0) {
                memcpy(v11, a1->f0x18_64, (uint64_t)v13 << 2);
            }
            v14 = a1->f0x18_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            a1->f0x18_64 = (uint64_t)v11;
            a1->f0x10_32 = v12;
            v10 = a1->f0x14_32;
        }
        v6 = v6 + 8;
        a1->f0x14_32 = v10 + 1;
        *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = v8;
    } while ((uint64_t)v6 != ((uint64_t)a1->f0x4c_32 << 3) + a1->f0x50_64);
    return;
}
