#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142baf250.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/physics/physics_141e05f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

uint128_t sub_142baf250(void)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v9, v10, v11;
    struct s_142baf250_32 *v4;
    struct s_142baf250_33 *v5, *v6;
    struct s_145376d50_0 *v7;

    v1 = *(uint32_u *)&g_147bdf568;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)&g_147bdf578;
            v5 = *(ptr_u *)(*(uint64_u *)&g_147bdf560 + (v2 << 3));
            if (((v4 == NULL) | (v5 == NULL)) != 0) goto continue_b14;
            for (;;) {
                v6 = (struct s_142baf250_33 *)v5->f0x18_64;
                if (v4 != NULL) {
                    v7 = (struct s_145376d50_0 *)v5->f0x10_64;
                    v8 = v5->f0xc_32;
                    if (v8 != 0) {
                        v9 = (uint64_t)v8 << 3;
                        do {
                            sub_145376d50(v7);
                            v7 = (void *)v7 + 8;
                            v9 = v9 - 8;
                        } while (v9 != 0);
                        v7 = (struct s_145376d50_0 *)v5->f0x10_64;
                    }
                    v5->f0xc_32 = 0;
                    if (v7 != NULL) {
                        sub_144d9c130(v7);
                    }
                    v5->f0x8_32 = 0;
                    v5->f0x10_64 = 0;
                    v5->f0x0_64 = v4->f0x10_64;
                    v4->f0x10_64 = (uint64_t)v5;
                    v4->f0x8_32 = v4->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v5 = v6;
                v4 = *(ptr_u *)&g_147bdf578;
            }
            v3 = *(uint32_u *)&g_147bdf568;
        continue_b14:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v10 = *(uint64_u *)&g_147bdf560;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_147bdf560 = 0;
    *(uint32_u *)&g_147bdf570 = 0;
    *(uint32_u *)&g_147bdf568 = 0;
    v11 = *(uint64_u *)&g_147bdf558;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_147bdf55c = 0;
    *(uint128_u *)&g_147bdf54c = 0;
    return 0;
}
