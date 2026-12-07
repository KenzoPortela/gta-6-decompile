#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343d40.h"

uint64_t class_14653d680::vf1()
{
    int32_t v1, v2, v3, v4;
    uint64_t v5;

    v1 = this->f0x20_32;
    v2 = this->f0x18_32;
    if (__builtin_expect(!!((uint8_t)sub_140343df0(v2, v1) != 0), 0)) {
        this->vt->vf3__purecall(this, 0);
        v3 = this->f0x18_32;
        v4 = this->f0x20_32;
    } else {
        v3 = v2;
        v4 = v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_140343e00(v3, v4) != 0), 0)) {
        this->vt->vf3__purecall(this, 1);
        v3 = this->f0x18_32;
        v4 = this->f0x20_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_140343e10(v3, v4) != 0), 0)) {
        this->vt->vf3__purecall(this, 2);
        v3 = this->f0x18_32;
        v4 = this->f0x20_32;
    }
    v5 = sub_140343e20(v3, v4);
    if ((uint8_t)v5 != 0) {
        return this->vt->vf3__purecall(this, 3);
    }
    return v5;
}

int8_t sub_140343df0(uint64_t a1, uint64_t a2)
{
    return (uint8_t)((uint32_t)a1 & (uint32_t)a2) & 1;
}

int32_t sub_140343e00(uint32_t a1, uint32_t a2)
{
    return (a1 & a2 & 2) >> 1;
}

int32_t sub_140343e10(uint32_t a1, uint32_t a2)
{
    return (a1 & a2 & 4) >> 2;
}

int32_t sub_140343e20(uint32_t a1, uint32_t a2)
{
    return (a1 & a2 & 8) >> 3;
}
