#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332dec0.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"

int32_t class_1463ee7e0__vf0(void)
{
    return *(uint32_u *)&g_14856ae34;
}

struct class_1463ee840 *class_1463ee840::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a6;
    v2 = a5;
    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ee840_vtbl *)((void *)&g_1463ee840));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    this->f0x1c_8 = v2;
    this->f0x1d_8 = v1;
    this->f0x1e_16 = 0;
    if ((uint8_t)sub_141c955b0(a2, 0xc2adc23) == 0) {
        if ((uint8_t)sub_141c955b0(a2, 0x8b30431d) != 0) {
            this->f0x1e_8 = 1;
        }
    } else {
        this->f0x1f_8 = 1;
    }
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee840__vf0(void)
{
    return *(uint32_u *)&g_14856ae6c;
}

struct class_1463ee8a0 *class_1463ee8a0::ctor(uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    this->vt = ((struct class_1463ee8a0_vtbl *)((void *)&g_1463ee8a0));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_8 = a4;
    this->f0x19_8 = v1;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee8a0__vf0(void)
{
    return *(uint32_u *)&g_14856aea4;
}
