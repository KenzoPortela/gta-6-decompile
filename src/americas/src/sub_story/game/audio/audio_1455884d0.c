#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455884d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/system/system_140608040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"

int32_t sub_1455884d0(void)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    sub_140004b40(&g_149f13f48);
    v1 = *(uint32_u *)&g_14928dc54;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14928dc58;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = sub_144e92980(*(uint32_u *)(v2 + (v3 << 3)), 1);
            v3 = v3 + 1;
            v4 = v4 + (uint8_t)v5;
            if (v1 == v3) {
                sub_144d9dab0(&g_149f13f48);
                return v4;
            }
        }
    }
    v4 = 0;
    sub_144d9dab0(&g_149f13f48);
    return v4;
}
