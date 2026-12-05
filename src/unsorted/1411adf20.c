#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411adf20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1406d1420.h"
#include "unsorted/1407f0610.h"
#include "unsorted/142111d10.h"

void sub_1411adf20(struct s_1411adf20_0 *a1, void *a2, uint8_t a3)
{
    struct s_1406d1420_1 *v1;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = (struct s_1406d1420_1 *)sub_1407f0610(a1, *(uint32_u *)a2);
    sub_142111d10(a1->f0x50_64 + 224, v1, *(uint32_u *)a2, a3); return;
}
