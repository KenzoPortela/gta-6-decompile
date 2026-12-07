#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143282600.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/camera/camera_14013b580.h"
#include "americas/src/sub_story/game/physics/physics_1455bc080.h"

int8_t sub_143282600(struct s_143282600_0 *a1)
{
    uint8_t v1, v5;
    uint32_t v2, v3;
    uint64_t v4;
    bool v6;
    uint8_t local_d;
    uint32_t local_c;

    v1 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    v2 = a1->f0x80_32;
    if ((~v1 & (uint8_t)((v2 >> 8) & 1)) != 0) {
        return 0;
    }
    if (((uint8_t)v2 & 8) != 0) {
        return 1;
    }
    v3 = a1->f0x7c_32;
    if ((v1 & 1) == 0) {
        if (!((v3 >> 8) & 1)) {
            return 0;
        }
        if ((uint8_t)sub_14013b580(v3, (uint8_t)v2) != 0) {
            return 0;
        }
        local_c = 2;
        v4 = sub_1455bc080(a1->f0x340_64, &local_c, &local_d);
        v5 = 1;
        if ((uint8_t)v4 == 0 || local_c != 0) {
            return v5;
        }
        v6 = local_d == 255;
    } else {
        v6 = (v3 & 0x180) == 0;
        v5 = v3;
    }
    return !v6;
}
