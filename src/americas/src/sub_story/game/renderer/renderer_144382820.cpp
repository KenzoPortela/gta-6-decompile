#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382820.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_1465e6290::vf15(uint64_t a2)
{
    void *v1, *v3;
    uint8_t v2, v5;
    uint64_t v4;
    uint32_t v6;
    struct class_1465e96e0 *v7;

    if (this->f0x49_8 == 0) {
        v1 = (void *)this->f0x30_64;
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1);
    } else {
        v2 = 0;
    }
    v3 = (void *)this->f0x38_64;
    v4 = VCALL(v3, 15)(v3);
    v5 = (uint8_t)v4 | v2;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    if (this->f0x48_8 == 2) {
        v7 = (struct class_1465e96e0 *)this->f0x40_64;
        v6 = ((uint64_t)v6 & 0xffffffffffffff00) | (v5 | ((uint8_t (*)(FD_ANYARGS))v7->vt->vf6)(v7, a2, ((char *)((void *)this)) + 76));
    }
    return v6;
}
