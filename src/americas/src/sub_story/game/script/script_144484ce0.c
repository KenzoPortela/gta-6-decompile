#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144484ce0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b398f0.h"

void sub_144484ce0(struct s_144484ce0_0 *a1, uint32_t a2)
{
    struct s_144484ce0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_144484ce0_32 *)sub_142b399c0(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_16;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}
