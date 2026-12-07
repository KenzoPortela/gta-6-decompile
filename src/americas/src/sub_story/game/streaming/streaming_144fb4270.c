#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_144fb4270(struct s_144fb4270_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144ec34b0(a1->f0x9c_32);
        if (v1 != 0) {
            sub_144fb42b0(v1 + 48, a2); return;
        }
    }
    return;
}

void sub_144fb42b0(void *a1, uint64_t a2)
{
    return;
}
