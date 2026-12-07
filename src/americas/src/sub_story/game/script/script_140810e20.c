#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140810e20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/network/network_1453ebe50.h"

void sub_140810e20(void)
{
    struct s_140810e20_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = *(ptr_u *)&g_14ab5d090;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(v3 + v5);
        if (v6 != 0) {
            sub_1453ebe50(v6);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}
