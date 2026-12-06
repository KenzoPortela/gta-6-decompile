#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140963260.h"

uint64_t sub_140963260(void *a1, void *a2, void *a3)
{
    return memmove(a3, a1, a2 - (uint64_t)a1);
}
