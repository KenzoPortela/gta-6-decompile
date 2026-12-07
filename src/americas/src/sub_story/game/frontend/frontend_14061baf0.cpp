#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061baf0.h"
#include "americas/src/sub_story/game/task/ai_14056e580.h"

uint64_t class_14653d6c0::vf1()
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;

    v1 = this->f0x20_32;
    v2 = this->f0x18_32;
    if ((uint8_t)sub_14061bb80(v2, v1) != 0) {
        this->vt->vf3__purecall(this, 4);
        v3 = this->f0x18_32;
        v4 = this->f0x20_32;
    } else {
        v3 = v2;
        v4 = v1;
    }
    if ((uint8_t)sub_14061bb90(v3, v4) != 0) {
        this->vt->vf3__purecall(this, 5);
        v3 = this->f0x18_32;
        v4 = this->f0x20_32;
    }
    v5 = sub_14061bba0(v3, v4);
    if ((uint8_t)v5 != 0) {
        return this->vt->vf3__purecall(this, 6);
    }
    return v5;
}

int32_t sub_14061bb80(uint32_t a1, uint32_t a2)
{
    return (a1 & a2 & 0x10) >> 4;
}

int32_t sub_14061bb90(uint32_t a1, uint32_t a2)
{
    return (a1 & a2 & 0x20) >> 5;
}

int32_t sub_14061bba0(uint32_t a1, uint32_t a2)
{
    return (a1 & a2 & 0x40) >> 6;
}
