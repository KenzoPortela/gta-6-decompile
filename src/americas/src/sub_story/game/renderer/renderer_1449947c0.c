#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449947c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

uint64_t sub_1449947c0(struct s_1449947c0_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_144db7a60(v1) + 156);
    v3 = sub_1449923b0(v2);
    if ((uint8_t)v3 == 0) {
        v4 = *(uint32_u *)(sub_144db7a60(v1) + 156);
        v3 = sub_144e371c0(v4);
        if ((*(uint8_t *)(v3 + 99) & 2) == 0) {
            *(uint8_t *)(v3 + 98) = 1;
        }
    }
    return v3;
}
