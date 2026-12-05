#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14042acf0.h"
#include "unsorted/140392950.h"
#include "unsorted/14042ad70.h"

int32_t class_1466264d0::vf17(uint64_t a2, uint128_t a3, uint8_t a4)
{
    struct s_14042ad70_0 *v1;
    struct s_14042ad70_0 *v2;

    v1 = (struct s_14042ad70_0 *)this->f0x578_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14042ad70(v1, a2, a3) != 0) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    }
    if (a4 != 0) {
        v2 = (struct s_14042ad70_0 *)this->f0x580_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_14042ad70(v2, a2, a3) != 0) {
                return ((uint64_t)this & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
