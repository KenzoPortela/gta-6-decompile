#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141147720.h"
#include "unsorted/14067f230.h"
#include "unsorted/14168dba0.h"

uint64_t class_14671cbe0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba00;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de62d8 + 104));
        *(uint64_u *)&g_14abbba00 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
