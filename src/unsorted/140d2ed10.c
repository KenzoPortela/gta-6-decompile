#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2ed10.h"
#include "unsorted/140005570.h"
#include "unsorted/14031f560.h"
#include "unsorted/140bbaec0.h"
#include "unsorted/144de8380.h"
#include "unsorted/1450f2820.h"
#include "unsorted/1454bab10.h"

int8_t sub_140d2ed10(void)
{
    void *v1;
    struct s_1454bab10_0 *v2;
    struct s_144de8380_0 *v3;

    v1 = *(ptr_u *)&g_149e24da8;
    v2 = *(ptr_u *)&g_147bc7e50;
    VCALL(v1, 1)(v1);
    v3 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v3);
    sub_1454bab10(v2);
    sub_1450f2820(v3);
    VCALL(v1, 2)(v1);
    return 1;
}
