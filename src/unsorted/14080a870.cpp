#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080a870.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073d50.h"
#include "unsorted/14013b010.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1404184a0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/14173da70.h"
#include "unsorted/143aea900.h"
#include "unsorted/143f30f80.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1451f9a70.h"
#include "unsorted/1453f8b90.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14080a870(struct s_14080a870_0 *a1)
{
    uint64_t r8;
    uint32_t v1;
    void *v2, *v3;
    struct s_14173da70_0 *v4;
    struct s_14080a870_36 *v5;
    uint64_t v6, v8;
    struct s_14080a870_38 *v7;
    struct s_14080a870_39 *v9;
    uint64_t local_30;

    v1 = a1->f0x304_32 & 0x4200;
    if (v1 != 0x4000) {
        return v1;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v2))->vf84(__noarg, r8);
    if ((uint8_t)sub_1451f9a70(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + 32) + 80)) == 0) {
        if ((uint8_t)sub_140073e80(*(uint32_u *)(((char *)(v2)) + 156)) != 0 || (a1->f0x304_8 & 1) != 0 || (a1->f0x308_8 & 0x20) != 0) {
            if ((a1->f0x224_8 & 1) != 0) {
                sub_143af3350(a1);
            }
            sub_1415a7a10(a1->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    }
    if ((uint8_t)sub_140851000(a1, 12) != 0) {
        v3 = ((char *)(v2)) + 178;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
    }
    v4 = (struct s_14173da70_0 *)sub_144fbbe70(*(uint32_u *)(((char *)(v2)) + 156));
    if (v4 != NULL) {
        if (*(uint8_t *)&g_1492514a8 != 1) {
            sub_14173da70(v4);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = ((struct s_1404184a0_51 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
            if (v5 == NULL) {
                sub_14173da70(v4);
            } else if (v5->f0xdc_32 != 0x37e41131) {
                sub_14173da70(v4);
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
                v7 = ((struct s_14005bce0_43 *)(*(ptr_u *)v6));
                if (v7 == NULL) {
                    sub_14173da70(v4);
                } else if (v7->f0x30_64 == 0) {
                    sub_143f30f80(&local_30);
                    sub_14173da70(v4);
                    v8 = local_30;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)v6 = v8;
                } else {
                    sub_14173da70(v4);
                }
            }
        }
    }
    v9 = (struct s_14080a870_39 *)sub_1453f8b90(a1);
    if (v9 != NULL && v9->f0x129_8 == 1) {
        v9 = ((struct s_14080a870_39 *)(*(ptr_u *)(((char *)(v2)) + 56)));
        if (v9 != NULL) {
            *(uint8_t *)(((char *)((void *)v9)) + 156) = *(uint8_t *)(((char *)((void *)v9)) + 156) | 2;
        }
    }
    a1->f0x305_8 = a1->f0x305_8 | 2;
    return (uint64_t)v9;
}
