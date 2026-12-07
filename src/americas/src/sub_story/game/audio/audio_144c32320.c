#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32320.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_144c32320(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144c32320_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_144c32320_32 *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v1->f0x0_32 = (uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (uint32_t)v2, (uint32_t)v3);
    v1->f0x4_32 = (uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (uint32_t)(v2 >> 32), (uint32_t)(v3 >> 32));
    v1->f0x8_32 = (uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (uint32_t)(v2 >> 64), (uint32_t)(v3 >> 64));
    return;
}
