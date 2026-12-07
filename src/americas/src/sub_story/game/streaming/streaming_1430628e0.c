#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430628e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_1430628e0(struct s_1430628e0_0 *a1)
{
    struct s_1430628e0_32 *v1;
    uint32_t v2, v3, v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1430628e0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (((uint8_t)v2 & 8) == 0) {
        v3 = v2;
    } else {
        v4 = v2 & 0xfffffff7;
        v1->f0x14_32 = v4;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 35);
            v3 = v1->f0x14_32;
        }
    }
    if (((uint8_t)v3 & 0x10) != 0) {
        v1->f0x14_32 = v3 & 0xffffffef;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 36); return;
        }
    }
    return;
}
