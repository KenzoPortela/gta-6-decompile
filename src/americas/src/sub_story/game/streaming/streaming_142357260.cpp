#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142357260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142357200.h"

void class_1461b24f0::vf3()
{
    uint32_t v1, v2;

    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), v1, v2, 0, 0, 0xc2c80000);
        }
    }
    return;
}
