#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d04a40.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t class_14673c710__vf16(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d04a40_32 *v1;
    struct s_144d04a40_33 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_1403db270(&local_18);
    v1 = (struct s_144d04a40_32 *)local_28;
    if (v1->f0xb8_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_144d04a40_33 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v5 = (v2->f0x0_32 & 0xffffffe0) + 1;
    v2->f0x0_32 = v5;
    v2->f0x10_8 = v3;
    return v5;
}
