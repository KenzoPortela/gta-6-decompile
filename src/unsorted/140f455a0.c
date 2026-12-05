#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f455a0.h"
#include "unsorted/1406e1720.h"
#include "unsorted/1415dd550.h"

uint64_t sub_140f455a0(int8_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = (int64_t)a1 * 48;
    v2 = (void *)g_14856e550 + v1;
    if (*(uint8_t *)v2 == 1) {
        sub_1415dfb70(v2);
        v1 = (uint64_t)1 << (a1 & 0x3f);
        *(uint64_u *)&g_146b15f80 = *(uint64_u *)&g_146b15f80 | v1;
    }
    return v1;
}
