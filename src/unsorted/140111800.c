#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140111800.h"
#include "unsorted/140032520.h"
#include "unsorted/140dcb230.h"
#include "unsorted/144fbbf20.h"

uint64_t sub_140111800(uint32_t a1)
{
    struct s_140dcb230_1 *v1;

    v1 = (struct s_140dcb230_1 *)sub_144fbbf20(a1);
    sub_140dcb230(*(uint64_u *)(g_149188b40 + ((uint64_t)a1 << 3)), v1);
    return sub_140111830(a1);
}

uint64_t sub_140111830(uint32_t a1)
{
    return sub_144fbbf20(a1);
}
