#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f03790.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1402a1950.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/1409ee100.h"
#include "unsorted/140a36880.h"
#include "unsorted/140f038b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145268650.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145311f50.h"
#include "unsorted/145722230.h"

int8_t sub_140f03790(struct s_140f03790_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v9, v10;
    struct s_1452cd0d0_0 *v2;
    uint64_t v3, v5, v11;
    uint8_t v4;
    struct s_140f03790_32 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_140a3ffd0_0 *v8;
    struct s_140f03790_33 *v12;

    if (a3 != 0) {
        if ((uint8_t)sub_145268800(a1) != 0) {
            v1 = a1->f0x9c_32;
            v2 = (struct s_1452cd0d0_0 *)sub_145311f50(v1);
            if (v2 != NULL) {
                v3 = sub_1404c2c70(v2);
                v4 = v3 == (uint64_t)a2;
                if (((a4 ^ 1) | v4) == 0) {
                    v5 = v1;
                    goto L_b4;
                }
                return v4;
            }
        }
    }
    if (a4 == 0) {
        return 0;
    }
    v5 = a1->f0x9c_32;
L_b4:
    v6 = (struct s_140f03790_32 *)sub_144da10f0(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144f3ea40_0 *)v6->f0x650_64;
    v8 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v7, 18);
    if (v8 != NULL) {
        if ((uint8_t)sub_140f038b0(v8) != 0) {
            v9 = *(uint32_u *)(sub_140a3ffd0(v8) + 40);
            if (sub_144f200a0(v9) != 0) {
                v10 = *(uint32_u *)(sub_140a3ffd0(v8) + 40);
                v11 = sub_144f200a0(v10);
                if (v11 == (uint64_t)a2) {
                    return 1;
                }
            }
        }
    }
    v12 = (struct s_140f03790_33 *)sub_144f3ea40(v7, 338);
    if (v12 == NULL) {
        return 0;
    }
    if (sub_144f200a0(v12->f0x198_32) != (uint64_t)a2) {
        return 0;
    }
    v11 = sub_1409ee100(v12);
    if ((uint8_t)v11 != 0) {
        return 1;
    }
    v11 = sub_145722230(v12);
    if ((uint8_t)v11 == 0) {
        return 0;
    }
    return 1;
}
