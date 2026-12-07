#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7c960.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

int8_t sub_144a7c960(void *a1, void *a2, uint32_t a3, struct s_144a7c960_3 *a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1401cfe60(a2, a3, 0xc68a48f6, 0xc2dcb0df);
    if (v1 != 0) {
        v2 = *(uint16_u *)(a2 + (uint64_t)((uint32_t)((v1 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10);
        v3 = a1 + (v2 << 2);
        if (*(uint32_u *)v3 != -1) {
            a4->f0x0_64 = *(uint64_u *)v3;
            a4->f0x8_32 = *(uint32_u *)(v3 + 8);
            return 1;
        }
    }
    return 0;
}
