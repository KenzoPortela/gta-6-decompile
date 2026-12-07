#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143423450.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void class_1464025a0::sub_143423450()
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(this->f0x30_32);
    this->f0x36_16 = 0;
    this->f0x38_32 = 0;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x34_16 << 6);
        if (this->f0x34_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x18_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x34_16);
        }
    }
    return;
}
