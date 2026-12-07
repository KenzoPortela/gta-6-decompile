#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/physics/physics_14086eb70.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_1450865c0.h"

void *sub_140bb1390(struct s_140bb1390_0 *a1, struct s_140bb1390_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_140bb1390_1 *v2, *v3;
    struct s_140bb1390_32 *v6;
    uint8_t local_38[16];
    uint32_t local_24;

    if (a2 == NULL) {
        return NULL;
    }
    sub_144dd3330(a2->f0x1c_32, &local_24);
    v1 = local_24;
    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(2), v1, local_38) != 0) {
        if ((uint8_t)sub_1450865c0(local_38) == 0) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)local_38;
            if ((uint8_t)sub_144dd33e0(v2, *(uint64_u *)&local_38[8], 28, 2) == 0) {
                v2 = NULL;
            }
        }
    } else {
        v2 = NULL;
    }
    v3 = v2 != NULL ? v2 : a2;
    if ((v3->f0x18_8 & 2) == 0) {
        return NULL;
    }
    v4 = a1->f0x850_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = v3->f0x8_32;
    v6 = *(ptr_u *)(a1->f0x848_64 + ((uint64_t)(v5 % v4) << 3));
    for (;;) {
        if (v6 == NULL) {
            return NULL;
        }
        if (v5 == v6->f0x0_32) {
            return (void *)v6->f0x8_64;
        }
        v6 = (struct s_140bb1390_32 *)v6->f0x10_64;
    }
}
