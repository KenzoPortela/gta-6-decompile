#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75c80.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

int8_t class_1466857a0::vf85()
{
    struct s_145e75c80_32 *rax;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (this->f0x438_32 != -1) {
        return 1;
    }
    rax = (struct s_145e75c80_32 *)sub_1453df180(this->f0x440_16, ((void *)(this->f0x448_64)));
    if ((uint8_t)(uint64_t)rax != 0) {
        return 1;
    }
    v1 = this->f0x414_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x418_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        rax = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (rax != NULL && rax->f0x2c_32 != -1) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return 0;
        }
    }
    return 1;
}
