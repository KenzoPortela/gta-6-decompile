#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145a507b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_141cf05d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145a507b0(struct s_145a507b0_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_145a507b0_32 *v4;
    uint8_t v5, v7;
    uint32_t v6;

    sub_140004b40(&g_147bc8290);
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_147bc8290); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 2648);
        v5 = a4 == 0;
        v6 = v4->f0x1c4_32;
        v7 = v6 == a4;
        if (v6 == 0) goto continue_b5;
        if ((v5 | v7) != 0) {
            sub_141cf05d0(v4, a2, a3, 16);
            v3 = a1->f0xb78_32;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v3);
    sub_144d9dab0(&g_147bc8290); return;
}
