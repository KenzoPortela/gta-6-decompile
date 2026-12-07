#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420396b0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57a0.h"

int32_t class_14647a910::vf4(void *a2)
{
    void *rdi;
    uint32_t v1, v2;
    uint8_t local_28[16];

    if (this->f0x168_8 == 0) {
        sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x10_32, this->f0x14_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) == 0) {
            v1 = 14;
            *(uint32_u *)a2 = v1;
            return 0;
        }
        if ((uint8_t)sub_1454c57a0(((struct class_14670d520 *)(local_28))) == 0) {
            v1 = 3;
            *(uint32_u *)a2 = v1;
            return 0;
        }
        rdi = a2;
    }
    if (this->f0x17c_8 == 0) {
        this->f0x17c_8 = 1;
    }
    v2 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if (this->f0x168_8 != 0) {
        return v2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48))) & 7) != 0) {
        return v2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 64))) & 7) != 0) {
        return v2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 80))) & 7) != 0) {
        return v2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 96))) & 7) != 0) {
        return v2;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x10_32, this->f0x14_32);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5__purecall)(this, this->f0x18_32, local_28)   == 0) {
        this->f0x168_8 = 1;
    }
    return v2;
}
