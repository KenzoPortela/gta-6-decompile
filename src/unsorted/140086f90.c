#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140086f90.h"
#include "unsorted/140fea440.h"
#include "unsorted/14405d370.h"
#include "unsorted/145283330.h"

uint64_t sub_140086f90(struct s_145283330_0 *a1, void *a2, uint64_t a3)
{
    struct s_14405d370_0 *v1;

    v1 = (struct s_14405d370_0 *)sub_145283330(a1, a2);
    if (v1 == NULL) {
        return a3;
    }
    return sub_14405d370(v1);
}
