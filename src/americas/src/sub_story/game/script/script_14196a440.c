#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196a440.h"

void sub_14196a440(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 6;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
        v1 = v1 + 1;
    } while (v1 != 43);
    return;
}
