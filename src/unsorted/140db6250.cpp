#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db6250.h"
#include "unsorted/140127220.h"
#include "unsorted/140db62b0.h"

int8_t class_146627e80::vf32()
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = this->f0x644_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x648_64;
        v4 = sub_140db62b0(((struct s_140db62b0_0 *)(*(uint64_u *)v3)));
        if ((uint8_t)v4 != 0) {
            v2 = 1;
        } else {
            v5 = (uint64_t)v1 - 1;
            v6 = 0;
            for (;;) {
                if (v5 == v6) {
                    v6 = v1;
                    break;
                }
                v4 = sub_140db62b0(((struct s_140db62b0_0 *)(*(uint64_u *)(((char *)(v3)) + (v6 << 3) + 8))));
                v6 = v6 + 1;
                if ((uint8_t)v4 != 0) break;
            }
            v2 = v6 < v1;
        }
    }
    return v2;
}
