#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_141e11a50.h"
#include "americas/src/sub_story/game/physics/physics_1426788f0.h"

uint64_t sub_1444560b0(struct s_1444560b0_0 *a1, struct s_1444560b0_1 *a2, uint32_t a3)
{
    struct s_1444560b0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1444560b0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0xffffffff00000000;
        return 0xffffffff00000000;
    }
    v2 = sub_141e11a50(v1->f0x20_64, a3);
    if ((uint16_t)v2 != 0xffff) {
        a2->f0x4_16 = (uint16_t)sub_1401c0010(a1, (uint16_t)v2);
        a2->f0x6_16 = 0xffff;
        v3 = a1->f0x10_32;
        if (v3 == 0) {
            a2->f0x0_32 = 1;
            return v3;
        }
        a2->f0x0_32 = v3;
        return v3;
    }
    a2->f0x0_64 = 0xffffffff00000000;
    return 0xffffffff00000000;
}
