#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f64cf0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

uint64_t class_1463a02f0::vf24()
{
    uint16_t v1, v7;
    uint64_t v2, v4, v5, v6, v9, v10;
    void *v3, *v8, *v11;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x20_64;
        v2 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v4 + 8;
            v6 = *(uint64_u *)(((char *)(v3)) + v4) + 32;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfb;
            v4 = v5;
        } while (v2 != v4);
    }
    v7 = this->f0x18_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x10_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            v2 = VCALL(v11, 24)(v11);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return v2;
}
