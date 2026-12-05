#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140076ee0.h"
#include "unsorted/1400771c0.h"

int32_t sub_140076ee0(void)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_149274040;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_149274040;
        *(uint32_u *)&g_149274040 = 0;
        return v2;
    }
    v3 = (void *)g_149274044;
    do {
        v4 = (void *)sub_1400771c0(*(uint32_u *)v3, *(uint32_u *)(v3 + 4));
        if (v4 != NULL) {
            VCALL(v4, 29)(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v3 != ((uint64_t)v1 << 3) + (uint64_t)g_149274044);
    v2 = *(uint32_u *)&g_149274040;
    *(uint32_u *)&g_149274040 = 0;
    return v2;
}
