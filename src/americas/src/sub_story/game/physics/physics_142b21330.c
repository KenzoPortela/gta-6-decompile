#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142b21330.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/script/script_142af8300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145ced450.h"

void sub_142b21330(void *a1, void *a2, struct s_142b21330_2 *a3)
{
    struct s_142b21330_32 *v1;
    uint64_t v2;
    int32_t v3;
    struct s_1409df920_2 *v4;
    uint8_t local_158[8];
    uint8_t local_150[9];
    uint8_t local_138[256];

    v1 = *(ptr_u *)a1;
    if (v1->f0x89_8 == 0) {
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        v2 = VCALL(a2, 100)(a2, a3->f0x8_32, a3);
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 93))(a2, a3->f0x8_32);
        v4 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v3);
        VCALL(a2, 10)(a2, v2, v4, (uint32_t)v3);
        sub_145ced450(local_150);
        *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 1;
        v1->f0x8_64 = v1->f0x0_64 + 144;
        v1->f0x10_64 = 0;
        v1->f0x80_32 = 0;
        v1->f0x83_32 = 0;
        sub_1409df920(local_150, local_158, v4, (uint32_t)v3, local_138, (void *)v1 + 8);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        VCALL(a2, 17)(a2, v2);
        v1->f0x88_8 = 1;
    }
    return;
}
