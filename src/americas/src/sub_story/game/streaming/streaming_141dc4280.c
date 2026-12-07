#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f430.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd9f0.h"

void sub_141dc4280(struct class_1463d6d70 *a1, struct s_141dc4280_1 *a2, void *a3)
{
    uint32_t v1, v3, v5;
    struct s_141dc4280_33 *v2;
    struct s_140066b50_0 *v4;
    uint32_t local_24;

    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)(a3 + 160);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x30_64 + 2000);
    if (v2 == NULL || (v2->f0x171_8 & 2) == 0) {
        v3 = v1;
    } else {
        a1->f0xb4_32 = *(uint32_u *)&g_14abbef40;
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v3));
    if ((uint8_t)sub_145bbd9f0(v3, v4) != 0) {
        sub_14013fb30(v4, &local_24, 0xe8fecb54);
        v5 = local_24;
        if (v5 != 0) {
            a1->f0x90_8 = -(int32_t)(v5 == 0xb02b492f) | 1;
            *(uint128_t *)(a3 + 128) = 0;
        }
    }
    return;
}
