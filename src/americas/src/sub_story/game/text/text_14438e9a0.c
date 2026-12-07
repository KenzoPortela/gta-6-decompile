#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14438e9a0.h"

double sub_14438e9a0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    *(uint64_u *)a2 = v1;
    *(uint64_u *)(a2 + 8) = 0;
    return as_f64(v1);
}
