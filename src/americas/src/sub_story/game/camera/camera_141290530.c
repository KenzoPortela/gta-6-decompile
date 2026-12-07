#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_141290530(struct s_141290530_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_141290530_32 *v2;

    if (a1 != NULL) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((a1->f0xed_8 & 1) != 0) {
            return v1;
        }
        v2 = (struct s_141290530_32 *)sub_1450da490(a1->f0x9c_32);
        if (v2 != NULL && v2->f0x888_64 != 0) {
            return v1;
        }
    }
    return 0;
}
