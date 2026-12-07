#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141308710.h"
#include "americas/src/sub_story/game/peds/peds_1413087c0.h"

void class_14632d990::vf1(void *a2)
{
    ((struct class_14632d9b0 *)((struct class_14632d9b0 *)this))->vf1(a2); return;
}

void class_14632d9b0::vf1(void *a2)
{
    uint16_t v1, v4, v8;
    void *v2, *v5, *v9;
    uint64_t v3, v6, v7, v10;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        do {
            sub_1413087c0(v2, 2, a2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    v4 = this->f0x30_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x28_64;
        v6 = (uint32_t)v4 << 3;
        for (;;) {
            sub_1413087c0(v5, 1, a2);
            v5 = ((char *)(v5)) + 8;
            v7 = v6 - 8;
            if (v6 == 8) break;
            v6 = v7;
        }
    }
    v8 = this->f0x20_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = (uint32_t)v8 << 3;
        do {
            sub_1413087c0(v9, 0, a2);
            v9 = ((char *)(v9)) + 8;
            v10 = v10 - 8;
        } while (v10 != 0);
    }
    return;
}
