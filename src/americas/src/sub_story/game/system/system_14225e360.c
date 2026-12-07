#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14225e360.h"
#include "americas/src/sub_story/game/audio/audio_14225e3b0.h"

int8_t class_146197d70__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14225e3f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14225e400(v1);
    }
    return 1;
}
