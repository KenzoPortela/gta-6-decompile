#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a2050.h"

int8_t sub_1402a2050(void *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)(a1 + 769) = *(uint8_t *)a2;
    *(uint8_t *)(a1 + 770) = *(uint8_t *)(a2 + 4);
    *(uint8_t *)(a1 + 771) = *(uint8_t *)(a2 + 8);
    *(uint8_t *)(a1 + 772) = *(uint8_t *)(a2 + 12);
    *(uint8_t *)(a1 + 773) = *(uint8_t *)(a2 + 16);
    *(uint8_t *)(a1 + 774) = *(uint8_t *)(a2 + 20);
    *(uint8_t *)(a1 + 775) = *(uint8_t *)(a2 + 24);
    *(uint8_t *)(a1 + 776) = *(uint8_t *)(a2 + 28);
    *(uint8_t *)(a1 + 777) = *(uint8_t *)(a2 + 32);
    *(uint8_t *)(a1 + 778) = *(uint8_t *)(a2 + 36);
    v1 = *(uint8_t *)(a2 + 40);
    *(uint8_t *)(a1 + 779) = v1;
    return v1;
}
