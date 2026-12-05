#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f34e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1407f33b0.h"
#include "unsorted/144204540.h"

void class_1465c2c70::vf5()
{
    void *v1, *v4, *v8, *v9;
    v256_t v2, v7, v10;
    uint32_t v3;
    uint64_t v5;
    struct s_1407f34e0_32 *v6;
    uint8_t local_58[48];

    v1 = (void *)this->f0x10_64;
    v2 = *(v256_u *)v1;
    *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v1)) + 16);
    *(v256_u *)local_58 = v2;
    v3 = this->f0x54_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x58_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            v7 = *(v256_u *)local_58;
            v8 = *(ptr_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3));
            *(v256_u *)(((char *)(v8)) + 48) = *(v256_u *)&local_58[16];
            *(v256_u *)(((char *)(v8)) + 32) = v7;
            sub_144206f10(v6);
            v5 = v5 + 8;
            v9 = *(ptr_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3));
            v10 = *(v256_u *)(((char *)(v9)) + 80);
            *(v256_u *)&local_58[16] = *(v256_u *)(((char *)(v9)) + 96);
            *(v256_u *)local_58 = v10;
            if ((uint64_t)v3 << 3 == v5) break;
        }
    }
    return;
}
