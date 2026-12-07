#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a00c0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

void class_14663e8c0::vf0(uint64_t a2, fn_t a3)
{
    uint64_t v1, v2, v6, v7, v9, v10, v11, v12;
    void *v3, *v4, *v5, *v13, *v14;
    int64_t v8;
    uint32_t v15;

    v1 = this->f0x40_64;
    v2 = 40;
    while (v1 != 0) {
        v3 = (void *)(this->f0x38_64 + v2);
        if (*(uint64_u *)v3 != 0) {
            a3(a2, v3);
        }
        v4 = ((char *)(v3)) - 16;
        if (*(uint64_u *)v4 != 0) {
            a3(a2, v4);
        }
        v5 = ((char *)(v3)) - 8;
        if (*(uint64_u *)v5 != 0) {
            a3(a2, v5);
        }
        v2 = v2 + 64;
        v1 = v1 - 1;
    }
    if (this->f0xa0_64 != 0) {
        a3(a2, ((char *)((void *)this)) + 160);
    }
    if (this->f0xa8_64 != 0) {
        a3(a2, ((char *)((void *)this)) + 168);
    }
    v6 = this->f0xc0_64 + 32;
    v7 = this->f0xc8_64;
    v8 = v6 - v7;
    if (v6 == v7) {
        return;
    }
    v9 = v8 >> 5;
    v10 = 24;
    v11 = 0;
    v12 = v9 + (v9 == 0);
    do {
        v13 = (void *)this->f0xc8_64;
        v14 = ((char *)(v13)) + v10;
        v15 = *(uint32_u *)(((char *)(v14)) - 24) & 0x1f;
        if (v15 - 11 > 1) {
            if (v15 - 13 > 1 || *(uint64_u *)v14 == 0) goto continue_b20;
        } else {
            if (*(uint64_u *)(((char *)(v14)) - 8) == 0) goto continue_b20;
            v14 = ((char *)(v13)) + (v11 << 5) + 16;
        }
        a3(a2, v14);
    continue_b20:
        v10 = v10 + 32;
        v11 = v11 + 1;
        v12 = v12 - 1;
    } while (v12 != 0);
    return;
}
