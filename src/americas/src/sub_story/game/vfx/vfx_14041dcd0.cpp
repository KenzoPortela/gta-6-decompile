#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dcd0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"

int32_t class_14639c610::vf6()
{
    void *v1, *v4, *v5, *v7, *v8, *v10, *v11;
    uint64_t v2, v6, v9;
    uint32_t v3;

    if (this->f0x8_64 == 0) {
        return 0;
    }
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 6)(v1);
    v3 = v2;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = (void *)this->f0x8_64;
        VCALL(v4, 57)(v4, 1);
    }
    v5 = (void *)this->f0x10_64;
    v6 = VCALL(v5, 7)(v5);
    v7 = (void *)this->f0x8_64;
    v8 = *(ptr_u *)v7;
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        v9 = VTCALL(v8, 6)(v7);
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)v2);
    }
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v8, 56))(v7)   != 0) {
        v10 = (void *)this->f0x8_64;
        VCALL(v10, 5)(v10);
        v11 = (void *)this->f0x8_64;
        VCALL(v11, 57)(v11, 0);
    }
    return v3;
}
