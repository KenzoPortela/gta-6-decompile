#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142125420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"

void sub_142125420(struct s_142125420_0 *a1, struct s_142125420_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v10;
    uint16_t v2, v4, v9;
    void *v5, *v6, *v8;
    int16_t v7;

    if (a3 == 0) {
        v1 = sub_145353ce0(a2->f0x18_64);
    } else {
        v1 = sub_140472c10(a2->f0x20_64);
    }
    if (v1 == 0) {
        return;
    }
    sub_1400fd6e0(&g_149fe5f10);
    v2 = a2->f0x10_16;
    v3 = (uint64_t)a3 << 1;
    v4 = *(uint16_u *)(v1 + v3 + 306);
    if (v4 == v2) {
        v5 = (void *)(v1 + 306);
    } else {
        v6 = (void *)a1->f0x10_64;
        v7 = v4;
        do {
            v8 = *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v7 << 4));
            v9 = *(uint16_u *)(v8 + v3 + 40);
            v7 = v9;
        } while ((uint16_t)v7 != v2);
        v5 = v8 + 40;
    }
    v10 = (uint64_t)a2 + v3 + 40;
    *(uint16_u *)(v5 + v3) = *(uint16_u *)v10;
    *(uint16_u *)v10 = 0xffff;
    sub_140522430(&g_149fe5f10); return;
}
