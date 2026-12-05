#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140982620.h"
#include "unsorted/1400856c0.h"

void *sub_140982620(uint32_t a1)
{
    uint16_t v1, v5;
    void *v2, *v3, *v6, *v8;
    struct s_140982620_32 *v4;
    uint64_t v7;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = v2;
    do {
        v4 = *(ptr_u *)v3;
        v5 = v4->f0x48_16;
        if (v5 == 0) goto continue_140982661;
        v6 = (void *)v4->f0x40_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if (*(uint32_u *)v8 == a1) {
                return v8;
            }
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
    continue_140982661:
        v3 = v3 + 16;
    } while ((uint64_t)v3 != ((uint32_t)v1 << 4) + (uint64_t)v2);
    return NULL;
}
