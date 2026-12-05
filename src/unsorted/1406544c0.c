#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406544c0.h"

int16_t sub_1406544c0(void *a1, void *a2)
{
    uint16_t v1;

    v1 = *(uint16_u *)a1;
    *(uint16_u *)a1 = *(uint16_u *)a2;
    *(uint16_u *)a2 = v1;
    return v1;
}
