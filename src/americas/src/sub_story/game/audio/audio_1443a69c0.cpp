#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a69c0.h"
#include "americas/src/sub_story/game/audio/audio_141dd6380.h"

uint64_t class_1465f51a0::sub_1443a69c0(uint64_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5, v6;

    if (this->f0x28_64 > a2) {
        return 0;
    }
    v1 = this->f0x20_32;
    v2 = ((char *)((void *)this)) + ((int64_t)v1 << 3);
    if (*(uint8_t *)(((char *)((void *)this)) + v1 + 167) * *(uint64_u *)(((char *)(v2)) + 96) + *(uint64_u *)(((char *)(v2)) + 32) <= a2) {
        return 0;
    }
    v3 = v1 - 1;
    v4 = (uint32_t)(~(v3 >> 31) & v3);
    v5 = 0xffffffffffffffff;
    while (v5 - v4 != -1) {
        v6 = v5 + 1;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 56) > a2), 1)) {
            v4 = (uint32_t)v6;
            break;
        }
        v5 = v6;
    }
    return *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)((int32_t)v4 < v3 ? (uint32_t)v4 : (uint32_t)v3) << 3) + 104);
}
