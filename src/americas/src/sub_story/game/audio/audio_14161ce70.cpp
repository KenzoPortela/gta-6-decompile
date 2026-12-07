#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161ce70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"

int32_t class_1461ab280::vf19()
{
    return sub_14161ce90(((void *)(*(uint64_u *)*(uint64_u *)(this->f0x118_64 + 8))));
}

int32_t sub_14161ce90(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1, *(uint32_u *)&g_14999ac0c);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = *(uint32_u *)v2;
            v1 = v3 != 1 ? v3 : 4;
        }
    }
    return v1;
}
