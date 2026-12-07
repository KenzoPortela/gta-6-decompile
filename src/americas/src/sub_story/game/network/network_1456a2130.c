#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/script/script_14573ee70.h"

int8_t sub_1456a2130(struct s_1456a2130_0 *a1)
{
    struct s_1456a2130_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = (struct s_1456a2130_32 *)a1->f0xb0_64;
    if (v1->f0x6c_8 != 0) {
        v2 = 0;
    } else {
        v3 = (uint8_t)sub_1411599c0(*(uint32_u *)(a1->f0xb8_64 + 156));
        if (a1->f0xd7_8 != 0) {
            v4 = 1;
        } else {
            v4 = (uint8_t)sub_14573ee70(v1, a1->f0xde_8) ^ 1;
        }
        v2 = v4 != v3;
    }
    return v2;
}
