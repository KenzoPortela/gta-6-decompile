#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9c4b0.h"
#include "unsorted/140737730.h"

void *sub_140d9c4b0(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_140d9c4b0_32 *v4;
    uint32_t local_3c;

    v1 = *(uint16_u *)&g_148012938;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148012930;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4 == NULL) goto continue_b5;
        if (*(uint32_u *)(v4->f0x10_64 + 8) == a1) {
            VCALL(v4, 2)(v4, &local_3c);
            if (local_3c == a2) {
                return (void *)v4;
            }
        }
    continue_b5:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return NULL;
}
