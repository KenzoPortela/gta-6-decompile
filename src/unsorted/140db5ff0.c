#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db5ff0.h"
#include "unsorted/140003d30.h"
#include "unsorted/140003d40.h"
#include "unsorted/140003d70.h"
#include "unsorted/140db61c0.h"
#include "unsorted/1417b46a0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/1452e6d40.h"

void sub_140db5ff0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    uint64_t v7;

    sub_140db60b0();
    v1 = *(uint32_u *)&g_148009874;
    v2 = v1 / 3;
    v3 = *(uint32_u *)&g_14800996c;
    v4 = v1;
    v5 = 0;
    while (v3 < v4) {
        v6 = *(uint32_u *)&g_148009968;
        if (*(uint8_t *)(*(uint64_u *)&g_148009960 + v6) != 0) {
            v7 = v6;
        } else {
            sub_1452e6d40(&g_148009ae0, v6, 7);
            v7 = *(uint32_u *)&g_148009968;
            *(uint8_t *)(*(uint64_u *)&g_148009960 + v7) = 1;
            v8 = *(uint32_u *)&g_14800996c + 1;
            *(uint32_u *)&g_14800996c = v8;
            v4 = *(uint32_u *)&g_148009874;
            v5 = v5 + 1;
            v3 = v8;
        }
        *(uint32_u *)&g_148009968 = ((uint32_t)v7 + 1) % v4;
        if (v5 >= (v2 > 3 ? v2 : 3)) break;
    }
    sub_144e6a4b0(&g_148009ae0, 0xffffffff); return;
}

void sub_140db60b0(void)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    if (*(uint8_t *)&g_148009950 != 1) {
        *(uint8_t *)&g_148009950 = 0;
        return;
    }
    sub_140003d70(&g_1480098b0, 7, 2);
    v1 = *(uint32_u *)&g_148009894;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148009898;
        v3 = 0;
        do {
            sub_1417b4e20(&g_1480098b0, *(uint32_u *)(v2 + v3), 1, 0);
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    v4 = *(uint32_u *)&g_1480098a4;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1480098a8;
        v6 = 0;
        do {
            sub_140db61c0(&g_1480098b0, *(uint32_u *)(v5 + v6), 1, 0);
            v6 = v6 + 4;
        } while ((uint64_t)v4 << 2 != v6);
    }
    sub_140db6170();
    *(uint8_t *)&g_148009950 = 0;
    return;
}

void sub_140db6170(void)
{
    sub_140003d30(&g_1480098b0, 0, 0);
    sub_140003d40(&g_1480098d8, 0);
    sub_140003d30(&g_148009900, 0, 0);
    sub_140003d40(&g_148009928, 0); return;
}
