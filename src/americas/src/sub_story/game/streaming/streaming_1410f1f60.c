#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135680.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1410f1f60(struct s_1410f1f60_0 *a1, struct s_1410f1f60_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_7708[30448];

    __chkstk();
    a1->f0x38_32 = a2->f0x0_32;
    v1 = a2->f0x8_64;
    a1->f0x28_64 = v1;
    ((void (*)(FD_ANYARGS))sub_141135680)(*(uint64_u *)a1->f0x18_64, a1->f0x8_64 + 24, v1, 0);
    if (a1->f0x30_64 != 0) {
        sub_144ecfad0(local_7708, (void *)a1 + 16);
        v2 = (void *)a1->f0x30_64;
        VCALL(v2, 5)(v2, a2);
        sub_144ecfa30(local_7708);
    }
    return;
}
