#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444530d0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_14159fee0.h"
#include "americas/src/sub_story/game/network/network_141a5ea90.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"

void sub_1444530d0(struct s_1444530d0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v7;
    struct s_14048fef0_0 *v5;
    struct s_141a5ea90_0 *v6;
    uint64_t v8;
    uint8_t local_28[12];

    *(ptr_u *)local_28 = (void *)a1 + 0x20e18;
    *(uint32_u *)&local_28[8] = 0;
    v1 = a1->f0x20e1c_32;
    v2 = v1 - 1;
    v3 = ((uint32_t)*(uint8_t *)&g_14a95df10 - 1) | 8;
    v4 = v2 < v3 ? v2 : v3;
    if (v1 != 1) {
        v5 = (struct s_14048fef0_0 *)sub_1452a8440();
        if (v5 != NULL) {
            sub_14048fef0(v5, sub_14159fee0, v4);
            sub_144da4020(v5, local_28);
            sub_14159fef0(local_28);
            sub_14048fec0(v5);
            (void)(atomic_xchg32((uint64_t)&a1->f0x20e1c_32, 0));
            return;
        }
    }
    v6 = (struct s_141a5ea90_0 *)a1->f0x20e20_64;
    v7 = a1->f0x20e1c_32;
    if (v7 == 0) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x20e1c_32, 0));
        return;
    }
    v8 = (uint64_t)v7 * 112;
    for (;;) {
        sub_141a5ea90(v6);
        if (v8 == 112) {
            (void)(atomic_xchg32((uint64_t)&a1->f0x20e1c_32, 0));
            return;
        }
        v6 = (void *)v6 + 112;
        v8 = v8 - 112;
    }
}
