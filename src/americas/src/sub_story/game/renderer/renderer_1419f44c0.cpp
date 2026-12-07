#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f44c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/scene/scene_142762df0.h"

int32_t sub_1419f44c0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t local_68;
    uint8_t local_58[56];

    if (sub_1400bf810(a1, 0, 0) != 0) {
        local_68 = *(uint128_t *)a2;
        ((struct class_146309ca0 *)((struct class_146309ca0 *)local_58))->ctor(a1, &local_68, a3);
        v1 = (uint32_t)sub_1419f4530(sub_140a54d90());
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1419f4530(void *a1)
{
    uint64_t rdx;
    struct s_1419f4530_32 *v1;
    uint32_t v2;

    v1 = (struct s_1419f4530_32 *)VCALL(a1, 19)(a1, rdx, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    return v2;
}

struct class_146309ca0 *class_146309ca0::ctor(uint64_t a2, void *a3, uint32_t a4)
{
    uint128_t local_38;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(61, 0xffffffff);
    this->vt = ((struct class_146309ca0_vtbl *)((void *)&g_146309ca0));
    local_38 = *(uint128_t *)a3;
    this->f0x10_32 = (uint32_t)sub_142762df0(a2, &local_38, a4);
    return this;
}
