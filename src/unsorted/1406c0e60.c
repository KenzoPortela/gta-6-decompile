#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c0e60.h"
#include "unsorted/1406c0e90.h"

int32_t sub_1406c0e60(uint32_t a1)
{
    struct s_1406c0e60_32 *v1;
    uint32_t v2;

    v1 = (struct s_1406c0e60_32 *)sub_1406c0e90(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x76_8 & 2) >> 1;
    }
    return v2;
}
