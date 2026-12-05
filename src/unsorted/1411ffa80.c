#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ffa80.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"

uint64_t sub_1411ffa80(void)
{
    return sub_1411ffa90();
}

uint64_t sub_1411ffa90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146cd8e18;
    if (v1 == 0) {
        return sub_140c884b0(&g_146cd8e18, sub_1407e13d0);
    }
    return v1;
}
