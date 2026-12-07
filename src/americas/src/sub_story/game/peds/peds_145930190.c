#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145930190.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_145930190(struct s_145930190_0 *a1, uint64_t a2)
{
    struct s_145930190_32 *v1;
    struct s_145930190_33 *v2;

    if (a2 == 0) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    if (sub_145311dc0(a1) != a2) {
        return;
    }
    v1 = (struct s_145930190_32 *)sub_145311de0(a1);
    if ((uint8_t)sub_145311e60(v1) != 0) {
        if ((uint8_t)sub_14079c4f0(v1->f0x10_32, v1->f0x48_32) != 0) {
            v2 = (struct s_145930190_33 *)sub_145311de0(a1);
            if ((uint8_t)sub_144ffa820(v2->f0x10_32, v2->f0x48_32) == 0) {
                sub_144633e30(a1); return;
            }
        }
    }
    return;
}
