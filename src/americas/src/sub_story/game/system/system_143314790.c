#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a40.h"
#include "americas/src/sub_story/game/physics/physics_140c3e750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_143314790(struct s_143314790_0 *a1, struct s_143314790_1 *a2)
{
    struct s_140203db0_0 *v1, *v4;
    uint32_t v2, v3, v6, v7;
    void *v5;
    uint8_t local_48[12];
    uint8_t local_3c[12];
    uint8_t local_30[12];
    uint8_t local_24[12];

    if (a2->f0x21_8 != 1) {
        sub_1401807d0(local_48, 0x4e653980, a2->f0x10_32, 0);
        sub_141795010(local_48, 1);
        v1 = (void *)a1 + 56;
        sub_1409620b0(v1, 1);
    } else {
        sub_1401807d0(local_48, 0x2984a514, a2->f0x10_32, 0);
        sub_141795010(local_48, 1);
        v2 = a2->f0x14_32;
        if (v2 != 0) {
            sub_1401807d0(local_3c, 0x2984a514, v2, 0xd609028b);
            if ((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_3c, 20)   == 0) {
                sub_1401807d0(local_24, 0x1235c045, a2->f0x10_32, 0);
                sub_141795010(local_24, 1);
                sub_1409620b0((void *)a1 + 136, 1);
                sub_1401807d0(local_30, a1->f0x88_32, a2->f0x10_32, a1->f0x90_32);
                sub_141795010(local_30, 1);
            }
            sub_141795010(local_3c, 1);
        }
        v3 = a2->f0x18_32 - 4;
        if (v3 <= 3) {
            v4 = (void *)a1 + *(uint64_u *)(g_1463f8198 + ((uint64_t)v3 << 3));
            sub_1409620b0(v4, 1);
        }
    }
    if (a2->f0x20_8 == 1) {
        sub_1401807d0(local_48, 0xc535bad5, a2->f0x10_32, 0xd609028b);
        if ((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_48, 213)   == 0) {
            v5 = (void *)a1 + 120;
            sub_1409620b0(v5, 1);
            sub_1409620b0(v5, 1);
        }
        sub_141795010(local_48, 1);
    }
    v6 = a2->f0x1c_32;
    if (v6 != 0) {
        sub_1401807d0(local_48, 0x647a7788, a2->f0x10_32, 0);
        sub_140b18a40(local_48, v6);
    }
    v7 = a2->f0x14_32;
    if (v7 != 0) {
        sub_1401807d0(local_48, 0x793dfa4a, v7, 0xd609028b);
        if ((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e750)(local_48, 74)   == 0) {
            sub_1401807d0(local_3c, 0x6df10691, a2->f0x10_32, 0xd609028b);
            sub_141795010(local_3c, 1);
        }
        sub_141795010(local_48, 1);
    }
    sub_1401807d0(local_48, 0x793dfa4a, a2->f0x10_32, 0xd609028b);
    sub_141795010(local_48, 1);
    return;
}
