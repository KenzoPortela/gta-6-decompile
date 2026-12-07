#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433171f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_1433171f0(void *a1, struct s_1433171f0_1 *a2)
{
    uint32_t v1, v3, v6, v11;
    uint8_t v2;
    uint64_t v4, v5, v7, v8, v9, v10, v12, v13;
    uint8_t local_24[12];

    v1 = a2->f0x10_32;
    v2 = a2->f0x1c_8;
    if ((v2 & 1) == 0) {
        if ((v2 & 2) != 0) {
            sub_1409620b0(a1 + 108, v1);
            if ((a2->f0x1c_8 & 8) == 0) {
                sub_1409620b0(a1 + 60, v1);
                return;
            }
            sub_1409620b0(a1 + 124, v1);
            sub_1409620b0(a1 + 60, v1);
            return;
        }
        if ((v2 & 0x10) != 0) {
            v3 = a2->f0x18_32;
            if (v3 == 0) {
                sub_1409620b0(a1 + 60, v1);
                return;
            }
            sub_1401807d0(local_24, 0x348d8fa4, v3, 0);
            v4 = (uint64_t)local_24;
            v5 = 1;
            sub_141795010(v4, v5);
            sub_1409620b0(a1 + 60, v1);
            return;
        }
        sub_1409620b0(a1 + 76, v1);
        v6 = a2->f0x18_32;
        if (v6 == 0) {
            sub_1409620b0(a1 + 60, v1);
            return;
        }
        v7 = (uint64_t)local_24;
        v8 = 0xbe779349;
        v9 = v6;
        sub_1401807d0(v7, v8, v9, 0);
        v10 = v1;
    } else {
        sub_1409620b0(a1 + 92, v1);
        v11 = a2->f0x18_32;
        if (v11 == 0) {
            sub_1409620b0(a1 + 60, v1);
            return;
        }
        v7 = (uint64_t)local_24;
        v12 = 0x25bbb486;
        v13 = v11;
        sub_1401807d0(v7, v12, v13, 0);
        v10 = v1;
    }
    sub_141795010(v7, v10);
    sub_1409620b0(a1 + 60, v1);
    return;
}
