#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140795d10.h"
#include "americas/src/sub_story/game/task/ai_140873750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409ca860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/physics/physics_1416bb370.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_1418c7e00(struct s_1418c7e00_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v12, v13, v14;
    uint32_t v2, v4, v11, v15;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1->f0x10_64,   &v1);
    v2 = 2048;
    for (;;) {
        v3 = *(uint64_u *)g_147bbbbe0;
        if (v3 != -1) {
            v4 = 0;
        } else {
            v3 = *(uint64_u *)&g_147bbbbe8;
            if (v3 != -1) {
                v4 = 1;
            } else {
                v3 = *(uint64_u *)&g_147bbbbf0;
                if (v3 != -1) {
                    v4 = 2;
                } else {
                    v3 = *(uint64_u *)&g_147bbbbf8;
                    if (v3 == -1) {
                        return 0;
                    }
                    v4 = 3;
                }
            }
        }
        v5 = ctz64(~v3);
        v6 = ((uint64_t)v4 << 3) + (uint64_t)g_147bbbbe0;
        v7 = atomic_cas64(v6, v3, v3 | ((uint64_t)1 << (v5 & 0x3f)));
        if (v3 != v7) goto continue_1418c7f11;
        v8 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
        v9 = v5 + (v4 << 6);
        v10 = sub_140873750((uint16_t)v9, *(uint16_u *)(g_147bbb9e0 + (v9 << 1)));
        v11 = a1->f0x1c_32;
        a1->f0x1c_32 = v10;
        if (v11 == 0) {
            sub_1418c7f20(a1);
        }
        v12 = (uint32_t)(v9 << 2);
        *(uint32_u *)(g_147bbbc48 + v12) = v1;
        *(uint32_u *)(g_147bbc858 + v12) = 4;
        *(ptr_u *)(g_147bbc050 + (v9 << 3)) = a1;
        v13 = ((uint64_t)((uint32_t)v9 >> 6) << 3) + (uint64_t)g_147bbbc00;
        v14 = atomic_or64(v13, v8);
        v15 = v10;
        break;
    continue_1418c7f11:
        if (v2 == 1) {
            return 0;
        }
        v2 = v2 - 1;
    }
    return v15;
}

void sub_1418c7f20(struct s_1418c7f20_0 *a1)
{
    struct s_1418c7f20_32 *v1;
    uint64_t v2, v4, v6;
    struct s_1418c7f20_33 *v3;
    struct s_1418c7f20_34 *v5;

    sub_1416bb370(a1);
    v1 = (struct s_1418c7f20_32 *)a1->f0x28_64;
    if (v1->f0x38_16 != 0) {
        v2 = 0;
        do {
            sub_140308b50(*(uint64_u *)(v1->f0x30_64 + (v2 << 3)), a1, 4);
            v2 = v2 + 1;
        } while (v2 < v1->f0x38_16);
    }
    v3 = (struct s_1418c7f20_33 *)a1->f0x30_64;
    if (v3->f0x38_16 != 0) {
        v4 = 0;
        do {
            sub_140795d10(*(uint64_u *)(v3->f0x30_64 + (v4 << 3)));
            v4 = v4 + 1;
        } while (v4 < v3->f0x38_16);
    }
    v5 = (struct s_1418c7f20_34 *)a1->f0x38_64;
    if (v5->f0x38_16 != 0) {
        v6 = 0;
        do {
            sub_1409ca860(*(uint64_u *)(v5->f0x30_64 + (v6 << 3)), a1);
            v6 = v6 + 1;
        } while (v6 < v5->f0x38_16);
    }
    *(uint8_t *)(a1->f0x20_64 + 24) = 1;
    return;
}
