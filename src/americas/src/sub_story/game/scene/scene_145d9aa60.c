#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_14398f570.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

int32_t sub_145d9aa60(struct s_145d9aa60_0 *a1, struct s_140434eb0_1 *a2, struct s_145d9aa60_2 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2;
    struct s_140434eb0_0 *v3;
    uint32_t v4, v5;

    v1 = a5;
    if (a3->f0x1c_8 == 0 && (int32_t)a1->f0xf0_32 > v1) {
        return 0;
    }
    v2 = a1->f0x8_64;
    if ((uint8_t)sub_144f399e0(*(uint32_u *)((v2 & 0xfffffffffffffff0) + 156)) == 0) {
        return 0;
    }
    v3 = (struct s_140434eb0_0 *)sub_1451dc340(v2);
    if (v3 == NULL) {
        sub_14398f570(a1, a3, a2);
        v4 = 0;
    } else {
        v5 = (uint32_t)sub_140434eb0(v3, a2, a3, a4);
        if (v5 == 0) {
            v4 = 0;
        } else {
            if (a3->f0x1c_8 == 0) {
                a1->f0xec_64 = ((uint64_t)(uint32_t)v1 << 32) | 0xd775d10b;
            }
            v4 = v5;
        }
    }
    return v4;
}
