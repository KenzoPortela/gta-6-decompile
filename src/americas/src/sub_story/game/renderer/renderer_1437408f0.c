#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437408f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_1465ee780__vf4(uint64_t a1, struct s_1437408f0_1 *a2)
{
    struct s_1437408f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1437408f0_32 *)sub_1451f5350(a2->f0xc0_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x42_8 & 1;
    }
    return v2;
}
