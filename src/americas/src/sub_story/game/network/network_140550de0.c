#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140550de0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/audio/audio_140550e70.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_140550de0(struct s_140550de0_0 *a1)
{
    struct s_140550de0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140550de0_32 *)sub_144e929d0(a1->f0xc_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140550e50(v1->f0x22c_32, v1->f0x264_32) != 0) {
            v2 = sub_140550e30(a1);
            return (uint32_t)*(uint8_t *)(*(uint64_u *)&g_14926abd0 + ((uint64_t)(uint8_t)v2 << 3) + 292);
        }
    }
    return 0;
}

int8_t sub_140550e30(struct s_140550e30_0 *a1)
{
    uint8_t v1;

    if (a1->f0x65_8 == 0) {
        v1 = ((a1->f0x8_8 == 7) & (a1->f0x4_32 == 5)) << 1;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_140550e50(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140550e70(a1, a2);
    return *(uint8_t *)(*(uint64_u *)&g_14926abd0 + (uint8_t)v1 + 284);
}
