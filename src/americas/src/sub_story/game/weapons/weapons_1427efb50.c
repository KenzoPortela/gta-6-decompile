#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1427efb50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d822a0.h"

void sub_1427efb50(void *a1, struct s_1427efb50_1 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 32;
    if (__builtin_expect(!!(*(uint64_u *)v1 == 0), 1)) {
        *(ptr_u *)v1 = a2;
    }
    return;
}
