#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd1ad0.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/system/system_14165fa80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145ebdc10.h"

struct class_14631cdd0 *class_14631cdd0::ctor()
{
    struct s_141dd1ad0_32 *v1;
    uint64_t v2, v4;
    void *v3;

    ((struct class_1462fcaa0 *)((struct class_1462fcaa0 *)this))->ctor();
    this->vt = ((struct class_14631cdd0_vtbl *)((void *)&g_14631cdd0));
    this->f0x8_64 = (uint64_t)&g_14631d1e0;
    this->f0x10_64 = (uint64_t)this;
    this->f0x20_64 = (uint64_t)this + 40;
    this->f0x18_32 = 400;
    memset(((char *)((void *)this)) + 9648, 0, 504);
    *(uint128_u *)(((char *)((void *)this)) + 0x27b0) = 0;
    this->f0x1c_32 = 400;
    v1 = (struct s_141dd1ad0_32 *)sub_144f97130(0xc000);
    if (v1 != NULL) {
        v2 = 16;
        do {
            v3 = ((char *)((void *)v1)) + v2;
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
            v2 = v2 + 48;
        } while (v2 != 0xc010);
    }
    this->f0x25a8_64 = (uint64_t)v1;
    this->f0x27a8_32 = 1;
    v1->f0x20_64 = (uint64_t)&g_14678d1bb;
    v1->f0x28_8 = 255;
    v4 = 40;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v4) = 0xffffffffffffffff;
        v4 = v4 + 24;
    } while (v4 != 9640);
    sub_145ebdc10(((struct s_145ebdc10_0 *)(*(uint64_u *)&g_1498d4b30)), ((char *)((void *)this)) + 8);
    return this;
}
