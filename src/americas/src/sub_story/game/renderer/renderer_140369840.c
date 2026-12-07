#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140369840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/peds/peds_1416552a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d570.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"

void sub_140369840(struct s_140369840_0 *a1, struct s_140369840_1 *a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3;
    struct s_140369840_32 *v4;
    struct s_140369840_33 *v5;
    uint64_t v6;
    uint8_t v7;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = a2->f0xb4_32;
    v2 = a1->f0x9c_32;
    v3 = (v1 >> 1) & 0x1f;
    if ((uint8_t)sub_141f7d570(v2, v3) == 0) {
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            sub_1416552a0(a1, a2); return;
        }
    } else {
        if ((v1 & 0x3e) == 14) {
            if ((a2->f0xe8_32 & 0x380000) == 0x180000 && (a1->f0xe8_32 & 0x380000) == 0x180000) {
                v4 = (struct s_140369840_32 *)sub_144e74840();
                if (v4->f0x25e_8 == 0 && v4->f0x258_32 != 3) {
                    return;
                }
            }
        }
        sub_1412a8820(&local_39, a1, a3, v3);
        local_3a = 0;
        if (a4 == 0) {
            a4 = sub_1424b94f0(a1, local_39, &local_3a);
        }
        v5 = (struct s_140369840_33 *)sub_14110bae0(a1);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x40_64;
        }
        v7 = local_39;
        if (((v6 == a4) & ((v7 & 1) == 0)) == 0) {
            sub_1416552e0(a1, a2, a4, v7, local_3a);
        }
    }
    return;
}
