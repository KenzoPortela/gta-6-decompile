#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141765c40.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"

int32_t sub_141765c40(struct s_141765c40_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2;
    struct s_141765c40_32 *v3;
    int16_t v4;

    v1 = (uint16_t)sub_140193d70(a1, a2, 1);
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = (struct s_141765c40_32 *)a1->f0x1a8_64;
        v4 = *(uint16_u *)(v3->f0x28_64 + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
        if (v4 == -1) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(v3->f0x20_64 + (int64_t)v4 * 112 + 8);
        }
    }
    return sub_14010a630(a1, v2);
}
