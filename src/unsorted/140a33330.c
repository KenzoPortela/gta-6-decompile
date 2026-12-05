#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a33330.h"

int8_t sub_140a33330(void *a1, int32_t a2)
{
    return *(uint8_t *)(a1 + ((int64_t)a2 << 2) + 8) & 1;
}
