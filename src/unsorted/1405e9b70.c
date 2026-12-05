#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e9b70.h"
#include "unsorted/1405e9800.h"

int8_t sub_1405e9b70(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dec4a8;
}
