#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc13b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fc13b0(struct class_14631d910 *a1)
{
    uint16_t v1, v6, v8;
    uint64_t v2, v9, v14, v16, v17;
    uint8_t v3, v12;
    struct s_141fc13b0_32 *v4, *v10;
    uint32_t v5;
    void *v7, *v15;
    struct s_141fc13b0_2 *v11;
    bool v13;
    struct s_1409a11b0_0 *v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = v1;
    do {
        v9 = a1->f0x10_64 + (v2 << 3);
        v10 = *(ptr_u *)v9;
        if (v10->f0x1f4_32 != 3) goto continue_b3;
        if ((v10->f0x2ac_8 & 0x12) != 2 || v10->f0x214_32 == 6) goto continue_b3;
        v11 = (struct s_141fc13b0_2 *)v10->f0x1c0_64;
        if (v11 != NULL) {
            v12 = v11->f0x2d_8;
            v13 = v12 > v3;
            v3 = v13 ? (uint32_t)v12 : (uint32_t)v3;
            v4 = v13 ? v10 : v4;
        }
        v14 = (uint16_t)v5;
        local_50 = (uint64_t)a1;
        if ((uint16_t)v5 != v6) {
            v15 = v7;
        } else {
            v16 = v14 << 3;
            v15 = (void *)sub_144d9c140(8, v16 + 128);
            local_48 = (uint64_t)v15;
            memcpy(v15, v7, v16);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v10 = *(ptr_u *)v9;
            v8 = a1->f0x18_16;
            v6 = v14 + 16;
        }
        *(ptr_u *)(v15 + (v14 << 3)) = v10;
        v5 = v5 + 1;
        v7 = v15;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v8);
    if ((uint16_t)v5 == 0) {
        if (v6 != 0 && v7 != NULL) {
            sub_144d9c130(v7); return;
        }
        return;
    }
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)(v7 + (v17 << 3));
        if ((void *)v18 != v4) {
            sub_1409a11b0(v18, 11);
        }
        v17 = v17 + 1;
        if ((uint16_t)v5 == v17) break;
    }
    if (v6 != 0 && v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
