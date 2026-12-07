#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132220.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/task/ai_143131e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14488fc60.h"

void class_1463ce0c0::vf18()
{
    struct s_143132220_34 *v1;
    uint64_t local_18;

    if (this->f0x28_64 == 0) {
        return;
    }
    sub_1402499a0(((struct class_1463cd830 *)(*(uint64_u *)(this->f0x18_64 + 72))), &local_18, *(uint32_u *)(this->f0x8_64 + 88), 1, 0);
    v1 = (struct s_143132220_34 *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 36) {
            sub_14488ffe0(((struct s_14040ca90_36 *)(v1)));
        }
    }
    sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64);
    this->f0x28_64 = 0;
    return;
}
