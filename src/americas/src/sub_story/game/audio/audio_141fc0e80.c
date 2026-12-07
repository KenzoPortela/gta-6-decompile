#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0e80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_141cf05d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"

void sub_141fc0e80(struct s_141fc0e80_0 *a1, uint32_t a2)
{
    int32_t v1, v3, v7;
    int64_t v2, v6;
    struct s_141fc0e80_32 *v4;
    uint32_t v5;
    struct s_141fc0e80_33 *v8;

    sub_140004b40(&g_147bc8290);
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_147bc8290); return;
    }
    if (a2 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 2648);
            if ((uint8_t)sub_1450e54a0(v4->f0x19c_32, v4->f0x218_8, 1) != 0) goto continue_b5;
            v5 = v4->f0x1c4_32;
            if (v5 != 0 && v5 == a2) {
                sub_141cf05d0(v4, 0, 0, 18);
                v3 = a1->f0xb78_32;
            }
        continue_b5:
            v2 = v2 + 1;
            if (v2 >= v3) {
                sub_144d9dab0(&g_147bc8290); return;
            }
        }
    }
    v6 = 0;
    v7 = v1;
    do {
        v8 = *(ptr_u *)((void *)a1 + (v6 << 3) + 2648);
        if ((uint8_t)sub_1450e54a0(v8->f0x19c_32, v8->f0x218_8, 1) == 0 && v8->f0x1c4_32 != 0) {
            sub_141cf05d0(v8, 0, 0, 18);
            v7 = a1->f0xb78_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    sub_144d9dab0(&g_147bc8290); return;
}
