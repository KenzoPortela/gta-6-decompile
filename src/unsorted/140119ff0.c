#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140119ff0.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451ccf50.h"

void sub_140119ff0(uint32_t a1)
{
    uint64_t v1;

    sub_140004b40(&g_14895e1f8);
    v1 = a1 + (uint64_t)g_14895e240;
    if (*(uint8_t *)v1 == 0) {
        sub_1451ccf50();
        *(uint8_t *)v1 = 1;
    }
    sub_144d9dab0(&g_14895e1f8); return;
}
