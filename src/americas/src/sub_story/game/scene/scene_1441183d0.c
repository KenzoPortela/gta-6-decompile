#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1441183d0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_140e9fd60.h"

int8_t sub_1441183d0(struct s_1441183d0_0 *a1, struct s_1441183d0_1 *a2)
{
    bool v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    a2->f0x0_64 = 18;
    v1 = a1->f0xd8_32 == *(uint32_u *)&g_14abbef44;
    if (!v1) {
        return v1;
    }
    if ((uint64_t)a1 + 136 == (uint64_t)a2) {
        return v1;
    }
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 144;
        v4 = (uint64_t)v2 << 2;
        if (v2 > 18) {
            a2->f0x0_32 = v2;
        }
        memcpy((void *)a2 + 8, v3, v4);
        a2->f0x4_32 = v2;
    }
    return v1;
}
