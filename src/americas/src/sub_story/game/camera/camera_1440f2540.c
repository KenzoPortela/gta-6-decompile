#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f2540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_1440f2540(struct s_1440f2540_0 *a1, struct s_1440f2560_1 *a2, uint32_t a3)
{
    a1->f0x15c_f32 = f32_max_x86(0.0f, a1->f0x15c_f32);
    sub_1440f2560(a1, a2, a3); return;
}

void sub_1440f2560(struct s_1440f2560_0 *a1, struct s_1440f2560_1 *a2, uint32_t a3)
{
    struct s_140c65700_1 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v7;
    void *v5;
    uint8_t local_38[16];

    if ((a3 & 0xfffffffe) != 4) {
        return;
    }
    v1 = (struct s_140c65700_1 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451b4120(local_38);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
        return;
    }
    v2 = sub_140fe1b50(v1);
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = sub_144f3aef0(a2->f0x9c_32);
    if (v4 != 0) {
        v5 = (void *)(v4 + 16);
        v6 = sub_1450e52e0(v5, 274);
        sub_145478af0(v5, 274, v3);
        if ((uint32_t)sub_144dc06d0((uint32_t)v6, v3) < 6000) {
            return;
        }
    }
    if ((uint32_t)sub_144dc06d0(a1->f0x17c_32, v3) >= 2000) {
        v7 = (uint8_t)v2 != 0 ? (uint32_t)0x39836457 : 0xf55c228a;
        if ((uint8_t)sub_140313300(v7) == 0) {
            sub_140b2cb00(v7, 0, 0, 1.0f, 0);
            a1->f0x17c_32 = v3;
        }
    }
    return;
}
