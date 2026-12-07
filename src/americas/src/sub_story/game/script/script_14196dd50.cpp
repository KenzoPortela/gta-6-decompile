#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196dd50.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466e5870::vf3()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_30;

    this->f0x40_16 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0xffffffff00000000;
    this->f0x38_32 = 0;
    v1 = this->f0x5c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            local_30 = *(uint64_u *)(((char *)(v2)) + v4);
            sub_1408925f0(&local_30);
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    this->f0x4c_32 = 0;
    v5 = this->f0x50_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    this->f0x5c_32 = 0;
    v6 = this->f0x60_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x60_64 = 0;
    this->f0x58_32 = 0;
    return;
}
