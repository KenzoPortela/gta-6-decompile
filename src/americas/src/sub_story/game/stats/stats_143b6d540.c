#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6d540.h"
#include "americas/src/sub_story/game/scene/scene_145bbc030.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91f0.h"

int8_t sub_143b6d540(void *a1, uint128_t a2, uint16_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_78;
    uint8_t local_68[36];

    v1 = a6;
    v2 = a5;
    local_78 = *(uint128_t *)a1;
    sub_145ef91f0(local_68, &local_78, a2);
    *(uint16_u *)&local_68[24] = a3;
    *(uint64_u *)&local_68[16] = v2;
    *(uint8_t *)&local_68[35] = v1;
    *(uint16_u *)&local_68[33] = 256;
    return sub_145bbc030(local_68, a4);
}
