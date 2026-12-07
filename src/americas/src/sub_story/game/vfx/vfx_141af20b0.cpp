#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af20b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14364c880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14647cdb0::dtor()
{
    void *v1;
    struct s_14364c880_0 *v2;
    uint32_t v3;
    uint64_t v4;

    this->vt = ((struct class_14647cdb0_vtbl *)((void *)&g_14647cdb0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_14364c880_0 *)this->f0x18_64;
    v3 = this->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        do {
            sub_14364c880(v2);
            v2 = ((struct s_1422e9c00_0 *)(((char *)((void *)v2)) + 32));
            v4 = v4 - 32;
        } while (v4 != 0);
        v2 = (struct s_14364c880_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
