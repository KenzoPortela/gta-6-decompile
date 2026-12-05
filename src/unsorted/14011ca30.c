#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011ca30.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"

void sub_14011ca30(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144ef6110(a2);
    if (v1 != 0) {
        if ((*(uint8_t *)(sub_144ef6100(v1) + 14) & 0x40) != 0) {
            v2 = (void *)&g_148fdfc2c;
            *(uint32_u *)a1 = *(uint32_u *)v2;
            return;
        }
    }
    v2 = (void *)&g_148fdfc24;
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return;
}
