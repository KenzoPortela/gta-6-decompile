#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9bfd0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

void sub_141a9bfd0(struct s_141a9bfd0_0 *a1)
{
    struct s_141a9bfd0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    int32_t v4;

    if (a1->f0x170_16 == 0) {
        return;
    }
    v1 = (void *)a1 + 352;
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
        sub_141a9c030(v3 + 4, *(uint32_u *)v3);
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

uint64_t sub_141a9c030(struct s_141cebc00_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14332f7d0(a2);
    if ((uint8_t)v1 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_141cebc00)(a1, 0x87217f52, a2, 0);
    }
    return   v1;
}
