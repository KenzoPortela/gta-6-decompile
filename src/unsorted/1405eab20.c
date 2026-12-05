#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405eab20.h"

void sub_1405eab20(void *a1)
{
    sub_1405eab30(a1); return;
}

int8_t sub_1405eab30(void *a1)
{
    if (*(uint8_t *)(a1 + 48) == 2) {
        if (__builtin_expect(!!((uint8_t)(*(uint8_t *)(a1 + 250) - 12) < 3), 0)) {
            return 3;
        }
    }
    return 2;
}
