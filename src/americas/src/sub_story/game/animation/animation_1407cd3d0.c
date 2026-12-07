#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

void sub_1407cd3d0(void *a1, struct s_1407cd3d0_1 *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    sub_1407cd470(a1, a2);
    v1 = a2->f0x70_16;
    if ((a2->f0x6c_8 & 1) == 0) {
        v2 = *(uint64_u *)a1 + 8;
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = v2 - v3;
        if (v2 >= v3 && v4 <= 0xffffff) {
            sub_1453c7fe0(v2, a3, v1); return;
        }
        if (v2 != (uint64_t)a3) {
            memmove(v2, a3, v1); return;
        }
    } else {
        v5 = (void *)(*(uint64_u *)a1 + 8);
        if (v1 != 4) {
            if (v1 != 8) {
                memcpy(v5, a3, v1); return;
            }
            *(uint64_u *)v5 = *(uint64_u *)a3;
        } else {
            *(uint32_u *)v5 = *(uint32_u *)a3;
        }
    }
    return;
}
