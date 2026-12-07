#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1433f5c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433f5c60(void)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v9;
    void *v3, *v8;
    struct s_1433f5c60_32 *v4;
    struct s_1433f5c60_33 *v5;

    v1 = *(uint32_u *)&g_14875f1b4;
    if (v1 == 0) {
        *(uint64_u *)&g_14875f1b0 = 7;
        return;
    }
    v2 = (uint64_t)v1 << 5;
    v3 = NULL;
    do {
        v4 = *(ptr_u *)(g_14875f1c8 + (uint64_t)v3);
        if (v4 != NULL) {
            v5 = (struct s_1433f5c60_33 *)v4->f0x18_64;
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14875f1b8 + (uint64_t)v3);
        v8 = (void *)g_14875f1c0 + (uint64_t)v3;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)v8 = 0;
        v3 = v3 + 32;
    } while (v2 != (uint64_t)v3);
    *(uint64_u *)&g_14875f1b0 = 7;
    return;
}
