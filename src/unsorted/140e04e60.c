#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e04e60.h"
#include "unsorted/14012d480.h"
#include "unsorted/145307e30.h"

uint64_t sub_140e04e60(uint32_t a1, struct s_145309310_1 *a2)
{
    struct s_140e04e60_32 *v1;

    v1 = (struct s_140e04e60_32 *)sub_145309310(a1, a2);
    if (v1 != NULL) {
        v1 = (struct s_140e04e60_32 *)v1->f0x8_64;
    }
    return (uint64_t)v1;
}
