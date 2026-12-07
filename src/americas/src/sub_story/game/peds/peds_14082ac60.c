#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082ac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

int8_t sub_14082ac60(struct s_14082ac60_0 *a1)
{
    uint64_t v1;

    v1 = sub_14082ac90(*(uint32_u *)(a1->f0xa8_64 + 156));
    return (uint8_t)v1 & (uint8_t)((a1->f0x5d8_32 >> 9) & 1);
}

int32_t sub_14082ac90(uint32_t a1)
{
    struct s_14082ac90_32 *v1;
    struct s_14505aa40_0 *v2;

    v1 = (struct s_14082ac90_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14505aa40_0 *)v1->f0x898_64;
        if (v2 != NULL) {
            return sub_14505aa40(v2, 1);
        }
    }
    return 0;
}

int32_t sub_14082acc0(struct s_14082acc0_0 *a1)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;

    v1 = sub_14082ac90(*(uint32_u *)(a1->f0xa8_64 + 156));
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x5d8_32;
        if ((v2 >> 11) & 1) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v3 = (uint32_t)v2 >> 15;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
