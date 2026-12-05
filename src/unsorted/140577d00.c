#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140577d00.h"
#include "unsorted/144fde830.h"

void sub_140577d00(void *a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_144fde940(&local_1c);
    sub_140577d30(a1, a2, local_1c); return;
}

int32_t sub_140577d30(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = a3 < a2 ? 0 : a3 - a2;
    return 0;
}
