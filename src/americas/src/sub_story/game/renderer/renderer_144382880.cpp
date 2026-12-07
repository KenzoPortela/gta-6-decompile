#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382880.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_1465e6290::vf17()
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint8_t v5;
    uint32_t v6;
    struct class_1465e96e0 *v7;

    v1 = (void *)this->f0x30_64;
    v2 = VCALL(v1, 17)(v1);
    v3 = (void *)this->f0x38_64;
    v4 = VCALL(v3, 17)(v3);
    v5 = (uint8_t)v4 | (uint8_t)v2;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    if (this->f0x48_8 == 2) {
        v7 = (struct class_1465e96e0 *)this->f0x40_64;
        v6 = ((uint64_t)v6 & 0xffffffffffffff00) | (v5 | ((uint8_t (*)(FD_ANYARGS))v7->vt->vf25)(v7));
    }
    return v6;
}
