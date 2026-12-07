#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a85320.h"
#include "americas/src/sub_story/game/audio/audio_142a85260.h"
#include "americas/src/sub_story/game/control/control_142a85350.h"

int8_t class_1461bbc60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a85350(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a85260(v1);
    }
    return 1;
}
