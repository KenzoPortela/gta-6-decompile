#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410381a0.h"
#include "unsorted/140001000.h"
#include "unsorted/143015e70.h"
#include "unsorted/143016130.h"
#include "unsorted/144fc0db0.h"
#include "unsorted/144fc0fb0.h"
#include "unsorted/1452e3590.h"

int32_t sub_1410381a0(struct s_1410381a0_0 *a1, struct s_143015e70_0 *a2, void *a3)
{
    uint8_t v1, v3;
    struct s_143015e70_0 *v2, *v4, *v5;

    if ((void *)a1 == a2) {
        return 0;
    }
    v1 = a1->f0x30_8;
    v2 = (struct s_143015e70_0 *)sub_144fc0fb0(v1, a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v1;
        if (v3 == 2) {
            return sub_143016130(a1, a2, a3);
        }
        if (v3 != 3) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        return sub_143015e70(a1, a2, a3, __noarg);
    }
    if (v2 == a2) {
        v4 = a2;
        v5 = (struct s_143015e70_0 *)sub_144fc0db0(v4, a1);
    } else {
        v5 = (struct s_143015e70_0 *)sub_1452e3590(a2, v2);
        if ((uint8_t)(uint64_t)v5 == 0) {
            if ((void *)v2 == a1) {
                v3 = a1->f0x30_8;
                v2 = v5;
                if (v3 == 2) {
                    return sub_143016130(a1, a2, a3);
                }
                if (v3 != 3) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
                return sub_143015e70(a1, a2, a3, __noarg);
            }
            v5 = (struct s_143015e70_0 *)sub_143015e70(v2, a2, a3, __noarg);
        } else {
            v5 = (struct s_143015e70_0 *)sub_144fc0db0(v2, a1);
        }
    }
    if ((uint8_t)(uint64_t)v5 == 0) {
        return 0;
    }
    v3 = a1->f0x30_8;
    v2 = v5;
    if (v3 == 2) {
        return sub_143016130(a1, a2, a3);
    }
    if (v3 != 3) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return sub_143015e70(a1, a2, a3, __noarg);
}
