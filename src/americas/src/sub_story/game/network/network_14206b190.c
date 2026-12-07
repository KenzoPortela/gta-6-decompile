#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14206b190.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

int32_t sub_14206b190(void)
{
    uint32_t v1, v2, v3, v8, v9, v11, v12, v13, v15;
    bool v4, v10;
    uint64_t v5, v6, v14;
    uint16_t v7;

    v1 = *(uint32_u *)&g_14a49ec70;
    for (;;) {
        v2 = v1 & 0xffff;
        if (v2 == 0xffff) {
            v3 = 0;
            break;
        }
        v4 = v2 > 2499;
        if (v4) {
            __trap("bp");
        }
        v5 = (uint64_t)v2 << 1;
        v6 = v5 + (uint64_t)g_14a49d8e8;
        v7 = *(uint16_u *)v6;
        if ((uint16_t)(v7 + 1) > 2500) {
            __trap("bp");
        }
        v8 = (v1 & 0xffff0000) + (uint64_t)v7 + 0x10000;
        v9 = atomic_cas32((uint64_t)&g_14a49ec70, v1, v8);
        v10 = v1 == v9;
        v11 = v10 ? (uint64_t)v1 : (uint64_t)v9;
        if (v1 == v11) {
            v12 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)(255);
            if (v4) {
                __trap("bp");
            }
            *(uint16_u *)v6 = 0;
            v13 = atomic_add32((uint64_t)&g_1490a07e0, 1);
            v14 = (uint32_t)(uint8_t)v13 << 4;
            *(uint32_u *)(g_1490a07f8 + v14) = v8;
            *(uint32_u *)(g_1490a07f8 + v14 + 4) = v12;
            v15 = (v1 << 16) + (uint64_t)*(uint16_u *)(g_14a49c560 + v5) + 0x10000;
            *(uint32_u *)(g_1490a07f0 + v14) = v15;
            v3 = v15;
            break;
        }
        v1 = v11;
    }
    return v3;
}
