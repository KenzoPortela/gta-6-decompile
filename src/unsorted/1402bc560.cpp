#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402bc560.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140032130.h"
#include "unsorted/145159190.h"
#include "unsorted/14515ba70.h"

uint64_t class_14663cdd0::vf19(float a2)
{
    struct s_1402bc560_32 *v1;

    v1 = (struct s_1402bc560_32 *)sub_145159650(((struct class_14663d2d0 *)(this)));
    if (v1 != NULL) {
        v1 = (struct s_1402bc560_32 *)sub_145159620(v1);
        if (v1->f0x8_16 == 3) {
            v1 = (struct s_1402bc560_32 *)sub_14515ba70(((struct s_14025e3c0_34 *)(this->f0x48_64)), 16);
            *(float_u *)(((char *)((void *)v1)) + 152) = a2;
        }
    }
    return (uint64_t)v1;
}
