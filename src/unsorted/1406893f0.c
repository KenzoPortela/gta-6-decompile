#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406893f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f476f0.h"

int8_t sub_1406893f0(struct s_140689410_0 *a1)
{
    uint64_t v1;

    v1 = sub_140689410(a1);
    return (uint8_t)v1 & (*(int32_u *)&g_146cacc80 > 1);
}

int8_t sub_140689410(struct s_140689410_0 *a1)
{
    uint32_t v1, v4;
    struct s_140689410_32 *v2;
    struct s_140689410_33 *v3;

    if (a1->f0xcc_32 < *(uint32_u *)&g_14abbef40) {
        return 0;
    }
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140689410_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            return 0;
        }
    } else {
        v3 = (struct s_140689410_33 *)v2->f0x10a8_64;
        if ((uint8_t)sub_144da28f0(v1) == 0 || (v3 != NULL && (v3->f0xcb2_8 & 0x10) != 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f476f0(a1, 8) != 0) {
        return 0;
    }
    v4 = *(uint32_u *)&g_146cacc80;
    if (v4 == 2) {
        if (*(int32_u *)&g_1499aaa38 > 2) {
            return 0;
        }
    } else if (v4 == 1) {
        if (*(int32_u *)&g_1499aaa38 > 0) {
            return 0;
        }
    } else if (v4 == 0 && *(int32_u *)&g_1499aaa38 > -1) {
        return 0;
    }
    return 1;
}
