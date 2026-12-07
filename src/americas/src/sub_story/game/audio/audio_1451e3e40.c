#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void sub_1451e3e40(void *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1;
    void *v2, *v3;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    v2 = a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    *(uint16_u *)(v2 + 952) = v1;
    v3 = v2 + 984;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | ((as_f32((uint32_t)a2) > -100.0f) | a3);
    return;
}
