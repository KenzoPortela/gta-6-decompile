#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4130.h"

void sub_145ef4130(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint64_u *)a1 != a2), 0)) {
        *(uint64_u *)a1 = a2;
    }
    return;
}
