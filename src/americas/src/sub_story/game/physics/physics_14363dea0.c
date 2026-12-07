#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14363dea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t sub_14363dea0(void *a1, struct s_14363dea0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v6, v7;
    struct s_14363dea0_32 *v2;
    struct s_14363dea0_33 *v3;
    struct s_14363dea0_34 *v4;
    void *v5;

    v1 = a5;
    v2 = (struct s_14363dea0_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14363dea0_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_14363dea0_34 *)v2->f0x10_64;
        if (v4 != NULL) {
            v2 = (struct s_14363dea0_32 *)VCALL(v4, 0)(v4, 0x64156488);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v5 = (void *)v4->f0x8_64;
                v6 = v3->f0x8_64;
                v7 = VCALL(v5, 5)(v5, 0xcb4d43a7);
                v2 = (struct s_14363dea0_32 *)VCALL(a1, 1)(a1, a2, (uint8_t)v7 != 0 ? (uint64_t)v5 : 0, v6, a3, a4, v1);
            }
        }
    }
    return (uint64_t)v2;
}
