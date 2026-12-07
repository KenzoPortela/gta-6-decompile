#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d58940.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

uint64_t class_14640aea0::vf9()
{
    uint32_t v1, v5, v8;
    void *v2, *v6, *v9;
    uint64_t v3, v4, v7;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v4 = v3 - 48;
            if (v3 == 48) break;
            v3 = v4;
        }
    }
    this->f0x24_32 = 0;
    this->f0x128_32 = 0;
    v5 = this->f0x270_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 352;
        v7 = 0;
        v8 = v5;
        do {
            *(uint64_u *)v6 = 0;
            v9 = *(ptr_u *)(((char *)(v6)) - 8);
            if (v9 != NULL) {
                VCALL(v9, 3)(v9);
                v8 = this->f0x270_32;
            }
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 64;
        } while (v7 < v8);
    }
    this->f0x27c_64 = 0xff7fffff00000000;
    this->f0x284_16 = 0;
    return 0xff7fffff00000000;
}
