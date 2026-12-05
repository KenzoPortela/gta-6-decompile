#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141051f70.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/141051e60.h"

uint64_t sub_141051f70(uint32_t a1)
{
    struct s_141051f70_32 *v1;

    v1 = *(ptr_u *)&g_149ab12a8;
    if (((v1 != NULL) & (a1 != 0)) != 1) {
        return 0;
    }
    return sub_14014a7b0(v1->f0x88_32, v1->f0x90_64, a1);
}
