#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144483250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

uint64_t sub_144483250(struct s_144483250_0 *a1)
{
    uint64_t v1, v6, v7;
    struct s_144feb630_0 *v2;
    struct s_144483250_32 *v3;
    uint32_t v4, v5;
    void *v8;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_144feb630_0 *)sub_144e23bb0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_144feb630(v2, 0);
        }
    }
    v3 = *(ptr_u *)&g_14ab83d78;
    v4 = (uint16_t)v1;
    v5 = v3->f0xc_32;
    v6 = v4 - v5;
    if (v4 < v5 || v3->f0x9c_32 + v5 <= v4) {
        v7 = sub_144f1ba00(v5, v3->f0x10_64, v1);
        if (v7 == 0) {
            return 0x6c8555b7;
        }
        v8 = (void *)(v7 + 8);
    } else {
        v8 = *(ptr_u *)(v3->f0xa0_64 + (v6 << 3));
    }
    return *(uint32_u *)v8;
}
