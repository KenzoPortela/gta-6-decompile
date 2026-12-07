#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b6be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1411d05a0.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1420b6be0(void *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_128[256];

    sub_140004b40(&g_149a3ccc0);
    sub_1411d05a0(local_128, a1, 256);
    v1 = *(uint64_u *)_stricmp;
    v2 = 0;
    for (;;) {
        v3 = (void *)g_149a3d120 + v2;
        if (*(uint8_t *)v3 != 0) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(v3, local_128)   == 0) break;
        }
        if (v2 == 0x27b8) {
            v3 = NULL;
            break;
        }
        v2 = v2 + 328;
    }
    sub_144d9dab0(&g_149a3ccc0);
    return v3;
}
