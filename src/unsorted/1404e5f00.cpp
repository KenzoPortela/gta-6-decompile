#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e5f00.h"
#include "unsorted/140040120.h"
#include "unsorted/1402a3ee0.h"
#include "unsorted/1452d8930.h"

int32_t class_14667ed10::vf41()
{
    uint16_t v1;
    struct s_1404e5f70_0 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = this->f0x128_16;
    if (v1 != 0) {
        v2 = (struct s_1404e5f70_0 *)this->f0x120_64;
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        for (;;) {
            v5 = (uint32_t)sub_1404e5f70(v2, (uint32_t)this->vt->vf36__purecall(this), ((struct s_140040120_33 *)(((char *)((void *)this)) + 144)));
            v4 = v4 > v5 ? v4 : v5;
            if (v3 == 56) {
                return v4;
            }
            v2 = ((struct s_1404e5f70_0 *)(((char *)((void *)v2)) + 56));
            v3 = v3 - 56;
        }
    }
    return 0;
}

int32_t sub_1404e5f70(struct s_1404e5f70_0 *a1, uint32_t a2, struct s_1404e5f70_2 *a3)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x28_32;
        v4 = a1->f0x2c_32;
        v5 = VCALL(v1, 8)(v1);
        v2 = sub_1452d8930(((void *)(a3->f0x0_64)), a3->f0x8_16, a2, (uint32_t)v5, v3, v4);
    }
    return v2;
}
