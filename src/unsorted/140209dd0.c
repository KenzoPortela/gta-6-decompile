#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140209dd0.h"
#include "unsorted/1401a2420.h"

float sub_140209dd0(struct s_140209dd0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x14_32;
    }
    return as_f32(v1);
}
