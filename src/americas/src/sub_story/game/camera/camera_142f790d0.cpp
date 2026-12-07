#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f790d0.h"
#include "americas/src/sub_story/game/camera/camera_142f79090.h"

void class_1463b6670::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = this->f0x34_32;
    if (v1 < a2) {
        v2 = (uint64_t)this + (uint64_t)a2 * 24 + 56;
        v3 = ((char *)((void *)this)) + (uint64_t)v1 * 24 + 56;
        do {
            *(uint128_u *)v3 = 0;
            *(uint8_t *)(((char *)(v3)) + 16) = 255;
            v3 = ((char *)(v3)) + 24;
        } while ((uint64_t)v3 != v2);
    }
    this->f0x34_32 = a2;
    return;
}
