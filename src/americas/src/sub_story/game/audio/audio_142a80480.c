#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a80480.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

void sub_142a80480(struct s_14066a890_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142a80480_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t local_24;
    uint8_t local_20[6];

    v1 = (struct s_142a80480_32 *)a6;
    v2 = a5;
    v3 = a7;
    *(uint32_u *)local_20 = v1->f0x0_32;
    *(uint8_t *)&local_20[4] = v1->f0x4_8;
    v4 = v1->f0x5_8;
    local_24 = a2;
    *(uint8_t *)&local_20[5] = v4;
    sub_142a804e0(a1, &local_24, a3, a4, v2, local_20, v3);
    return;
}

void sub_142a804e0(struct s_14066a890_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142a804e0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_1c;
    uint8_t local_18[6];

    v1 = (struct s_142a804e0_32 *)a6;
    v2 = a5;
    v3 = a7;
    *(uint32_u *)local_18 = v1->f0x0_32;
    *(uint8_t *)&local_18[4] = v1->f0x4_8;
    *(uint8_t *)&local_18[5] = v1->f0x5_8;
    local_1c = *(uint32_u *)a2;
    if ((uint32_t)sub_142a21ba0(a1, &local_1c, a3, a4, v2, local_18, v3, 0) != 2) {
        return;
    }
    sub_140b85100(a1, *(uint32_u *)a2); return;
}
