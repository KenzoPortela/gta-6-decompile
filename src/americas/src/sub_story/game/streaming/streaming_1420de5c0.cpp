#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661ed30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420de5c0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_1420de5c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = this->f0x18_32;
        v4 = (int32_t)this->f0x14_32;
        if (v3 != 0) {
            return v3 == *(uint32_u *)(v2 + (v4 << 5) + 5160);
        }
        return *(uint32_u *)(v2 + (v4 << 2) + 5116) != 0;
    }
    return 0;
}
