#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140070370.h"
#include "unsorted/140070340.h"

int8_t class_146483000::vf1(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v8;
    uint8_t v2, v10;
    void *v4;
    uint64_t v6, v7;
    bool v9;

    if (a3 == 1) {
        if (this->f0x10_32 < a2) {
            return 0;
        }
    } else if (this->f0xc_32 < a2) {
        return 0;
    }
    v1 = this->f0x8_32;
    v2 = 1;
    if ((int32_t)v1 < 0) {
        return v2;
    }
    v3 = this->f0x1c_32;
    if (v3 < v1 || v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x20_64;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = sub_140070340(((struct class_14647b780 *)(*(uint64_u *)(((char *)(v4)) + v6))));
        v8 = v5 + 1;
        v9 = (uint32_t)v7 <= a2;
        v10 = v9 | (v8 < v1);
        v2 = v10;
        if (v10 != 1) {
            return v2;
        }
        if (((uint64_t)v3 << 3) - 8 != v6) {
            v5 = v9 ? v5 : v8;
            v6 = v6 + 8;
        } else {
            break;
        }
    }
    return v2;
}
