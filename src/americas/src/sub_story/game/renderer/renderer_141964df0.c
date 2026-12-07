#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141964df0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_141964eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1457e4a80.h"

int8_t sub_141964df0(struct s_141964df0_0 *a1, void *a2, void *a3)
{
    bool v1;
    struct s_1401377e0_0 *v2;
    struct s_141964df0_32 *v3;
    struct s_141964df0_33 *v4;
    uint64_t local_28;

    v1 = sub_141964eb0(a1->f0x0_64, *(uint32_u *)a2, &local_28) == 0;
    if (!v1) {
        return v1;
    }
    v2 = (struct s_1401377e0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_141964df0_32 *)sub_1401377e0(v2, 32);
    } else {
        v3 = (struct s_141964df0_32 *)sub_144f97130(32);
    }
    if (v3 != NULL) {
        v3->f0x0_32 = *(uint32_u *)a3;
        v3->f0x4_32 = *(uint32_u *)a2;
        v3->f0x18_64 = 0;
        *(uint128_u *)&v3->f0x8_64 = 0;
    }
    v4 = (struct s_141964df0_33 *)local_28;
    if (v4 != NULL) {
        if (!(v4->f0x4_f32 > v3->f0x4_f32)) {
            v4->f0x18_64 = (uint64_t)v3;
        } else {
            v4->f0x10_64 = (uint64_t)v3;
        }
        a1->f0x8_32 = a1->f0x8_32 + 1;
        v3->f0x8_64 = (uint64_t)v4;
    } else {
        sub_1457e4a80(a1, v3);
    }
    return v1;
}
