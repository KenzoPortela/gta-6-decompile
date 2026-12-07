#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446a8c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_1446a8d50.h"

uint64_t class_146661ef0::vf5(uint8_t a2, struct s_140001440_32 *a3)
{
    uint64_t v1;

    v1 = sub_140a23290(__noarg, a2, a3);
    if (this->f0x20_8 != 1) {
        return v1;
    }
    return ((uint64_t)(sub_1446a9350(a3, 0)));
}
