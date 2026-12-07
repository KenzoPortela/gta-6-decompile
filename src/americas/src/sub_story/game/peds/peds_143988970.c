#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143988970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_143988970(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_143988970_32 *v2;
    void *v4;

    v1 = sub_144eb3780(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_143988970_32 *)sub_144eb37f0(v1 + 64);
        if (v2 != NULL) {
            v3 = sub_144da6540(v2->f0x9c_32);
            if (v3 != 0) {
                v4 = (void *)(v3 + 1568);
                return sub_1446af0b0(v4);
            }
        }
    }
    return 0;
}
