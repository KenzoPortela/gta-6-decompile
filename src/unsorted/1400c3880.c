#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c3880.h"

void sub_1400c3880(uint64_t a1, void *a2, fn_t a3)
{
    if (a2 == NULL) {
        a3(5, a1); return;
    }
    a3(a2, 5, a1); return;
}
