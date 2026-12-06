#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032cd60.h"
#include "unsorted/140004200.h"
#include "unsorted/140307120.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144fab310.h"

uint64_t sub_14032cd60(uint64_t a1, int32_t a2)
{
    return sub_14032cd70((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2);
}

uint64_t sub_14032cd70(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7, v8;
    struct s_144fab310_0 *v9;

    v1 = *(uint32_u *)&g_1499f7074;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = v3 >= a2 ? a2 : v3;
    v5 = (v3 > a2) + (uint32_t)v2;
    if (v5 == 0) {
        return (uint32_t)v2;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = ((int64_t)(v4 + v2 * a2) << 3) + *(uint64_u *)&g_1499f7078;
    v8 = 0;
    do {
        v9 = (struct s_144fab310_0 *)sub_144e34260(*(uint32_u *)(*(uint64_u *)(v7 + v8) + 156));
        if (v9 != NULL) {
            v9 = (struct s_144fab310_0 *)sub_144fab310(v9);
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return (uint64_t)v9;
}
