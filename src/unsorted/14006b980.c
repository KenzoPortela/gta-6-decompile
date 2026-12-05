#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006b980.h"
#include "unsorted/140007d70.h"
#include "unsorted/14001a900.h"
#include "unsorted/144db7b80.h"

float sub_14006b980(struct s_14006b980_0 *a1)
{
    uint32_t v1;
    struct s_14006b980_33 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14006b980_33 *)sub_144db7b80(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x70_32;
        }
    }
    return as_f32(v1);
}
