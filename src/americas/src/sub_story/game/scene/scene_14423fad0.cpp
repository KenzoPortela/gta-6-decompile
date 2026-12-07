#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14423fad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f640.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"

struct s_1409673e0_0 *class_1466487e0::vf14()
{
    struct s_14423fad0_32 *v1;
    struct s_14423fad0_16 *v2;
    float v3;

    v1 = (struct s_14423fad0_32 *)this->f0x48_64;
    v2 = (struct s_14423fad0_16 *)sub_144f820f0();
    v3 = v1->f0x14_f32 * v2->f0x330_f32;
    this->f0x60_f32 = v3;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v3 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return v2;
}
