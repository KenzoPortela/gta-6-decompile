#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140030cf0.h"

int8_t sub_140030cf0(void *a1)
{
    uint8_t v1;
    void *v2;

    v1 = 2 - (*(uint8_t *)(a1 + 4884) == 0);
    v2 = a1 + 4894;
    *(uint8_t *)v2 = *(uint8_t *)v2 | v1;
    return v1;
}
