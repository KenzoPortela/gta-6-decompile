#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbbd0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

int32_t sub_141ffbbd0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v8;
    struct s_141ffbbd0_32 *v2;
    struct s_141ffbbd0_33 *v3;
    uint64_t v4;
    struct s_141ffbbd0_34 *v5;
    struct s_141ffbbd0_35 *v7;

    v1 = *(uint32_u *)&g_147f55f18;
    v2 = (struct s_141ffbbd0_32 *)sub_1452b6800(a1);
    v3 = (struct s_141ffbbd0_33 *)sub_1452b6800(a2);
    if (v2 == NULL || v3 == NULL) {
        return v1;
    }
    v4 = sub_144e4f2a0(v2->f0x9c_32);
    v5 = (struct s_141ffbbd0_34 *)v2->f0x20_64;
    v6 = v4 != 0 ? v1 + 500 : v1;
    v7 = (struct s_141ffbbd0_35 *)v3->f0x20_64;
    if ((void *)v5 == v7 || v5 == NULL || v7 == NULL) {
        v8 = v6;
    } else if (!(v5->f0x44_f32 > v7->f0x44_f32)) {
        v8 = v6;
    } else {
        v8 = v6 + 500;
    }
    return v8;
}
