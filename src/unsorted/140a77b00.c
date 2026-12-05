#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a77b00.h"
#include "unsorted/140447ab0.h"
#include "unsorted/140a77b30.h"
#include "unsorted/140fac130.h"

struct s_140fac130_0 *sub_140a77b00(struct s_140fac130_0 *a1, struct s_140a77b30_0 *a2)
{
    if ((void *)a1 != a2) {
        sub_140fac130(a1, a2);
        sub_140a77b30(a2);
    }
    return a1;
}
