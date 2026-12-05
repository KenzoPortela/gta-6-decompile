#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a5a0b0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140a59fd0.h"
#include "unsorted/1414ea9b0.h"

void sub_140a5a0b0(uint32_t a1)
{
    uint64_t v1;
    struct s_1414ea9b0_0 *v2;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_14759a118;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_1414ea9b0(v2, 0);
        *(uint64_u *)v1 = 0;
    }
    return;
}
