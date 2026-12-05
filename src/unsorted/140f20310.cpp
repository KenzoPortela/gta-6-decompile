#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f20310.h"
#include "unsorted/140006c10.h"
#include "unsorted/140a825c0.h"
#include "unsorted/140a825e0.h"

void class_146477240::vf4()
{
    struct s_140a825e0_0 *v1;

    v1 = (struct s_140a825e0_0 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_140f20350(v1, this->f0x24_32, this->f0x20_32);
    sub_140a825e0(((struct s_140006c10_32 *)(this->f0x18_64)), this->f0x24_32); return;
}

int32_t sub_140f20350(void *a1, int32_t a2, uint32_t a3)
{
    *(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2)) = a3;
    return a2;
}
