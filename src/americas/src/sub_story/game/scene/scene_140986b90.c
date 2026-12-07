#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140986b90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"

void sub_140986b90(void *a1, struct s_140986b90_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t local_48;

    v1 = a5;
    local_48 = 0;
    v2 = (void *)a2->f0x0_64;
    v3 = VCALL(v2, 52)(v2, a2->f0x8_32);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3, (uint32_t)v3, a4, v1, &local_48)   != 0) {
        sub_14032bb40(a1, a2, &local_48, a6, 0x3f800000);
    }
    return;
}
