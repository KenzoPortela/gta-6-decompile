#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df3390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_141d8bb60.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab710.h"

uint64_t class_1465b5ba8::vf1(struct s_1459ab710_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 == 6) {
        v2 = a2->f0x10_32;
        if (v2 == this->f0x30_32) {
            this->f0x30_32 = 0xffffffff;
            if (a2->f0x131_8 == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a62360)));
                sub_1441f5e50(a2->f0x118_64, a2->f0x120_32);
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62360)))));
            }
            v1 = v2;
        } else {
            v1 = v2;
        }
    }
    return v1;
}
