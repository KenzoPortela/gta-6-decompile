#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143be2ca0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_143be2ca0(struct s_143be2ca0_0 *a1, uint64_t a2, void *a3)
{
    struct s_143be2ca0_32 *v1;
    uint16_t v2;
    uint64_t v3, v6;
    struct s_143be2ca0_33 *v4;
    int16_t v5;
    uint8_t local_48[32];

    v1 = (struct s_143be2ca0_32 *)sub_144e258f0(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)local_48 = *(v256_u *)a3;
    v2 = (uint16_t)sub_140193d70(v1, a2, 1);
    if (v2 == 0xffff) {
        v3 = 0;
    } else {
        v4 = (struct s_143be2ca0_33 *)v1->f0x1a8_64;
        v5 = *(uint16_u *)(v4->f0x28_64 + ((uint32_t)((uint64_t)v2 * 5) << 4) + 72);
        if (v5 == -1) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)(v4->f0x20_64 + (int64_t)v5 * 112 + 8);
        }
    }
    v6 = sub_14010a630(v1, v3);
    sub_143be2d60(a1, (uint32_t)v6, 0.0, 0.0, 0, 1, local_48);
    return;
}
