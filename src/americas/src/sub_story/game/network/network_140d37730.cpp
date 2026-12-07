#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d37730.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void class_146700860::vf16()
{
    this->sub_140d37740(); return;
}

void class_146700860::sub_140d37740()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)this->f0xa0_64;
    v2 = this->f0x9c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        do {
            sub_144fefc30(v1);
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
        v1 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    return;
}
