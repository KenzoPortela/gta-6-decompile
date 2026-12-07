#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4ed60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14086d980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_143e4ec80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14655bd80::vf1(struct s_140aacd50_33 *a2)
{
    uint64_t v1;

    v1 = sub_143e4eda0(((struct s_143e4eda0_0 *)(*(uint64_u *)&g_1498d56f0)), this->f0x10_32, a2->f0x58_64, a2->f0x60_32, ((uint64_t)(a2)));
    if ((uint8_t)v1 == 0) {
        return sub_143e4ef30(((struct s_140244da0_34 *)(a2)));
    }
    return v1;
}

int8_t sub_143e4eda0(struct s_143e4eda0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v17;
    uint32_t v2, v7, v10, v11, v12, v13, v14, v18, v19, v20, v21;
    struct s_143e4eda0_32 *v3;
    void *v4, *v6, *v8, *v9, *v15, *v16;
    struct s_143e4eda0_33 *v5;

    v1 = a5;
    v2 = a1->f0x78_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_143e4eda0_32 *)(*(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a2 % v2) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a2) {
        v3 = (struct s_143e4eda0_32 *)v3->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = (void *)~ror64(ror64(v3->f0x8_64, 33) ^ v3->f0x10_64, 31);
    v5 = (struct s_143e4eda0_33 *)VCALL(v4, 3)(v4, a3, a4);
    v5->f0x710_64 = (uint64_t)sub_143e4ec80;
    v5->f0x718_64 = v1;
    v6 = ((char *)((void *)a1)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    v7 = a1->f0x4_32;
    if (v7 != a1->f0x0_32) {
        v8 = (void *)a1->f0x10_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)a1->f0x10_64;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = a1->f0x4_32;
        if (v11 != 0) {
            v12 = a1->f0x8_32;
            v13 = a1->f0x0_32;
            v14 = v11 + v12;
            v15 = ((char *)(v9)) + ((uint64_t)v12 << 3);
            if (v14 <= v13) {
                v16 = v8;
                v17 = (v14 - (uint64_t)v12) << 3;
            } else {
                memcpy(v8, v15, (v13 - (uint64_t)v12) << 3);
                v16 = ((char *)(v8)) + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 3);
                v15 = v9;
                v17 = (uint64_t)a1->f0xc_32 << 3;
            }
            memcpy(v16, v15, v17);
            a1->f0x8_32 = 0;
            v18 = a1->f0x4_32;
            a1->f0xc_32 = v18 - (v18 >= v10 ? v10 : 0);
        }
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        a1->f0x10_64 = (uint64_t)v8;
        a1->f0x0_32 = v10;
    }
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)a1->f0xc_32 << 3)) = v5;
    v19 = a1->f0xc_32;
    v20 = a1->f0x0_32;
    v21 = v19 + 1;
    a1->f0xc_32 = v19 + (uint64_t)-(v21 >= v20 ? v20 : 0) + 1;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v6, (uint8_t)v21);
    return 1;
}

uint64_t sub_143e4ef30(struct s_143e4ef30_0 *a1)
{
    uint8_t local_10[16];

    *(uint64_u *)local_10 = 0;
    *(uint64_u *)&local_10[8] = 0x200000000;
    return ((fn_t)a1->f0x68_64)(a1, local_10);
}
