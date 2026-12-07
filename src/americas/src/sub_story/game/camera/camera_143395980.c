#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143395980.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143395980(struct s_143395980_0 *a1)
{
    struct s_143395980_32 *v1;
    float v2;

    v1 = (struct s_143395980_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_140b6c670(v1, (void *)a1 + 32);
    sub_144e90390(v1, 0xf997622b, a1->f0x60_32);
    v2 = a1->f0x64_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    v1->f0x3bf_8 = v1->f0x3bf_8 | 5;
    sub_140b6c9d0(v1); return;
}
