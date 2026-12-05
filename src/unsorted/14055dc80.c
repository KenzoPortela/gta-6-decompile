#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14055dc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140305b90.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14112ff80.h"
#include "unsorted/144fdef30.h"

void sub_14055dc80(struct s_14055dc80_0 *a1, uint8_t a2)
{
    struct s_14112ff80_0 *v1;

    if (__builtin_expect(!!((a2 & 0x10) != 0), 0)) {
        v1 = (struct s_14112ff80_0 *)sub_144fdf400(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_14055dcc0() != 0) {
                sub_14112ff80(v1); return;
            }
        }
    }
    return;
}

int8_t sub_14055dcc0(void)
{
    return ((*(uint8_t *)&g_14a1e886d != 0) | *(uint8_t *)&g_149e39e50) & 1;
}
