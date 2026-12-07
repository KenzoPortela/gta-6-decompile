#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14074b9c0.h"

int8_t class_1465bd790::vf2()
{
    uint8_t v1, v3;
    void *v2;

    this->f0x25_8 = this->f0x24_8;
    v1 = 1;
    if (this->f0x10_64 != 0) {
        v2 = (void *)this->f0x18_64;
        if (v2 != NULL) {
            v1 = *(uint8_t *)v2;
        }
    }
    this->f0x24_8 = v1;
    this->sub_14074ba10();
    v3 = this->f0x25_8 ^ 1;
    this->f0x29_8 = this->f0x29_8 | (uint8_t)(this->f0x24_8 != 0 ? (uint32_t)v3 : 0);
    return v3;
}

void class_1465bd790::sub_14074ba10()
{
    if (__builtin_expect(!!(this->f0x24_8 == 0), 1)) {
        this->f0x30_8 = 1;
    }
    return;
}
