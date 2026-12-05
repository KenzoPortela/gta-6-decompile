#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032ce60.h"
#include "unsorted/140004200.h"
#include "unsorted/140007210.h"
#include "unsorted/140307120.h"
#include "unsorted/145185ae0.h"
#include "unsorted/1455881e0.h"

void sub_14032ce60(uint64_t a1, int32_t a2)
{
    sub_14032ce70((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2); return;
}

void sub_14032ce70(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint32_t v4;
    uint64_t v5, v6;
    struct s_14032ce70_33 *v7;

    v1 = *(uint32_u *)&g_1499f7074;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    if (v4 == 0) {
        return;
    }
    v5 = ((int64_t)((v3 >= a2 ? a2 : v3) + v2 * a2) << 3) + *(uint64_u *)&g_1499f7078;
    v6 = 0;
    do {
        v7 = (struct s_14032ce70_33 *)sub_145186450(*(uint32_u *)(*(uint64_u *)(v5 + v6) + 156));
        if (v7 != NULL) {
            sub_1455881e0(v7->f0x8_64);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}
