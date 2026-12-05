#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140674970.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"

int8_t sub_140674970(void)
{
    bool v1;

    v1 = (uint32_t)sub_140674990() != 0;
    return v1;
}

int32_t sub_140674990(void)
{
    uint32_t v1;

    sub_140004b40(&g_149dd7d20);
    v1 = *(uint32_u *)&g_149dd7d14;
    sub_144d9dab0(&g_149dd7d20);
    return v1;
}
