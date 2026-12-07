#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141037130.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f020.h"
#include "americas/src/sub_story/game/control/control_141037360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667da50 *sub_141037130(void *a1, struct s_141037130_1 *a2, struct s_141037130_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v8, *v11, *v15, *v18;
    uint64_t v3, v7, v12, v14, v19;
    struct class_14667da50 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_14103715a;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667da50 *)sub_144f97130(136);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)((void *)v5 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v5 + 48) = v256(0, 0, 0, 0);
                v5->vt = (void *)&g_14667da50;
                v5->f0x58_64 = 0;
                v5->f0x60_32 = 0;
                sub_141037360((void *)v5 + 112);
                v5->f0x7c_64 = 0xffffffffffffffff;
                v5->f0x68_64 = 0;
            }
            *(ptr_u *)v4 = v5;
            goto L_b12;
        continue_14103715a:
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667da50 *)sub_144f97130(136);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)((void *)v5 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 48) = v256(0, 0, 0, 0);
        v5->vt = (void *)&g_14667da50;
        v5->f0x58_64 = 0;
        v5->f0x60_32 = 0;
        sub_141037360((void *)v5 + 112);
        v5->f0x7c_64 = 0xffffffffffffffff;
        v5->f0x68_64 = 0;
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b12:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = (void *)a3->f0x8_64;
            if (v17 != 1) {
                memcpy(v15, v18, (uint64_t)v17 << 3);
            } else {
                *(uint64_u *)v15 = *(uint64_u *)v18;
            }
        }
        v19 = a3->f0x8_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(v15 + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}
