#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14232a650.h"
#include "americas/src/sub_story/game/audio/audio_1422f9850.h"
#include "americas/src/sub_story/game/control/control_14232a0a0.h"

uint64_t class_1461ba3e0::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x32c18355) {
        local_4 = v1;
        v2 = sub_1422f9850(this, &local_4);
    } else {
        v2 = (uint64_t)this + 112;
    }
    return v2;
}
