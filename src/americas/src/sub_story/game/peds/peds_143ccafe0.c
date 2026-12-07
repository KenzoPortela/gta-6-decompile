#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccafe0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_142882000.h"
#include "americas/src/sub_story/game/streaming/streaming_142882040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_143ccafe0(struct s_143ccafe0_0 *a1, struct class_1462fb020 *a2)
{
    struct class_1462fb020 *v1;
    int32_t v2;
    uint64_t v3, v10, v11, v13, v14;
    struct s_143ccafe0_32 *v4;
    struct s_143ccafe0_33 *v5;
    uint16_t v6, v7, v8, v9;
    void *v12;

    v1 = (struct class_1462fb020 *)a1->f0x2e40_64;
    if (v1 == NULL) {
        v1 = (struct class_1462fb020 *)sub_144f97130(176);
        if (v1 != NULL) {
            sub_142882040(v1);
        }
        a1->f0x2e40_64 = (uint64_t)v1;
    }
    v1->f0x28_64 = a2->f0x28_64;
    *(v256_u *)((void *)v1 + 8) = *(v256_u *)((void *)a2 + 8);
    if ((void *)v1 == a2) {
        v1->f0xa8_16 = a2->f0xa8_16;
        return;
    }
    v2 = a2->f0xa0_32;
    v1->f0xa0_32 = v2;
    if (v2 == 0) {
        v1->f0xa8_16 = a2->f0xa8_16;
        return;
    }
    v3 = (uint64_t)a2 + ((int64_t)v2 << 4) + 48;
    v4 = (void *)v1 + 48;
    v5 = (void *)a2 + 48;
    do {
        if ((void *)v4 == v5) goto continue_b21;
        v6 = v4->f0x8_16;
        v7 = v5->f0x8_16;
        if (__builtin_expect(!!(v6 == v7 || v4->f0xa_16 == 0), 0)) {
            v8 = v6;
            v9 = v7;
        } else {
            v10 = v4->f0x0_64;
            if (v10 == 0) {
                v8 = v6;
                v9 = v7;
            } else {
                sub_144d9c130(v10);
                v8 = v4->f0x8_16;
                v9 = v5->f0x8_16;
            }
        }
        if (v8 != v9) {
            v4->f0x8_16 = v9;
            v4->f0xa_16 = v9;
            if (v9 == 0) {
                v4->f0x0_64 = 0;
                goto continue_b21;
            }
            v11 = sub_144d9c140(4, (uint32_t)v9 << 3);
            v4->f0x0_64 = v11;
            v9 = v4->f0x8_16;
        } else {
            v11 = v4->f0x0_64;
        }
        if (v9 == 0) goto continue_b21;
        v12 = (void *)v5->f0x0_64;
        v13 = (uint32_t)v9 << 3;
        v14 = 0;
        do {
            *(uint64_u *)(v11 + v14) = *(uint64_u *)(v12 + v14);
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b21:
        v5 = (void *)v5 + 16;
        v4 = (void *)v4 + 16;
    } while ((uint64_t)v5 != v3);
    v1->f0xa8_16 = a2->f0xa8_16;
    return;
}
