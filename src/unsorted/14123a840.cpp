#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14123a840.h"
#include "unsorted/14044b180.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1405731a0.h"
#include "unsorted/1408a0210.h"
#include "unsorted/140c516c0.h"

__regs_t class_14653f5f0::vf5(uint64_t a2, uint128_t a3, struct s_14048a690_39 *a4)
{
    struct s_140573450_0 *v1;
    uint128_t v2;

    v1 = (struct s_140573450_0 *)((void * (*)(FD_ANYARGS))sub_1408a0540)(this, a4, 1, a3,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(this->sub_140c52060(v1, a3));
}
