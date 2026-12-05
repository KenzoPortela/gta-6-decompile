#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a53050.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1403dbdf0.h"
#include "unsorted/142bca650.h"

void sub_140a53050(struct s_142bca650_0 *a1, struct s_1403dbe00_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint8_t local_28[32];

    if (a1 != NULL) {
        v1 = a6;
        v2 = a5;
        *(v256_u *)local_28 = *(v256_u *)a4;
        sub_142bca650(a1, a2, a3, local_28, v2, v1);
    }
    return;
}
