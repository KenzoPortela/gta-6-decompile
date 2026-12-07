#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d85ed0.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140d85f50.h"
#include "unsorted/141ac9a10.h"
#include "unsorted/145171f20.h"
#include "unsorted/14525fbb0.h"

uint64_t class_14670d520::vf3()
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140d85f20(((struct s_140006c10_32 *)(this)));
    v1 = this->f0x8_32;
    if (v1 != 0) {
        if ((uint8_t)sub_145171f20(v1) != 0) {
            sub_140d85f50(this->f0x8_32);
        }
    }
    sub_14525fbb0(&local_18);
    v2 = local_18;
    this->f0x8_64 = v2;
    return v2;
}

void sub_140d85f20(struct s_140d85f20_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        sub_141ac9a40(v1, 1);
        a1->f0xc_32 = 0;
    }
    return;
}
