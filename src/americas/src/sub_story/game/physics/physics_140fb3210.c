#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140fb3210.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"

void sub_140fb3210(void *a1, void *a2, uint32_t a3, float a4)
{
    void *v1;
    struct s_140fb3210_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = a2 + ((uint64_t)(a3 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
    if (v3 > 6) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = v2->f0x30_64;
        v5 = (uint32_t)*(uint16_u *)(v1 + 2) << 4;
        break;
    case 1: case 3: case 4:
        return;
    case 2:
        v6 = ((uint32_t)*(uint16_u *)(v1 + 2) << 2) + v2->f0x30_64;
        *(float_u *)v6 = a4;
        return;
    case 5: case 6:
        v4 = v2->f0x30_64;
        v5 = (uint32_t)*(uint16_u *)(v1 + 2) << 6;
        break;
    default:
        __unreachable();
    }
    v6 = v4 + v5 + 12;
    *(float_u *)v6 = a4;
    return;
}
