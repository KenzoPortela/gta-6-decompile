#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410c5060.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1410c5060(void)
{
    return sub_1410c5070();
}

uint64_t sub_1410c5070(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146b65080;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return sub_140c884b0(&g_146b65080, sub_1408cefd0);
    }
    return v1;
}
