#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140d11850.h"
#include "unsorted/144fc0620.h"

int32_t sub_14003eee0(uint32_t a1, struct s_140d15620_1 *a2)
{
    struct s_14003eee0_32 *v1;

    v1 = (struct s_14003eee0_32 *)sub_144fc0920(a1);
    if (v1 != NULL) {
        return sub_140d153c0(v1->f0x14_32, v1->f0x18_64, a2);
    }
    return 0;
}
