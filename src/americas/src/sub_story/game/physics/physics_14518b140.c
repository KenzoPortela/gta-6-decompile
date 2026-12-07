#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14518b140.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"

uint64_t sub_14518b140(struct s_14518b140_0 *a1, struct s_14518b140_1 *a2, uint8_t a3)
{
    int8_t v1;
    bool v2, v7, v15;
    uint64_t v3, v5, v8, v9, v10, v12, v13, v14, v16, v17, v18;
    uint32_t v4, v6, v20;
    uint16_t v11, v19;
    uint8_t local_48[28];

    *(ptr_u *)local_48 = (void *)a1 + 8;
    *(uint64_u *)&local_48[8] = 0xffffffffffffffff;
    v1 = a1->f0x8_8;
    v2 = v1 < 0;
    if (v2) {
        v3 = 9;
    } else {
        v3 = 1;
    }
    *(uint32_u *)&local_48[24] = 0;
    v4 = *(uint16_u *)((void *)a1 + 8 + v3);
    v5 = v3 | 2;
    *(uint64_u *)&local_48[16] = v5;
    a2->f0x4c_32 = v4;
    if ((v1 & 2) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 2;
        v3 = v3 | 4;
        v6 = *(uint16_u *)((void *)a1 + 8 + v5);
        *(uint64_u *)&local_48[16] = v3;
        a2->f0x50_32 = v6;
    }
    if ((v1 & 4) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 4;
        v3 = sub_1402bcbd0(local_48, (void *)a2 + 32);
    }
    if ((v1 & 8) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 8;
        ((void (*)(FD_ANYARGS))sub_1402bc5b0)(local_48, a2,   &v3);
    }
    if ((v1 & 0x10) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 0x10;
        v7 = *(uint32_u *)&local_48[24] == 0;
        v8 = *(uint64_u *)&local_48[16];
        v9 = *(uint64_u *)local_48;
        *(uint32_u *)&local_48[24] = 0;
        v10 = v8 + 1 - v7;
        v11 = *(uint16_u *)(v9 + v10);
        *(uint64_u *)&local_48[16] = v10 + 2;
        a2->f0x48_f32 = (float)(int32_t)(uint32_t)v11 * 1.5259022e-5f;
        v3 = v11;
    }
    if ((v1 & 0x20) != 0) {
        v12 = *(uint64_u *)&local_48[16] + 1 - (*(uint32_u *)&local_48[24] == 0);
        a2->f0x78_64 = (uint64_t)&a1->f0x8_8 + v12;
        v13 = *(uint64_u *)local_48;
        v14 = v12 + 1;
        for (;;) {
            *(uint32_u *)&local_48[24] = 0;
            *(uint64_u *)&local_48[16] = v14;
            v3 = v14 + 1;
            if (*(uint8_t *)(v13 + v14 - 1) != 0) {
                v14 = v3;
            } else {
                break;
            }
        }
    } else {
        a2->f0x78_64 = 0;
    }
    if ((v1 & 0x40) != 0) {
        a2->f0x62_8 = a2->f0x62_8 | 0x40;
        v15 = *(uint32_u *)&local_48[24] == 0;
        v16 = *(uint64_u *)&local_48[16];
        v17 = *(uint64_u *)local_48;
        *(uint32_u *)&local_48[24] = 0;
        v18 = v16 + 1 - v15;
        v19 = *(uint16_u *)(v17 + v18);
        *(uint64_u *)&local_48[16] = v18 + 2;
        a2->f0x60_16 = v19;
        v3 = v19;
    }
    if (v2) {
        v3 = VCALL(a1, 11)(a1, a2, local_48, (void *)a1 + 8, a3);
    } else {
        a2->f0x70_64 = 0;
    }
    v20 = (uint32_t)(uint8_t)v1 & 3;
    a2->f0x80_32 = 0;
    if (v20 != 1) {
        if (v20 != 3) {
            return v3;
        }
        v3 = 2;
    } else {
        v3 = 1;
    }
    a2->f0x80_32 = v3;
    return v3;
}
