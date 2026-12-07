#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

int32_t sub_1414a5530(uint64_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1414a5530_32 *v3;
    uint32_t local_2c;

    sub_144dd3330(a1, &local_2c);
    v1 = local_2c;
    v2 = sub_1414a55d0(sub_144dd3550(sub_144ddb100(6), v1, 3), a2, 0, a3, a4, 1);
    if (a2 != NULL) {
        v3 = *(ptr_u *)a2;
        if (v3 != NULL) {
            v3->f0x3a4_32 = (uint32_t)sub_144e66270((uint32_t)a1);
            *(uint32_u *)(*(uint64_u *)a2 + 936) = 0;
        }
    }
    return v2;
}
