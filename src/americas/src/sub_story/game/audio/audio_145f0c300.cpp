#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c300.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

int32_t class_1465f7140::vf3()
{
    void *v1, *v5;
    int32_t v2;
    uint32_t v3;
    int64_t v4;

    v1 = (void *)this->f0x278_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint64_t)(this->f0x11_8 * this->f0x280_32) << 1);
    }
    this->f0x230_32 = 0;
    v2 = this->f0xa0_32;
    if (v2 < 1) {
        v3 = v2;
        this->f0x284_8 = 0;
        return v3;
    }
    v4 = 0;
    v3 = v2;
    do {
        v5 = *(ptr_u *)(((char *)((void *)this)) + (v4 << 3) + 32);
        if (v5 != NULL) {
            *(uint128_t *)(((char *)(v5)) + 32) = 0;
            v3 = this->f0xa0_32;
        }
        v4 = v4 + 1;
    } while (v4 < (int32_t)v3);
    this->f0x284_8 = 0;
    return v3;
}
