#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f8510.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111faa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1454f8510(struct class_1466236e8 *a1)
{
    struct s_1454f8510_32 *v1;
    int32_t v2, v5, v8, v10;
    uint16_t v3, v6;
    uint64_t v4, v7, v9, v12, v14;
    void *v11;
    float v13, v15;
    uint8_t local_68[37];

    sub_14111faa0(a1);
    v1 = (struct s_1454f8510_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
    }
    a1->f0x78_64 = (uint64_t)v1;
    v2 = a1->f0x40_32;
    *(uint64_u *)local_68 = a1->f0x38_64;
    *(uint64_u *)&local_68[8] = (int64_t)v2 << 2;
    *(uint128_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[29] = 0;
    v3 = (uint32_t)sub_144d9f3c0(41) >> 3;
    v4 = sub_140ad0ad0((uint32_t)v2, v3, 0, local_68, 8, 0, 255, 41, 0);
    *(uint64_u *)a1->f0x78_64 = v4;
    *(uint64_u *)local_68 = a1->f0x58_64;
    v5 = a1->f0x60_32;
    *(uint64_u *)&local_68[8] = (int64_t)v5 << 2;
    v6 = (uint32_t)sub_144d9f3c0(43) >> 3;
    v7 = sub_140ad0ad0((uint32_t)v5, v6, 0, local_68, 8, 0, 255, 43, 0);
    *(uint64_u *)(a1->f0x78_64 + 16) = v7;
    *(uint64_u *)local_68 = a1->f0x48_64;
    v8 = a1->f0x50_32;
    *(uint64_u *)&local_68[8] = (int64_t)v8 << 2;
    v9 = sub_140ad0ad0((uint32_t)v8, v3, 0, local_68, 8, 0, 255, 41, 0);
    *(uint64_u *)(a1->f0x78_64 + 8) = v9;
    a1->f0xac_32 = 0;
    v10 = a1->f0x20_32;
    if (v10 >= 1) {
        v11 = (void *)a1->f0x18_64;
        v12 = (int64_t)v10 * 112;
        v13 = 0.0f;
        v14 = 0;
        do {
            v15 = v13 + *(float_u *)(v11 + v14 + 96);
            v14 = v14 + 112;
            a1->f0xac_f32 = v15;
            v13 = v15;
        } while (v12 != v14);
    }
    return;
}
