#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c9a50.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141bbc9f0.h"

struct s_1406c9a50_16 *sub_1406c9a50(void)
{
    struct s_1406c9a50_16 *v1;

    v1 = (struct s_1406c9a50_16 *)sub_1406c9a90();
    if (v1->f0x2d4_8 == 1) {
        return sub_141bbc9f0(*(uint64_u *)&g_149aae570, 0, 0x2ad2e446, 1.0f);
    }
    return v1;
}

uint64_t sub_1406c9a90(void)
{
    struct class_146194cc0 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    return v1->vt->vf9(v1);
}
