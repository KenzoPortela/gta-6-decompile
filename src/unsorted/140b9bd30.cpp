#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9bd30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140087ad0.h"
#include "unsorted/14018aa50.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140437110.h"
#include "unsorted/140531240.h"
#include "unsorted/1406bbfe0.h"
#include "unsorted/140b9be50.h"
#include "unsorted/1425239b0.h"
#include "unsorted/143aea900.h"
#include "unsorted/144eaa590.h"
#include "unsorted/144f998c0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145097680.h"
#include "unsorted/1450976f0.h"

void sub_140b9bd30(struct s_145097680_0 *a1, void *a2)
{
    struct s_140b9bd30_32 *v1;
    struct s_140b9bd30_33 *v2;
    void *v3;
    struct s_1401d89d0_1 *v4;
    struct s_140b9bd30_34 *v5;
    struct s_140b9bd30_35 *v6;
    uint32_t v7;
    struct s_140b9bd30_36 *v8;
    struct s_143af3040_0 *v9;

    v1 = (struct s_140b9bd30_32 *)sub_140087ad0(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b9bd30_33 *)sub_1450976f0(((struct s_1401ee830_0 *)(v1->f0x20_64)), ((struct s_1401ee830_0 *)(v1->f0x70_64)));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x10_64;
    if ((*(uint8_t *)(((char *)(v3)) + 850) & 0x20) != 0) {
        v4 = (struct s_1401d89d0_1 *)v1->f0x0_64;
        if (v4 == NULL) {
            sub_140b9be50(a1, 0); return;
        }
        v5 = (struct s_140b9bd30_34 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 128)), v4);
        if (v5 == NULL) {
            sub_140b9be50(a1, 0); return;
        }
        v6 = (struct s_140b9bd30_35 *)sub_144f99da0(v5->f0x9c_32);
        if (v6 != NULL) {
            if (v6->f0x30_8 == 4) {
                v7 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x9cec50b6)   != 0 ? (uint64_t)v6 : 0) + 156);
                if ((uint8_t)sub_144eaa590(v7) != 0) {
                    sub_140b9be50(a1, 0); return;
                }
            }
            VCALL(v6, 79)(v6);
        }
    } else {
        if ((*(uint8_t *)(((char *)(v3)) + 868) & 2) == 0) {
            sub_140b9be50(a1, 0); return;
        }
        v8 = (struct s_140b9bd30_36 *)sub_1425239b0(v1, 0, 0);
        if (((v8 == a2) | (v8 == NULL)) == 0) {
            v9 = (struct s_143af3040_0 *)sub_14504f500(v8->f0x9c_32);
            if (v9 == NULL) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf79_off1();
            } else {
                sub_143af3040(v9);
            }
        }
    }
    sub_140b9be50(a1, 0); return;
}
