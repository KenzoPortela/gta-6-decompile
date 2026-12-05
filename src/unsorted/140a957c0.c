#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a957c0.h"
#include "unsorted/1400b4580.h"

uint64_t sub_140a957c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1476b3f70;
    if (v1 == 0) {
        return 0xffffffff;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 80))(v1);
}
