#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140343d40.h"

void class_14653d680::vf1()
{
    int32_t v1, v2, v3, v4;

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
    if (__builtin_expect(!!((uint8_t)sub_140343e20(v3, v4) != 0), 0)) {
        this->vt->vf3__purecall(this, 3); return;
    }
    return;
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
