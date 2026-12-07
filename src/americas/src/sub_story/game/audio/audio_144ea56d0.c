#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea56d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db5e90.h"

uint64_t sub_144ea56d0(void *a1, struct class_1463d7670 *a2)
{
    struct s_144ea56d0_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_148012738;
    v2 = (uint64_t)(uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) << 5;
    v3 = (uint64_t)a1 + v2 + 30;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    return v2;
}
