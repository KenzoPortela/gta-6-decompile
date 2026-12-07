#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145770cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a50.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int8_t sub_145770cd0(struct s_145770cd0_0 *a1)
{
    float v1;
    bool v2;
    uint32_t local_14;

    local_14 = 0xbf800000;
    sub_145146ab0((void *)a1 + (uint64_t)a1->f0x78_32 * 48 + 128, 0xe02034b9, &local_14);
    v1 = as_f32(local_14);
    if (!(v1 > -1.0f)) {
        return (a1->f0x2e0_8 & 0x10) >> 4;
    }
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        a1->f0x2e0_8 = a1->f0x2e0_8 | 0x10;
    }
    if (1.0f > v1) {
        a1->f0x2e0_8 = a1->f0x2e0_8 & 0xfb;
    }
    return (a1->f0x2e0_8 & 0x10) >> 4;
}
