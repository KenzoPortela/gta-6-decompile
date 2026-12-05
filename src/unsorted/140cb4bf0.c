#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cb4bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140cb4c50.h"
#include "unsorted/144f9fd70.h"

void sub_140cb4bf0(struct s_140cb4bf0_0 *a1)
{
    struct s_140cb4bf0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140cb4bf0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_140cb4c50(a1, 0xffeeade4); return;
    }
    v2 = v1->f0x163c_32;
    if (v2 == 0) {
        sub_140cb4c50(a1, 0xffeeade4); return;
    }
    v3 = 0;
    while (*(uint32_u *)((void *)v1 + v3 + 5696) != 0xffeeade4) {
        v3 = v3 + 4;
        if ((uint64_t)v2 << 2 == v3) {
            sub_140cb4c50(a1, 0xffeeade4); return;
        }
    }
    return;
}
