#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ee10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_141f7ee10(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    sub_140004b40(&g_14a9e7c50);
    v1 = 0xffffffffffffffff;
    v2 = a1 + 3200;
    for (;;) {
        v1 = v1 + 1;
        if (((v2 == a2) | (v1 > 3)) != 1) {
            v2 = v2 + 0x6300;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_14a9e7c50);
    return v1 < 4 ? (uint32_t)v1 : 0xffffffff;
}
