#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_1419cf990(struct s_1419cf990_0 *a1)
{
    uint32_t v1;
    uint16_t local_1a;
    uint32_t local_18;
    uint8_t local_14[4];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            sub_1419cf9f0(&local_18, a1);
            v1 = local_18;
            local_1a = 0;
            sub_1419cfa60(local_14, 0, v1, 0, &local_1a);
        }
    }
    return;
}

void sub_1419cf9f0(void *a1, struct s_1419cf9f0_1 *a2)
{
    uint32_t v1, v4;
    struct s_145234970_0 *v2;
    uint64_t v3;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145234970_0 *)sub_144dd7510(v1);
    v3 = sub_144f874e0(v1);
    *(uint32_u *)a1 = 0xf5a638b9;
    if (v2 == NULL) {
        if ((uint8_t)v3 == 0) {
            return;
        }
        v4 = 0x5da2a411;
    } else {
        v4 = sub_145234970(v2, 0, 0) == (uint64_t)a2 ? (uint32_t)0x579ffac8 : 0xf75b0e02;
    }
    *(uint32_u *)a1 = v4;
    return;
}
