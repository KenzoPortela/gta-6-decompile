#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140014c20.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1451a42f0.h"

struct s_140aeb590_16 *sub_140aeb590(uint32_t a1, uint32_t a2, struct s_1451a42f0_0 *a3)
{
    struct s_140aeb590_16 *v1;

    v1 = (struct s_140aeb590_16 *)sub_1451a42f0(a3, a2 == 0 ? a1 : a2);
    v1->f0x8_32 = a1;
    return v1;
}
