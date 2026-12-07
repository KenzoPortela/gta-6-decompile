#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ceb6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141758e80.h"
#include "americas/src/sub_story/game/peds/peds_142acbaa0.h"

int32_t class_14632eca0::vf6(struct s_14000a5e0_0 *a2)
{
    struct s_145ceb6f0_32 *v1;
    struct s_145ceb6f0_33 *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct s_145ceb6f0_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    local_1c = this->f0x18_32;
    if ((uint8_t)sub_141758f10(((struct s_1400016d0_33 *)(a2)), v1, &local_1c) == 0) {
        return 0;
    }
    v2 = (struct s_145ceb6f0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    return (uint32_t)(v3 == this->f0x10_64);
}
