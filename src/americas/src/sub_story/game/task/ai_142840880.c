#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142840880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_142840880(struct s_142840880_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = sub_144da10f0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = __clobbered_rcx;
    } else {
        v3 = (void *)(v1 + 848);
        v2 = (uint32_t)sub_144e92640(v3, 348) != -1;
    }
    return (v1 != 0) & v2;
}
