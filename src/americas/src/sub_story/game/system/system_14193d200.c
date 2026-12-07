#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193d200.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/system/system_14193d300.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"

void sub_14193d200(struct s_14193d200_0 *a1, struct s_144e25a70_0 *a2, uint16_t a3, uint128_t a4)
{
    uint64_t v1, v3;
    struct s_144fb1a90_0 *v2;

    sub_14193d280(a1, a3, a4);
    v1 = (uint64_t)((uint32_t)a3 << 3) * 9;
    v2 = (struct s_144fb1a90_0 *)sub_144e25a70(a2, *(uint32_u *)(a1->f0x20_64 + v1 + 4));
    v3 = a1->f0x20_64 + v1;
    sub_14193d300(a1, v2, *(uint16_u *)v3, *(uint32_u *)(v3 + 56), v3 + 52);
    *(uint8_t *)(sub_140682120(a1->f0x20_64, 2) + 69) = 0;
    return;
}

void sub_14193d280(struct s_14193d280_0 *a1, uint16_t a2, float a3)
{
    void *v1, *v2;
    struct s_14193d280_34 *v3;
    float v4, v5;

    v1 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156)) + 24);
    VCALL(v1, 124)(v1);
    v2 = (void *)a1->f0x20_64;
    if (*(int32_u *)(v2 + (uint64_t)a2 * 72 + 4) >= 0) {
        v3 = (struct s_14193d280_34 *)sub_140682120(v2, a2);
        v4 = v3->f0x3c_f32;
        v5 = v3->f0x40_f32;
        v3->f0x2b_8 = 0;
        v3->f0x38_f32 = f32_fma(v4 - v5, a3, v5);
    }
    return;
}
