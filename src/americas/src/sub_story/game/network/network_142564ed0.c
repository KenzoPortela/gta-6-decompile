#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/network/network_1412e02e0.h"
#include "americas/src/sub_story/game/scene/scene_141345990.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_142564ed0(void *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_142564ed0_32 *v2;
    void *v5;
    struct s_142564ed0_34 *v7;
    struct s_1412e02e0_0 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    if ((*(uint8_t *)(sub_144e59150(v6) + 16) & 2) == 0) {
        v7 = (struct s_142564ed0_34 *)sub_1450e1520(v6);
        if (v7 != NULL) {
            v8 = (struct s_1412e02e0_0 *)sub_141345990(v7->f0x17c_32, v7->f0x180_64, a1 + 8);
            if (v8 != NULL) {
                sub_1412e02e0(v8, 0xffffffff); return;
            }
        }
    }
    return;
}
