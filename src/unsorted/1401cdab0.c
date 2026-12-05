#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401cdab0.h"
#include "unsorted/1425d7730.h"

uint64_t sub_1401cdab0(uint8_t a1)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return sub_1401cdad0();
    }
    if (a1 == 1) {
        return sub_1425d7730();
    }
    return 0;
}

uint64_t sub_1401cdad0(void)
{
    return *(uint64_u *)&g_147663c78;
}
