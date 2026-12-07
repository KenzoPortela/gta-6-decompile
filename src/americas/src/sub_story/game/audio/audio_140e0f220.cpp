#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0f220.h"

uint64_t class_14667d9c0::vf12(int32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t v3;
    uint32_t v6;
    uint8_t local_38[32];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (__builtin_expect(!!(v1 > a2), 0)) {
        v3 = (uint32_t)a2;
        v2 = (void *)this->f0x8_64;
        v4 = ((char *)(v2)) + v3 * 36;
        v5 = ((char *)(v4)) + 32;
        v6 = *(uint32_u *)v5;
        *(v256_u *)local_38 = *(v256_u *)v4;
        v7 = ((char *)(v2)) + (uint64_t)v1 * 36;
        v8 = ((char *)(v7)) + 32;
        *(uint32_u *)v5 = *(uint32_u *)v8;
        *(v256_u *)v4 = *(v256_u *)v7;
        *(uint32_u *)v8 = v6;
        *(v256_u *)v7 = *(v256_u *)local_38;
        v9 = (void *)this->f0x20_64;
        v10 = ((char *)(v9)) + (v3 << 4);
        *(uint128_t *)local_38 = *(uint128_u *)v10;
        v11 = ((char *)(v9)) + ((uint32_t)v1 << 4);
        *(uint128_u *)v11 = *(uint128_t *)local_38;
        *(uint128_u *)v10 = *(uint128_u *)v11;
        v12 = (void *)this->f0x60_64;
        v13 = ((char *)(v12)) + v3 * 12;
        v14 = ((char *)(v13)) + 8;
        *(uint32_u *)&local_38[8] = *(uint32_u *)v14;
        *(uint64_u *)local_38 = *(uint64_u *)v13;
        v15 = ((char *)(v12)) + (uint64_t)v1 * 12;
        v16 = ((char *)(v15)) + 8;
        *(uint32_u *)v14 = *(uint32_u *)v16;
        *(uint64_u *)v13 = *(uint64_u *)v15;
        *(uint32_u *)v16 = *(uint32_u *)&local_38[8];
        *(uint64_u *)v15 = *(uint64_u *)local_38;
    } else {
        v12 = (void *)(uint64_t)v1;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return (uint64_t)v12;
}
