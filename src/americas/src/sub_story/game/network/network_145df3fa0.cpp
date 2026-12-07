#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df3fa0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void *class_1466c7160::sub_145df3fa0()
{
    void *v1, *v4, *v5, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v6;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)(v1)) + v3;
        for (;;) {
            v5 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   != 0) break;
            if (v3 == 8) {
                v1 = v4;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        }
        v6 = this->f0x14_32;
        v7 = v1;
        v1 = (void *)this->f0x18_64;
    } else {
        v6 = 0;
        v7 = v1;
    }
    if (__builtin_expect(!!((uint64_t)v7 != (uint64_t)v1 + (v6 << 3)), 0)) {
        v8 = *(ptr_u *)v7;
    } else {
        v8 = NULL;
    }
    return v8;
}
