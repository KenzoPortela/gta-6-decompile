#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14089e360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/vfx/vfx_1425158b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/scene/scene_145381a40.h"

void *sub_14089e360(uint32_t a1, void *a2, void *a3, uint16_t a4)
{
    struct s_14089e360_32 *v1;
    void *v2;
    uint8_t local_3a[2];
    uint128_t local_38;
    uint8_t local_28[32];

    local_38 = *(uint128_t *)a3;
    v1 = (struct s_14089e360_32 *)sub_14089e3e0(a1, a2, &local_38);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        *(ptr_u *)local_28 = local_3a;
        *(ptr_u *)&local_28[8] = (void *)sub_1406df140;
        *(ptr_u *)&local_28[16] = (void *)sub_1425158b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        *(uint8_t *)local_3a = ((uint8_t)a4 >> 4) & 1;
        *(uint8_t *)&local_3a[1] = !((a4 >> 11) & 1);
        v2 = (void *)sub_145381a40(v1->f0x70_64, local_28, 0);
    }
    return v2;
}

void *sub_14089e3e0(uint32_t a1, void *a2, void *a3)
{
    struct s_14089e3e0_32 *v1;
    void *v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (struct s_14089e3e0_32 *)sub_144ea8750(a1, a2, &local_18);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}
