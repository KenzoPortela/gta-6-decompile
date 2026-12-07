#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451d1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/physics/physics_142673c50.h"
#include "americas/src/sub_story/game/network/network_143dca160.h"

uint64_t sub_14451d1e0(uint8_t a1)
{
    struct s_143dca2f0_0 *v1;

    if ((uint8_t)sub_140388490() != 0) {
        v1 = (struct s_143dca2f0_0 *)sub_142673c50();
        if (((a1 != 0) | (v1 == NULL)) == 0) {
            return sub_143dca2f0(v1);
        }
    }
    return (uint64_t)"**Invalid**";
}
