#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d2b4e0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14018ab90.h"
#include "unsorted/144dd9c70.h"

int8_t class_1464843c0::vf5()
{
    struct s_140d2b4e0_32 *v1, *v7, *v8, *v9;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_140d2b4e0_33 *v5;

    if (this->f0x20_64 == 0) {
        return 1;
    }
    v1 = (struct s_140d2b4e0_32 *)this->f0x28_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5 == NULL) goto continue_b8;
        v6 = (void *)this->f0x20_64;
        v7 = (struct s_140d2b4e0_32 *)VCALL(v6, 44)(v6);
        if (v7 == NULL) goto continue_b8;
        v8 = (struct s_140d2b4e0_32 *)VCALL(v7, 44)(v7);
        if (v8 == NULL) goto continue_b8;
        v9 = (struct s_140d2b4e0_32 *)sub_144dd9c70(v8, v5->f0x4_32);
        if (v9 != NULL) {
            VCALL(v9, 12)(v9, v5->f0x0_32, v5->f0x8_32);
        }
    continue_b8:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return 1;
}
