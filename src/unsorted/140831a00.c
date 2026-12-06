#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140831a00.h"
#include "unsorted/140004380.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1426eb9d0.h"

void sub_140831a00(struct s_140831a00_0 *a1)
{
    uint8_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = atomic_xchg8((uint64_t)&a1->f0xf0_8, 1);
    if ((v1 & 1) == 0) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1426eb9d0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
