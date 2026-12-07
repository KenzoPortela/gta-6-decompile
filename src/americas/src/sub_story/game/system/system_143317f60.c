#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143317f60.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_140698d00.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/script/script_14330ee30.h"
#include "americas/src/sub_story/game/system/system_145893420.h"

void sub_143317f60(void *a1, struct s_143317f60_1 *a2)
{
    uint32_t v1;
    float v2;
    void *v3;
    uint128_t v4;
    uint8_t local_5c[12];
    uint8_t local_50[12];
    uint8_t local_44[12];

    v1 = a2->f0x10_32;
    sub_1401807d0(local_5c, 0x85715126, v1, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_5c, 38)   != 0) {
        if ((int32_t)sub_145893420(local_5c) <= 0) {
            sub_1409620b0(a1 + 80, 1);
        }
        sub_141795010(local_5c, 1);
    }
    sub_1409620b0(a1 + 16, 1);
    v2 = a2->f0x18_f32;
    sub_1401807d0(local_50, 0xe5cfc0c8, v1, 0xd609028b);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_50, 200)   != 0) {
        sub_141176ef0(local_50, v2);
    }
    v3 = a1 + 48;
    ((void (*)(FD_ANYARGS))sub_140698dc0)(v3,   &v4);
    if (v2 > as_f32((uint32_t)v4)) {
        sub_141176e90(v3, v2);
        sub_14330f150(a1 + 64, v1);
    }
    sub_1401807d0(local_44, 0x8c2fc9fc, a2->f0x14_32, 0xd609028b);
    sub_141795010(local_44, 1);
    return;
}
