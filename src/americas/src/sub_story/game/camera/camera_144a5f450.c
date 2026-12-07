#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5f450.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"

void sub_144a5f450(uint32_t a1, float a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a1;
    if (*(uint32_u *)&g_14a4b9bfc <= a3) {
        return;
    }
    sub_14281abd0((void *)&g_14a4b9c00 + ((uint64_t)a3 << 4), local_40, &local_44);
    v1 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_40;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_40;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        *(uint32_u *)(v3 + v2 * 144 + (v4 << 3) + 16) = a1;
    }
    *(float_u *)(v3 + v2 * 144 + (v4 << 3) + 20) = a2;
    return;
}
