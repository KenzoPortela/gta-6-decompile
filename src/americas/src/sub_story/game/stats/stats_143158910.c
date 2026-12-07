#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143158910.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_143149b50.h"

void sub_143158910(uint8_t a1)
{
    struct s_143158910_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    sub_1400fd6e0(&g_148003018);
    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            sub_143149b50(*(uint64_u *)(v3 + v5), a1);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    sub_140522430(&g_148003018); return;
}
