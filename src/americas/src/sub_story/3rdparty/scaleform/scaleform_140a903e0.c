#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a903e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/animation/animation_142056420.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"

void sub_140a903e0(uint64_t a1, struct s_140a903e0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v4;
    bool v5;
    struct s_140a903e0_33 *v6;
    uint32_t local_4c;

    if (a1 == 0) {
        return;
    }
    if (sub_1400bf810(a1, 0, 0) == 0) {
        return;
    }
    v1 = a2->f0x8_8;
    v2 = (uint32_t)v1 & 0xf;
    if (v2 == 0 || v2 == 3) {
        ((void (*)(FD_ANYARGS))sub_143e47a30)(v1 >> 4, a2->f0x0_32,   &v3);
        if (((a4 ^ 1) | (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) | f32_unordered(as_f32((uint32_t)v3), 0.0f))) != 0) {
            return;
        }
    } else {
        if (v2 == 4) {
            sub_140b47130(&local_4c, a2);
            ((void (*)(FD_ANYARGS))sub_143e47a30)(v1 >> 4, local_4c,   &v4);
            v5 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || v5) {
                return;
            }
            if ((a2->f0x9_8 & 1) == 0) {
                v6 = (struct s_140a903e0_33 *)sub_140dddf80(a1, a2->f0x0_32);
                if (v6 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v6->f0x1c_32;
                }
            }
            if (((a4 ^ 1) | (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) | f32_unordered(as_f32((uint32_t)v4), 0.0f))) != 0) {
                return;
            }
            sub_142056420(__noarg, __noarg, a3);
            return;
        }
        if (a4 == 0) {
            return;
        }
    }
    sub_142056420(__noarg, __noarg, a3); return;
}
