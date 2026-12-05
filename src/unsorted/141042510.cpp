#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141042510.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140623dc0.h"

void class_146635100::vf13(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    void *v3;

    ((struct class_146635500 *)((struct class_146635500 *)this))->vf13(__noarg, __noarg, a4);
    v1 = this->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(this->f0xd8_64 + v2);
        if (v3 != NULL) {
            VCALL(v3, 13)(v3);
        }
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
