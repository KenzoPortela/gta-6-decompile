#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb1370.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_14589e990.h"

int8_t class_1465f72c0::vf1(uint32_t a2, void *a3)
{
    uint64_t v1, v2, v8;
    uint8_t v3, v4, v7;
    uint32_t v5;
    void *v6, *v9;

    this->f0x5e4_8 = this->f0x5e4_8 & 0xfd;
    this->f0x10_8 = a2;
    this->f0x8_64 = *(uint64_u *)a3;
    this->f0x11_8 = 0;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            if (__builtin_expect(!!((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v2 >> 6) << 3) + 8) >> (v2 & 0x3f)) & 1), 0)) {
                v4 = v3 + 1;
                this->f0x11_8 = v4;
                v3 = v4;
            }
            v5 = (uint32_t)v2 + 1;
            v2 = v5;
        } while (a2 != v5);
        v1 = v3;
    }
    memset(((char *)((void *)this)) + 480, 0, 512);
    v6 = (void *)sub_14589e990(16, v1 * 0x3148);
    memset(v6, 0, v1 * 0xc520);
    v7 = this->f0x11_8;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = ((char *)((void *)this)) + (v8 << 3);
            *(ptr_u *)(((char *)(v9)) + 352) = v6;
            *(ptr_u *)(((char *)(v9)) + 992) = ((char *)(v6)) + 0xaca0;
            v8 = v8 + 1;
            v6 = ((char *)(v6)) + 0xc520;
        } while (v7 != v8);
    }
    memset(((char *)((void *)this)) + 1120, 0, 384);
    *(v256_t *)(((char *)((void *)this)) + 320) = *(v256_t *)&g_14617d2c0;
    this->f0x5e0_32 = 0x3f000000;
    this->f0x5e4_8 = this->f0x5e4_8 & 0xfe;
    return 1;
}
