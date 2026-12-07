#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f1380.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_14107ff30.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"

void sub_1454f1380(struct s_1454f1380_0 *a1, struct s_1454f1380_1 *a2, uint32_t a3)
{
    struct s_1454f1380_32 *v1;
    uint64_t v2, v6, v10, v12, v13, v15, v16;
    struct s_1454f1380_33 *v3;
    int32_t v4, v21;
    void *v5, *v17, *v18, *v19, *v20, *v22, *v24, *v26;
    uint32_t v7, v9, v11;
    uint8_t v8;
    struct s_1454f1380_34 *v14;
    int64_t v23;
    uint128_t v25;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;

    v1 = (struct s_1454f1380_32 *)a1->f0x0_64;
    v2 = v1->f0x78_64;
    a2->f0x0_64 = v2;
    a2->f0x18_32 = a3;
    v3 = (struct s_1454f1380_33 *)a2->f0x20_64;
    v4 = a1->f0x34_32;
    if (v4 < 1) {
        ((fn_t)v1->f0x80_64)(v2);
        sub_1410801c0(v3, 0);
    } else {
        v5 = (void *)a1->f0x38_64;
        v6 = 0;
        v7 = 0;
        do {
            v8 = ~*(uint8_t *)(v5 + (v6 << 2) + 1) & 3;
            v9 = v7 + (v8 == 0);
            v6 = v6 + 1;
            v7 = v9;
        } while ((uint64_t)v4 != v6);
        ((fn_t)v1->f0x80_64)(v5, v6, v8);
        sub_1410801c0(v3, v9);
        v10 = 0;
        v11 = 0;
        do {
            v12 = a1->f0x38_64 + (v10 << 2);
            if ((~*(uint8_t *)(v12 + 1) & 3) != 0) goto continue_b5;
            v13 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v12 * 608;
            v14 = (struct s_1454f1380_34 *)sub_140db71e0(a1, (uint32_t)v10);
            local_54 = v11;
            v15 = (uint64_t)v11 * 496;
            v16 = v3->f0x8_64 + v15;
            v17 = (void *)(v13 + 80);
            *(uint32_u *)v16 = v10;
            local_50 = (uint64_t)v17;
            memcpy(v16 + 16, v17, 160);
            local_68 = v15;
            v18 = (void *)(v16 + 176);
            local_60 = (uint64_t)v18;
            memcpy(v18, v13 + 240, 160);
            v19 = (void *)(v13 + 10);
            *(uint32_u *)(v16 + 4) = popcnt32((uint32_t)*(uint16_u *)v19);
            v20 = (void *)(v13 + 404);
            v21 = *(uint32_u *)v20;
            *(uint32_u *)(v16 + 340) = v21;
            if (v21 >= 1) {
                v22 = (void *)(v16 + 348);
                v23 = 0;
                do {
                    v24 = v22 + (v23 << 3);
                    *(uint8_t *)(v24 - 4) = ((uint32_t)*(uint16_u *)v19 >> ((uint32_t)v23 & 0x1f)) & 1;
                    ((uint64_t (*)(FD_ANYARGS))sub_14107ff30)(v14->f0x230_64, *(uint64_u *)(v14->f0x2f8_64 + 8), *(uint32_u *)(v13 + (v23 << 2) + 408),   &v25);
                    *(uint32_u *)v24 = v25;
                    v23 = v23 + 1;
                } while (v23 < *(int32_u *)v20);
            }
            v11 = v11 + 1;
            v26 = (void *)(v16 + 472);
            sub_14107ffc0(v26, v14->f0x108_64, *(uint64_u *)(v14->f0x2f8_64 + 8), *(uint32_u *)(v13 + 12), 7);
        continue_b5:
            v10 = v10 + 1;
        } while (v10 != (uint64_t)v4);
    }
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(); return;
}
