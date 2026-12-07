#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f152e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

uint64_t class_146402480::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    if (this->f0x5e0_32 != 0) {
        sub_140255b70();
        this->f0x5e0_32 = 0;
    }
    this->f0x5e4_8 = 0;
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x3f8_32 = 0;
    v4 = this->f0x5c0_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 1072;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (v8 != NULL) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x5c0_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x5cc_64 = 0xff7fffff00000000;
    this->f0x5d4_16 = 0;
    return 0xff7fffff00000000;
}
