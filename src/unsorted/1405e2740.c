#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e2740.h"
#include "unsorted/140134cd0.h"

void sub_1405e2740(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1476b48e0;
    if (v1 != NULL) {
        VCALL(v1, 20)(v1);
        v2 = *(ptr_u *)&g_1476b48f8;
        if (v2 != NULL) {
            VCALL(v2, 20)(v2); return;
        }
    }
    return;
}
