#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446366e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"

uint64_t class_14665a4f0::vf126()
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;
    uint8_t local_4[4];

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x3c0000) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = this->f0x68_32 == 0;
        if (__builtin_expect(!!(((v3 == NULL) | v4) != 0), 0)) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
        } else {
            v2 = VCALL(v3, 6)(v3, 1, 0, local_4);
        }
    }
    return v2;
}
