#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e91e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"

struct class_1462a8ca0 *class_1462a8ca0::ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a7;
    v2 = a6;
    v3 = a9;
    v4 = a11;
    v5 = a10;
    v6 = a8;
    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->ctor_2(a2, a3, &local_48, ((uint64_t)(&local_38)), v2, v1, v3, v4);
    this->vt = ((struct class_1462a8ca0_vtbl *)((void *)&g_1462a8ca0));
    this->f0x110_32 = 0x1ffff;
    this->f0x118_64 = 0xffffffff00000000;
    this->f0x120_8 = v6;
    this->f0x121_8 = v5;
    this->f0x124_32 = 0xbf800000;
    this->f0x128_8 = 0;
    this->f0x10_32 = 260;
    return this;
}
