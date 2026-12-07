#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c3980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/control/control_140786600.h"
#include "americas/src/sub_story/game/control/control_140786650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/camera/camera_14515d3b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad3e0.h"

uint64_t sub_1453c3980(struct s_1453c3980_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3;
    uint8_t v4;
    struct s_1453c3980_32 *v5;
    uint8_t local_68[72];

    v1 = a1->f0x694_32;
    if (v1 == *(uint32_u *)&g_14abbef44) {
        return v1;
    }
    if ((a1->f0x668_8 & 1) != 0) {
        return v1;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 200);
    if (v3 != (uint64_t)class_1462e6510__vf25) {
        v3 = ((fn_t)v3)(v2);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    } else if ((*(uint8_t *)(v2 + 232) & 2) != 0) {
        return v3;
    }
    if ((*(uint8_t *)(v2 + 54) & 6) != 0) {
        return v3;
    }
    v4 = *(uint8_t *)(v2 + 49) & 0x41;
    if (v4 != 0) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    v5 = (struct s_1453c3980_32 *)sub_144faf160(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v5 != NULL) {
        v3 = sub_1453c3aa0(v5->f0x188_32);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    v3 = sub_144dc3fc0(*(uint32_u *)(v2 + 156));
    if ((uint8_t)v3 == 0) {
        a1->f0x694_32 = *(uint32_u *)&g_14abbef44;
        v6 = (void *)sub_140786600((void *)a1 + 1952);
        sub_140786650(a1, local_68, a2, *(uint32_u *)&g_14abbef4c, (void *)a1 + 2304, v6, a3);
        v3 = sub_14515d3b0(v2, local_68, 150.0f, 0);
    }
    return v3;
}
