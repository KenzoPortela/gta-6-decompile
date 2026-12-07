#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14181cba0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"

int8_t sub_14181cba0(uint32_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14181cbc0)(a1,   &v1);
    return as_f32((uint32_t)v1) > 0.0f;
}

void sub_14181cbc0(uint32_t a1)
{
    uint32_t v1;
    struct s_14181cbc0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t v5;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)a1 * 56 + 32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14181cbc0_32 *)sub_140494d20(&g_14ab468c0, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4_32;
    if (v3 < 1) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint32_t)v3;
    do {
        if (*(uint32_u *)v4 == 1162) {
            return;
        }
        v4 = v4 + 12;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
