#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d04ab0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d04ab0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d04ab0_32 *v1;
    struct s_144d04ab0_33 *v2;
    uint32_t v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_1408490d0(&local_18);
    v1 = (struct s_144d04ab0_32 *)local_28;
    if (v1->f0xb8_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144d04ab0_33 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v5 = (v2->f0x0_32 & 0xffffffe0) | 2;
    v2->f0x0_32 = v5;
    v2->f0x10_32 = v3;
    return v5;
}
