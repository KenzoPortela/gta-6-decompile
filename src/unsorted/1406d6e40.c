#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406d6e40.h"
#include "unsorted/140014c20.h"
#include "unsorted/140040120.h"

void *sub_1406d6e40(uint32_t a1)
{
    struct s_1406d6e40_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_1406d6e40_33 *v5;

    v1 = *(ptr_u *)&g_14929b300;
    if (((a1 != 0) & (v1 != NULL)) != 1) {
        return NULL;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 != NULL && v5->f0x8_32 == a1) {
            return (void *)v5;
        }
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return NULL;
}
