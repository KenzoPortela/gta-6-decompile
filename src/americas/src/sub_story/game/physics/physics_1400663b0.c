#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400663b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14011c570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1400663b0(struct s_1400663b0_0 *a1, uint64_t a2, struct class_14646e7e0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1400663b0_32 *v1;
    uint64_t v2, v5, v7, v9, v15, v19, v23, v27, v28;
    uint32_t v3, v11, v12, v13, v14, v16, v18, v21, v22, v24;
    void *v4, *v8, *v17, *v20, *v25, *v29, *v30;
    uint8_t v6;
    struct s_1400663b0_33 *v10;
    v256_t v26;
    uint8_t local_78[48];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1400663b0_32 *)a5;
    if (a1->f0x498_8 == 0) {
        sub_14011c570((void *)a1 + 1176, v1);
        a1->f0x4a4_8 = 255;
        a1->f0x4a6_16 = 255;
        a1->f0x4a5_8 = a1->f0x4a5_8 & 0xdf;
        a1->f0x4b8_64 = 0xffffffff00000000;
        a1->f0x4c0_32 = 0xffffffff;
    }
    v2 = a2 * 53;
    v3 = (uint32_t)v2 - (uint32_t)(v2 / 47) * 47;
    v4 = (void *)a1->f0x8_64;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = v3;
        v8 = v4 + (v7 << 3);
        v9 = *(uint64_u *)v8;
        if (v9 == 0) {
            *(uint64_u *)v8 = a2;
        } else if (v9 != a2) goto continue_14006646e;
        v10 = (struct s_1400663b0_33 *)a1->f0x190_64;
        if ((v6 & 1) != 0) break;
        v10 = (void *)v10 + (v7 << 4);
        break;
    continue_14006646e:
        v11 = v3 + 1;
        v12 = v5 + 1;
        v3 = v11 % 47;
        v6 = ((uint64_t)(v11 / 47 * 47) & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 > 45);
        if (v12 == 47) {
            v10 = (struct s_1400663b0_33 *)a1->f0x190_64;
            break;
        }
        v5 = v12;
    }
    v13 = v10->f0x0_32;
    v14 = v10->f0x4_32;
    if (v14 != 0) {
        v15 = v14;
        v16 = v13;
    } else if (v13 > 63) {
        v15 = 0;
        v16 = v13;
    } else {
        v17 = (void *)sub_144d9c140(8, 1024);
        v18 = v10->f0x4_32;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            memcpy(v17, v10->f0x8_64, (uint64_t)v18 << 4);
        }
        v19 = v10->f0x8_64;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            sub_144d9c130(v19);
        }
        v10->f0x8_64 = (uint64_t)v17;
        v10->f0x0_32 = 64;
        v15 = v10->f0x4_32;
        v16 = 64;
    }
    if ((uint32_t)v15 != v16) {
        v20 = (void *)v10->f0x8_64;
    } else {
        v21 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v20 = (void *)sub_144d9c140(8, (uint64_t)v21 << 4);
        v22 = v10->f0x4_32;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            memcpy(v20, v10->f0x8_64, (uint64_t)v22 << 4);
        }
        v23 = v10->f0x8_64;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            sub_144d9c130(v23);
        }
        v10->f0x8_64 = (uint64_t)v20;
        v10->f0x0_32 = v21;
        v15 = v10->f0x4_32;
    }
    v24 = v15 + 1;
    v10->f0x4_32 = v24;
    v25 = v20 + ((uint64_t)(uint32_t)v15 << 4);
    *(ptr_u *)v25 = a3;
    *(uint32_u *)(v25 + 8) = a4;
    *(uint8_t *)(v25 + 12) = ctz32((uint32_t)v1->f0x9_8 & 0x1f);
    if (v24 >= 64) {
        v26 = *(v256_u *)((void *)a1 + 1180);
        v27 = (uint64_t)v24 << 4;
        *(v256_u *)&local_78[16] = *(v256_u *)((void *)a1 + 1196);
        *(v256_u *)local_78 = v26;
        a1->f0x4dc_16 = 256;
        v28 = 0;
        do {
            v29 = v20 + v28;
            a1->f0x4d8_32 = *(uint32_u *)(v29 + 8);
            *(uint8_t *)&local_78[9] = (*(uint8_t *)&local_78[9] & 0xe0) | ((uint8_t)((uint32_t)1 << (*(uint8_t *)(v29 + 12) & 0x1f)) & 0x1f);
            v30 = *(ptr_u *)v29;
            VCALL(v30, 6)(v30, local_78);
            v28 = v28 + 16;
        } while (v27 != v28);
        a1->f0x4dc_16 = 1;
        v10->f0x4_32 = 0;
    }
    return;
}
