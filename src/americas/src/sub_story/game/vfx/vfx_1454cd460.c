#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd460.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4b0.h"

int32_t sub_1454cd460(struct s_1454cd460_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1454cd460_32 *v2;
    uint64_t v4;

    v1 = a1->f0x48_32;
    if (v1 == -1) {
        a1->f0x48_32 = 0;
        v2 = (struct s_1454cd460_32 *)sub_1454cd4b0(a1);
        if (v2 == NULL) {
            v3 = a1->f0x48_32;
        } else {
            v4 = sub_1454cd460(v2);
            v5 = v2->f0x28_16 + (uint32_t)v4;
            a1->f0x48_32 = v5;
            v3 = v5;
        }
    } else {
        v3 = v1;
    }
    return v3;
}
