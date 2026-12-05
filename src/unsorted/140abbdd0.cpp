#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140abbdd0.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140151c40.h"
#include "unsorted/144e7f410.h"
#include "unsorted/14517acc0.h"

void class_146568df0::vf107(uint32_t a2)
{
    struct s_140abbdd0_32 *v1;
    void *v2;

    v1 = (struct s_140abbdd0_32 *)this->f0x9bb0_64;
    sub_14517acc0(v1, a2, 0);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v2 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
        sub_140037a50(v2, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
