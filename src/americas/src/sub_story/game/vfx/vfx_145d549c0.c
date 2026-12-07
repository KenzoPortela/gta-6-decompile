#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d549c0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

struct s_145d549c0_16 *sub_145d549c0(struct s_145d549c0_0 *a1)
{
    struct s_145d549c0_16 *v1;
    float v2;

    v1 = (struct s_145d549c0_16 *)sub_14108d5b0(a1->f0x48_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    sub_144e90590(v1, a1->f0x40_64, a1->f0x4c_32, 0, 0);
    sub_140b6c670(v1, a1);
    v2 = a1->f0x50_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    v1->f0x388_8 = a1->f0x60_8;
    sub_144e90390(v1, 0xf997622b, a1->f0x54_32);
    sub_144e90390(v1, 0xcce74bd9, a1->f0x58_32);
    sub_144e90390(v1, 0xd30a036b, a1->f0x5c_32);
    return sub_140b6c9d0(v1);
}
