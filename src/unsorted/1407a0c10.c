#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407a0c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1407a0c50.h"
#include "unsorted/145069f10.h"

struct s_1407a0c10_16 *sub_1407a0c10(uint32_t a1, float a2)
{
    struct s_1407a0c10_16 *v1;

    v1 = (struct s_1407a0c10_16 *)sub_1407a0c50(sub_14506c3d0(a1));
    if (v1 != NULL) {
        v1->f0x178_32 = as_u32(a2);
    }
    return v1;
}
