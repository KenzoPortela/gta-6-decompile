#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406d8c40.h"
#include "unsorted/1401cda80.h"
#include "unsorted/144e332b0.h"
#include "unsorted/145087a20.h"

void sub_1406d8c40(void)
{
    sub_1406d8c50(); return;
}

void sub_1406d8c50(void)
{
    int32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1401cda80();
    *(uint32_u *)&g_1474fb698 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)sub_144e333d0(((int64_t)v1 << 3) + ((int64_t)v1 << 4), 0, 1, 0);
    *(ptr_u *)&g_1474fb690 = v2;
    sub_145087a20(v2); return;
}
