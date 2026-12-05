#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406bd2c0.h"
#include "unsorted/140661a20.h"
#include "unsorted/14168dba0.h"

uint64_t class_14671d4c0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbaf0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dec808 + 104));
        *(uint64_u *)&g_14abbbaf0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
