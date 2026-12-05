#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cb4c50.h"
#include "unsorted/140001000.h"
#include "unsorted/1435ffff0.h"
#include "unsorted/144f9fd70.h"

int8_t sub_140cb4c50(struct s_140cb4c50_0 *a1, uint32_t a2)
{
    struct s_140cb4c50_32 *v1;
    uint32_t v2;

    v1 = (struct s_140cb4c50_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x163c_32;
        if (v2 != v1->f0x1638_32) {
            v1->f0x163c_32 = v2 + 1;
            *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 2) + 5696) = a2;
            sub_1435ffff0(a1, a2);
            return 1;
        }
    }
    return 0;
}
