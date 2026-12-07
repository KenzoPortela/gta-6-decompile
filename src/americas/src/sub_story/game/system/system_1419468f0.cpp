#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419468f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/scene/scene_1457e17d0.h"

uint64_t class_1465e83c0::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    ((struct class_1465e83a0 *)((struct class_1465e83a0 *)this))->vf2(a2);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_141946920(a2, &local_28);
}

uint64_t sub_141946920(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xd6e01025);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0xd6e01025, &local_28)));
    }
    return v1;
}

uint64_t class_1465e83a0::vf2(struct s_1400525e0_35 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_1457e17d0_0 *v3;

    sub_14159c250(a2, this->f0x8_32);
    v1 = sub_14159c2c0(a2, this->f0xc_32);
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 2)(v2, a2);
    }
    v3 = (struct s_1457e17d0_0 *)this->f0x18_64;
    if (v3 != NULL) {
        return ((struct class_1465e7ee8 *)(v3))->sub_1457e17d0(a2);
    }
    return v1;
}
