#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140040480.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

void *sub_140040480(struct s_140040480_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140040480_32 *v4;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0xac_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 176);
            if (v4->f0x24_32 == a2) {
                sub_144d9dab0(v1);
                return (void *)v4;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    v4 = NULL;
    sub_144d9dab0(v1);
    return (void *)v4;
}
