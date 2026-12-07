#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e94c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

uint64_t class_146402420::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    if (__builtin_expect(!!(this->f0x920_32 != 0), 0)) {
        sub_140255b70();
        this->f0x920_32 = 0;
    }
    this->f0x924_8 = this->f0x924_8 & 0xfe;
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x638_32 = 0;
    v4 = this->f0x900_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 1648;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x900_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x90c_64 = 0xff7fffff00000000;
    this->f0x914_16 = 0;
    return 0xff7fffff00000000;
}
