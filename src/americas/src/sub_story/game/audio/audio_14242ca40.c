#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242ca40.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_141d63060.h"

uint64_t sub_14242ca40(uint32_t a1)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5, *v6;
    struct s_14242ca40_32 *v7;
    float v8;

    v1 = *(uint32_u *)&g_14aa56d20;
    v2 = (void *)(uint64_t)(((int64_t)v1 << 4) + ((int64_t)v1 << 5));
    if (v1 != 0) {
        v3 = (void *)&g_14aa56660;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                v5 = v3 + 40;
                *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
                return v1;
            }
            v3 = v3 + 48;
            v4 = v4 - 48;
        } while (v4 != NULL);
        if (v1 == 36) {
            return v1;
        }
    }
    *(uint32_u *)&g_14aa56d20 = v1 + 1;
    ((void (*)(FD_ANYARGS))sub_141d63060)((void *)&g_14aa56660 + (uint64_t)v2, a1, 192);
    v6 = (void *)g_14aa56688 + (uint64_t)v2;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    v7 = *(ptr_u *)(g_14aa56668 + (uint64_t)v2);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = v7->f0x8_f32;
    if (!(v8 > *(float_u *)&g_14aa56d28)) {
        return (uint64_t)v7;
    }
    *(float_u *)&g_14aa56d28 = v8;
    return (uint64_t)v7;
}
