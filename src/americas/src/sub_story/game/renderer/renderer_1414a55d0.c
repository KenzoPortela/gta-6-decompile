#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/task/ai_141279850.h"
#include "americas/src/sub_story/game/physics/physics_14211e800.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ad0.h"
#include "americas/src/sub_story/game/audio/audio_144854850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1414a55d0(struct s_1414a55d0_0 *a1, void *a2, uint64_t a3, struct s_144854850_2 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3, v12, v16, v17;
    uint8_t v2;
    struct s_1414a55d0_32 *v4;
    uint64_t v5, v7, v8, v9, v10, v13;
    struct s_1414a55d0_33 *v6;
    bool v11;
    void *v14, *v15;

    v1 = a5;
    v2 = a6;
    sub_140004b40(&g_149e68a20);
    if (a1 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v3;
    }
    v4 = *(ptr_u *)&g_149e58320;
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v3;
    }
    if (v4->f0xc_32 == v4->f0x10_32) {
        v3 = 0;
        sub_144d9dab0(&g_149e68a20);
        return v3;
    }
    v5 = sub_1407ad310(a1);
    v6 = *(ptr_u *)&g_149e58320;
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = v14 + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            sub_14211e800(v15);
            sub_141279850(v15, a1, v5);
            if (a2 != NULL) {
                *(ptr_u *)a2 = v15;
                *(ptr_u *)(v15 + 896) = a2;
            }
            sub_144854850(v15, a3, a4, v1, v2);
            v16 = a1->f0x1_32;
            if ((v16 & 0x30) != 16) {
                v17 = v16;
            } else {
                sub_1425a8ad0();
                v17 = a1->f0x1_32;
            }
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((v17 & 0xc0) != 64) {
                sub_144d9dab0(&g_149e68a20);
                return v3;
            }
            if ((*(uint8_t *)&g_149e58328 & 1) != 0) {
                sub_144d9dab0(&g_149e68a20);
                return v3;
            }
            *(uint8_t *)&g_149e58328 = 1;
            sub_142403070(v15);
            sub_144d9dab0(&g_149e68a20);
            return v3;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
