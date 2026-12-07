#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512fa0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_140b38590.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"

void sub_144512fa0(struct s_144512fa0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144512fa0_32 *v3;
    struct s_144512fa0_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144512fa0_32 *)sub_140350170(local_10);
    if (v3 != NULL) {
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            v4 = (struct s_144512fa0_33 *)v3->f0x38_64;
            if (v4 != NULL) {
                sub_140b38590(v4->f0x1c_8, v4->f0x20_64); return;
            }
        }
    }
    return;
}
