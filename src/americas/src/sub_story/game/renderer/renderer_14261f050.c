#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f050.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_140d895f0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void sub_14261f050(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v7, v8;
    struct s_14261f050_32 *v6;
    uint32_t local_34;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1476765e8;
    v2 = (uint64_t)a2 << 3;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(a1 + v3);
        local_34 = 0x3fffff;
        sub_1400bf810(v4, &local_34, 0);
        v5 = local_34;
        if ((~v5 & 0x3fffff) == 0) goto continue_b6;
        v6 = (struct s_14261f050_32 *)sub_145248630(v5);
        if (v6 == NULL) goto continue_b6;
        v7 = atomic_add32((uint64_t)&v6->f0xc8_32, 1);
        v8 = v6->f0x8c_32;
        if (v8 != -1) {
            sub_140095b00(v1 + (uint64_t)v8 * 56);
        }
    continue_b6:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
