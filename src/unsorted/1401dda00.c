#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401dda00.h"
#include "unsorted/140001000.h"
#include "unsorted/1401dda30.h"
#include "unsorted/145162130.h"

struct s_1401dda00_16 *sub_1401dda00(uint32_t a1)
{
    struct s_1401dda00_16 *v1;

    v1 = (struct s_1401dda00_16 *)sub_145162130(a1);
    if (v1 == NULL || (v1->f0x59_8 & 2) == 0) {
        return v1;
    }
    return sub_1401dda30(v1);
}
