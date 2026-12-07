#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b0210.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_1420b0210(struct s_1420b0210_0 *a1)
{
    uint64_t rsi;
    struct s_1420b0210_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1420b0210_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_14062de20(*(uint32_u *)v1->f0x1a0_64);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        if ((uint8_t)sub_140688e20(v1->f0xec_32) == 0) {
            return v3;
        }
    }
    return 0;
}
