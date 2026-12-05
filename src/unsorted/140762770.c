#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140762770.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401efca0.h"
#include "unsorted/1407627c0.h"
#include "unsorted/1412262c0.h"
#include "unsorted/144e3bfa0.h"

void sub_140762770(struct s_140762770_0 *a1, uint32_t a2)
{
    uint32_t local_c;

    local_c = a2;
    if (a1->f0x0_64 == 0) {
        sub_141226420(a1, a2);
    } else if (a1->f0x2a_16 < a2) {
        sub_1407627c0(a1, a2);
    }
    sub_1401ddf90(*(uint64_u *)sub_144e3bfa0(a1), &local_c);
    return;
}
