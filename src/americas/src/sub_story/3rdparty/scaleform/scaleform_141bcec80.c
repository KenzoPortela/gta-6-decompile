#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcec80.h"

uint64_t sub_141bcec80(uint32_t a1)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8, *v10;
    uint64_t v3, v7;
    int64_t v9;

    v1 = *(uint16_u *)&g_147f0a738;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147f0a730;
    v3 = 0;
    do {
        v4 = v2 + v3 * 56;
        v5 = *(uint16_u *)(v4 + 16);
        if (v5 == 0) goto continue_141bcece7;
        v6 = *(ptr_u *)(v4 + 8);
        v7 = v5;
        v8 = v6;
        v9 = v5;
        do {
            v7 = v7 >> 1;
            v10 = v8 + v7 * 88;
            if (*(uint32_u *)v10 < a1) {
                v7 = ~v7 + v9;
                v8 = v10 + 88;
            }
            v9 = v7;
        } while (v9 > 0);
        if ((uint64_t)v8 != (uint64_t)v6 + (uint64_t)v5 * 88 && *(uint32_u *)v8 == a1) {
            return (uint64_t)v8 + 8;
        }
    continue_141bcece7:
        v3 = v3 + 1;
    } while (v3 != v1);
    return 0;
}
