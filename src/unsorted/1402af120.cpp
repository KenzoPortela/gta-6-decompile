#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402af120.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141cc8010.h"
#include "unsorted/144d9edb0.h"

void class_146208150::sub_1402af120(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_1c;

    if ((~a3 & 0x3fffff) == 0) {
        v1 = 0xfffffff;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_1c, a3);
        v1 = local_1c;
    }
    sub_141cc8010(((struct s_1402af170_0 *)(this)), a2, v1); return;
}
