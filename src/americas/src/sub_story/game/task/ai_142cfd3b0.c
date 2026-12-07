#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2c80.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int8_t sub_142cfd3b0(struct s_142cfd3b0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_142cfd3b0_32 *v1;
    uint128_t v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = sub_145255c10(*(uint16_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 248), a2, a3);
    return sub_142cfd3f0(a1, v2);
}

int8_t sub_142cfd3f0(struct s_142cfd3f0_0 *a1, float a2)
{
    uint8_t v1;
    int64_t v2;

    if ((uint8_t)sub_1405f2c80(a1, 12) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 - a1->f0x1294_32;
        v1 = !(a2 > (float)v2 * 0.001f);
    }
    return v1;
}
