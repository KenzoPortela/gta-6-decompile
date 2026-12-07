#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443e7fe0.h"
#include "americas/src/sub_story/game/peds/peds_140216e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1425512d0.h"
#include "americas/src/sub_story/game/physics/physics_1443e7f60.h"

int32_t class_14661ff90::vf11(struct s_140216e60_0 *a2)
{
    if (this->f0x30_8 != 1) {
        return sub_140216e60(a2, 0x6fb18363);
    }
    return sub_1425512d0(((struct s_140216e60_32 *)(a2->f0x8_64)));
}
