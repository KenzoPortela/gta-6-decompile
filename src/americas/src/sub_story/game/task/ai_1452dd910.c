#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452dd910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140604510.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1452dd910(void)
{
    struct s_1452dd910_33 *v1;
    uint64_t v2, v4, v6;
    int32_t v3;
    void *v5;
    uint64_t local_90;
    uint8_t local_79[89];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_79[65] = (void *)sub_14043c940;
    *(ptr_u *)&local_79[73] = (void *)sub_145955790;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    v1->f0x7ac_8 = 1;
    sub_140347fd0(&local_90, &g_14764b4d8);
    sub_1400fd6e0(&g_14764b500);
    v3 = *(uint32_u *)&g_149e665ec;
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)g_149e5b5d0 + ((uint32_t)*(uint16_u *)(g_149e665f0 + (v4 << 1)) << 4);
            if (*(uint64_u *)v5 != 0) {
                sub_1404fa150(v5);
            }
            v4 = v4 + 1;
        } while ((uint64_t)v3 != v4);
    }
    sub_1404fa150(&g_149e689f8);
    sub_1404fa330(&g_14764b4d8, 0);
    sub_140522430(&g_14764b500);
    sub_1402c59f0(local_90);
    ((fn_t)*(uint64_u *)&local_79[65])(v2);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    return;
}
