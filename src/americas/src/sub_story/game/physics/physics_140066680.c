#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140066680.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_140066290.h"
#include "americas/src/sub_story/game/system/system_14011c570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_140066680(struct s_140066680_0 *a1, struct class_14646e7e0 *a2, struct s_140066680_2 *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12;
    void *v3, *v8, *v13, *v18, *v19;
    uint64_t v5, v7, v11, v14, v16, v17;
    v256_t v15;
    uint8_t local_68[48];

    if (a1->f0x498_8 == 0) {
        sub_14011c570((void *)a1 + 1176, a3);
        a1->f0x4a4_8 = 255;
        a1->f0x4a6_16 = 255;
        a1->f0x4a5_8 = a1->f0x4a5_8 & 0xdf;
        a1->f0x4b8_64 = 0xffffffff00000000;
        a1->f0x4c0_32 = 0xffffffff;
    }
    v1 = a1->f0x488_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, 1024);
        v4 = a1->f0x48c_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, a1->f0x490_64, (uint64_t)v4 << 4);
        }
        v5 = a1->f0x490_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x490_64 = (uint64_t)v3;
        a1->f0x488_32 = 64;
        v2 = 64;
    }
    v6 = a1->f0x48c_32;
    if (v6 != v2) {
        v7 = v6;
        v8 = (void *)a1->f0x490_64;
    } else {
        v9 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 4);
        v10 = a1->f0x48c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v8, a1->f0x490_64, (uint64_t)v10 << 4);
        }
        v11 = a1->f0x490_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x490_64 = (uint64_t)v8;
        a1->f0x488_32 = v9;
        v7 = a1->f0x48c_32;
    }
    v12 = v7 + 1;
    a1->f0x48c_32 = v12;
    v13 = v8 + ((uint64_t)(uint32_t)v7 << 4);
    *(ptr_u *)v13 = a2;
    *(uint8_t *)(v13 + 12) = ctz32((uint32_t)a3->f0x9_8 & 0x1f);
    if (!(v12 < 64)) {
        v15 = *(v256_u *)((void *)a1 + 1180);
        v16 = (uint64_t)v12 << 4;
        *(v256_u *)&local_68[16] = *(v256_u *)((void *)a1 + 1196);
        *(v256_u *)local_68 = v15;
        a1->f0x4dc_8 = 0;
        a1->f0x4de_8 = 1;
        v17 = 0;
        do {
            v18 = v8 + v17;
            *(uint8_t *)&local_68[9] = (*(uint8_t *)&local_68[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (*(uint8_t *)(v18 + 12) & 0x1f)) & 0x1f);
            v19 = *(ptr_u *)v18;
            v14 = VCALL(v19, 6)(v19, local_68);
            v17 = v17 + 16;
        } while (v16 != v17);
        a1->f0x4de_8 = 0;
        a1->f0x4dc_8 = 1;
        a1->f0x48c_32 = 0;
    } else {
        v14 = v12;
    }
    return v14;
}
