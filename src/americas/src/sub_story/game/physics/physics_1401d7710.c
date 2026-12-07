#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d7710.h"

void sub_1401d7710(uint32_t a1, struct s_1401d7710_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v5, v9;
    uint16_t v3, v4, v7, v8;
    uint8_t v6, v10;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    if (a1 > 6) {
        return;
    }
    v1 = a1 & 0x1f;
    if (lshr32(88, v1) & 1) {
        *(uint32_u *)a3 = 0;
        v2 = a2->f0x36_16;
    } else if (lshr32(36, v1) & 1) {
        v3 = a2->f0x36_16;
        v4 = a2->f0x16_16;
        if (v4 != 0) {
            v5 = v4;
        } else {
            v6 = a2->f0x35_8;
            v5 = (a2->f0x14_16 != 0 ? 0 : ((v6 & 1) != 0 ? 0 : (uint32_t)a2->f0x30_8 << 7)) | ((uint32_t)v6 >> 1);
        }
        *(uint32_u *)a3 = v3 - v5;
        v2 = v3;
    } else {
        if (a1 != 1) {
            return;
        }
        *(uint32_u *)a3 = 0;
        v7 = a2->f0x36_16;
        v8 = a2->f0x16_16;
        if (v8 != 0) {
            v9 = v8;
        } else {
            v10 = a2->f0x35_8;
            v9 = (a2->f0x14_16 != 0 ? 0 : ((v10 & 1) != 0 ? 0 : (uint32_t)a2->f0x30_8 << 7)) | ((uint32_t)v10 >> 1);
        }
        v2 = v7 - v9;
    }
    *(uint32_u *)a4 = v2;
    return;
}
