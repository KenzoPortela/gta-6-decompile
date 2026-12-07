#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144785c80.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

struct s_1400feec0_32 *class_1466762b0::vf1(struct s_1400feec0_32 *a2, struct s_140592830_32 *a3, void *a4)
{
    uint8_t v1;

    if (a3->f0x1c_8 != 13) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)this->f0x78_64))(((uint64_t)this + 55) & 0xfffffffffffffff0, a3->f0x18_32, this)   != 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    *(uint8_t *)a4 = v1;
    a2->f0x0_8 = v1;
    a2->f0x4_32 = 0x3f800000;
    return a2;
}
