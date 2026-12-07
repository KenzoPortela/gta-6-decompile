#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141477560.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a4a0.h"

void sub_141477560(struct s_141477560_0 *a1)
{
    struct s_141477560_32 *v1;
    uint32_t v2;

    if (a1->f0x30_64 == 0) {
        v1 = (struct s_141477560_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1->f0x0_32);
        if (v1 != NULL) {
            v2 = v1->f0x10_32;
            if ((uint8_t)sub_1408f9e50(v2) != 0) {
                a1->f0x30_64 = sub_14333a4a0(v2);
            }
        }
    }
    return;
}
