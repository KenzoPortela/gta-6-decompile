#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80de0.h"
#include "americas/src/sub_story/game/audio/audio_142a85260.h"

int8_t class_1461af240__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140c80de0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a85260(v1);
    }
    return 1;
}
