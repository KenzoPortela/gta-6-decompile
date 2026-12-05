#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406fe490.h"
#include "unsorted/140049600.h"
#include "unsorted/140057810.h"
#include "unsorted/140203d10.h"
#include "unsorted/14154ba50.h"
#include "unsorted/141ab0690.h"
#include "unsorted/14220eeb0.h"
#include "unsorted/143306930.h"
#include "unsorted/144edd470.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452c9660.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1455bdf60.h"

int32_t sub_1406fe490(struct s_141ab0690_0 *a1, struct s_1406fe490_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v10, v13, v14;
    void *v2;
    uint32_t v3, v8, v11, v12, v15, v17, v18;
    uint8_t v4, v9;
    struct s_1406fe490_32 *v7;
    struct class_1462b03e0 *v16;
    uint8_t local_161;
    uint8_t local_160[32];
    uint8_t local_140[12];
    uint8_t local_130[12];
    uint8_t local_120[12];
    uint8_t local_110[184];

    v1 = a5;
    v2 = (void *)a2->f0x0_64;
    v3 = a2->f0xc_32;
    v4 = (uint8_t)v1 & 6;
    sub_1455bdf60(((struct s_14001b020_1 *)(local_160)), v2, v3);
    if (((v4 == 0) & ((uint8_t)sub_144edd470() ^ 1)) != 0) {
        return 0;
    }
    v5 = *(uint64_u *)local_160;
    v6 = v3 & 0xf;
    v7 = ((struct s_1406fe490_32 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + v6 * 24 + 32)));
    if (v4 != 0 || *(uint8_t *)&g_1485684e8 == 1) {
        if ((uint8_t)VCALL(v7, 26)(v7)   != 3) {
            VCALL(v7, 26)(v7);
        }
        v8 = v7->f0x14_32;
        if (((uint8_t)v1 & 2) != 0 && (v8 & 0x2000000) != 0) {
            return 0;
        }
        if ((v8 >> 18) & 1) {
            v9 = 1;
        } else if ((v8 >> 19) & 1) {
            v9 = (uint8_t)VCALL(v7, 35)(v7);
        } else {
            v9 = 0;
        }
        local_161 = 0;
        v10 = sub_1452c9660(v7, a3, a4, &local_161);
        v11 = v10;
        if ((uint8_t)v10 != 0 && ((uint32_t)v1 & 6) == 0 && ((((uint8_t)v1 & 0x20) == 0) & (local_161 ^ 1)) == 0) {
            if (v9 != 0) {
                if ((uint8_t)VCALL(v7, 35)(v7)   == 0) {
                    v12 = v7->f0x14_32;
                    if (((uint8_t)~v12 & 9) != 0) {
                        v13 = *(uint64_u *)local_160;
                        *(uint32_u *)&local_130[8] = *(uint32_u *)&local_160[8];
                        *(uint64_u *)local_130 = v13;
                        sub_141ab0690(a1, ((struct s_1401807d0_0 *)(local_130)), (uint8_t)((v12 >> 19) & 1));
                    } else {
                        v14 = *(uint64_u *)local_160;
                        *(uint32_u *)&local_120[8] = *(uint32_u *)&local_160[8];
                        *(uint64_u *)local_120 = v14;
                        sub_143307c20(a1, ((struct s_1401807d0_0 *)(local_120)), (uint8_t)((v12 >> 19) & 1));
                    }
                }
            }
            sub_14154ba50(((struct s_14019bbb0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1401807d0_0 *)(local_160)), 1);
            v15 = v7->f0x14_32;
            if (((uint8_t)v15 & 8) != 0) {
                *(ptr_u *)&local_160[24] = a3;
                v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v17 = *(uint32_u *)&local_160[8];
                *(ptr_u *)&local_160[16] = a1;
                ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
                *(uint32_u *)&local_110[16] = 286;
                *(ptr_u *)local_110 = (void *)&g_1463f28c0;
                *(uint64_u *)&local_110[160] = v5;
                *(uint32_u *)&local_110[168] = v17;
                *(uint64_u *)&local_110[176] = v15;
                a3 = *(ptr_u *)&local_160[24];
                v16->vt->vf1(v16, local_110, 0);
                a1 = ((struct class_1463f1b30 *)(*(ptr_u *)&local_160[16]));
                class_146209880__dtor((struct class_146209880 *)local_110);
            }
            VCALL(v7, 32)(v7, 1);
            if ((v7->f0x15_8 & 4) == 0) {
                v18 = *(uint32_u *)&local_160[8];
                *(uint64_u *)local_140 = *(uint64_u *)local_160;
                *(uint32_u *)&local_140[8] = v18;
                sub_143307380(((struct s_143307380_0 *)(((char *)((void *)a1)) + 1176)), ((struct s_1401807d0_0 *)(local_140)));
            }
        }
    } else {
        v11 = 0;
    }
    if ((v7->f0x16_8 & 0x10) == 0) {
        return v11;
    }
    sub_14220f820(((struct s_1401807d0_0 *)(local_160)), a3, a4, v1);
    return v11;
}
