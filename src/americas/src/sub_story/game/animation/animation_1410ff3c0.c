#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_1437e8260.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"

void sub_1410ff3c0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14300cfb0_0 *v1;
    void *v2;
    struct s_1410ff3c0_32 *v3;
    uint64_t v4, v5;
    struct s_1410ff3c0_33 *v6;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + 48);
    v2 = *(ptr_u *)(a1 + 64);
    v3 = (struct s_1410ff3c0_32 *)sub_1406d44d0(v1, v2, a2);
    if (v3 == NULL) {
        return;
    }
    if (!((*(uint32_u *)((void *)v3 + ((uint64_t)(a3 >> 5) << 2) + 60) >> (a3 & 0x1f)) & 1)) {
        return;
    }
    v4 = sub_14156cc80(v3->f0x0_64);
    v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 320;
    *(uint64_u *)v5 = *(uint64_u *)v5 & rol64(0xfffffffffffffffe, (uint8_t)v4 & 0x3f);
    if (v3->f0x8_32 != 0x1ffff) {
        v3->f0x3c_64 = 0x1ffff00000000;
    } else {
        sub_1437e8480(v1, v2, a2);
    }
    if (a4 != 0) {
        v6 = (struct s_1410ff3c0_33 *)sub_140830a50(*(uint64_u *)(a1 + 8));
        if (v6->f0x30_8 == 3) {
            sub_1437e9360(v6, a2, a3); return;
        }
    }
    return;
}
