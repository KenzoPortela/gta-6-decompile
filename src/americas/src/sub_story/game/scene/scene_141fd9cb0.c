#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fd9cb0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_141583ec0.h"
#include "americas/src/sub_story/game/task/ai_1419d1020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_141fd9cb0(struct s_141fd9cb0_0 *a1, struct class_146400770 *a2)
{
    uint32_t v1, v4, v5, v14, v15, v17;
    uint64_t v2, v3, v7, v8, v11, v13, v18, v19;
    void *v6, *v9, *v10, *v12, *v16;
    uint8_t local_58[16];
    uint8_t local_48[16];

    a2->vt->vf1(a2);
    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
        v3 = a1->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x20_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint64_u *)v9 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v11 = 0;
            for (;;) {
                v12 = *(ptr_u *)(v6 + v11);
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12);
                }
                v11 = v11 + 8;
                if (v7 == v11) break;
            }
        }
        v13 = a1->f0x20_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x20_64 = v3;
        a1->f0x18_32 = v4;
        v2 = a1->f0x1c_32;
    }
    v14 = v2 + 1;
    a1->f0x1c_32 = v14;
    if (v3 == 0) {
        a2->vt->vf2_deleting_dtor(a2, v14);
    } else {
        *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    }
    v15 = a1->f0x28_32;
    if (v15 == 0) {
        return;
    }
    sub_140073530(local_58, v15, a1->f0x2c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) == 0) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_141583ec0(local_58, 4, local_48);
    v16 = *(ptr_u *)&local_48[8];
    v17 = *(uint32_u *)&local_48[4];
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 2;
        v19 = 0;
        for (;;) {
            if (*(uint32_u *)a2->f0x10_64 == *(uint32_u *)(v16 + v19)) {
                sub_1419d1020(a2, a1->f0x28_64, a1->f0x8_64 & 0xfffffffffffffff0);
            }
            v19 = v19 + 4;
            if (v18 == v19) break;
        }
    }
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    return;
}
