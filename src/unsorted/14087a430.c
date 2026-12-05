#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14087a430.h"
#include "unsorted/140633110.h"
#include "unsorted/14168dba0.h"

uint64_t class_14671c9d0__vf4_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8f8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de5888 + 104));
        *(uint64_u *)&g_14abbb8f8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
