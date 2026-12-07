#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"

int32_t sub_140d8a6f0(struct s_140d8a700_0 *a1)
{
    if (a1 != NULL) {
        return sub_140d8a700(a1);
    }
    return 0;
}

int8_t sub_140d8a700(struct s_140d8a700_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_14056e490((void *)a1 + 24);
    v2 = (uint8_t)v1 | (a1->f0x1c_32 == 0);
    v3 = sub_14056e490((void *)a1 + 64);
    return ((uint8_t)v3 | (a1->f0x44_32 == 0)) & v2;
}
