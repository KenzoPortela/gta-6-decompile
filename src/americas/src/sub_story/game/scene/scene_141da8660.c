#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da8660.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/audio/audio_14134ff40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141da8660(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_141da8660_32 *v7;

    v1 = a1;
    v2 = *(ptr_u *)&g_147bc4f40;
    v3 = (v1 << 2) + (v1 << 3);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a2;
    v6 = (v5 << 2) + (v5 << 3);
    memcpy(v4, v2, v6);
    if (a2 != a1) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x4_32 = 0;
                v7->f0x8_16 = 0;
            }
            v7 = (void *)v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_147bc4f50 = a1;
    *(ptr_u *)&g_147bc4f40 = v4;
    return;
}
