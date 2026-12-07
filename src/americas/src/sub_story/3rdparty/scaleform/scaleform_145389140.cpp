#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389140.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"

int32_t class_14619ce68::sub_145389140()
{
    uint64_t rdi;
    int32_t v1;
    void *v2, *v8;
    int64_t v3, v7, v9;
    struct s_145389140_32 *v4;
    uint64_t v5;
    uint32_t v6;

    v1 = this->f0x148_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)this->f0x140_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_145389140_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == (uint64_t)v3) {
            return 0;
        }
    }
    v5 = sub_1406fb210(((struct s_14003aff0_32 *)(sub_1406fb1e0(this->f0xf20_8, this->f0xf80_16, ((struct s_140051bc0_1 *)(((char *)((void *)v4)) + 8))))));
    v6 = (rdi & 0xffffffffffffff00) | 1;
    for (;;) {
        if ((uint8_t)v5 != 0) {
            return v6;
        }
        v4 = (struct s_145389140_32 *)v4->f0xa0_64;
        if (v4 != NULL) goto continue_b12;
        v7 = (int32_t)this->f0x148_32;
        v8 = (void *)this->f0x140_64;
        v9 = (int32_t)v3;
        do {
            v3 = v9 + 1;
            if (v3 >= v7) {
                return 0;
            }
            v4 = ((struct s_145389140_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) + 8)));
            v9 = v3;
        } while (v4 == NULL);
    continue_b12:
        v5 = sub_1406fb210(((struct s_14003aff0_32 *)(sub_1406fb1e0(this->f0xf20_8, this->f0xf80_16, ((struct s_140051bc0_1 *)(((char *)((void *)v4)) + 8))))));
    }
}
