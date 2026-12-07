#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c115e0.h"
#include "americas/src/sub_story/game/script/script_140610620.h"

int8_t class_1466fdb10::vf1(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    void *v4, *v5;

    v1 = a5;
    v2 = a6;
    if (a2 == 0) {
        return 0;
    }
    v3 = this->f0x40_64;
    if (v3 != 0) {
        v4 = (void *)this->f0x58_64;
        VCALL(v4, 4)(v4, v3);
        this->f0x40_64 = 0;
    }
    if ((uint8_t)this->sub_144c11690(v2) == 0) {
        return 0;
    }
    v5 = (void *)this->f0x58_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, a2, a4, ((char *)((void *)this)) + 64)   == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((v1 == 0) | (a4 == NULL)) != 0), 0)) {
        this->f0x30_64 = 0;
    } else {
        v6 = v1 < 16 ? v1 : 16;
        this->f0x30_64 = v6;
        ((void * (*)(FD_ANYARGS))memcpy)(((char *)((void *)this)) + 32, a4, v6,   &v1);
    }
    this->f0x10_64 = a2;
    return 1;
}

int8_t class_1466fdb10::sub_144c11690(uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        v1 = this->f0x48_64;
    } else {
        if (a2 != 1) {
            return 0;
        }
        v1 = this->f0x50_64;
    }
    if (v1 == 0) {
        return 0;
    }
    this->f0x58_64 = v1;
    return 1;
}
