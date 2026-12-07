#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140608040.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140072cf0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/network/network_143b255a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

uint64_t sub_140608040(uint64_t a1, struct s_140608040_1 *a2)
{
    uint8_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    uint32_t local_14;

    v1 = a2->f0x84_8;
    if ((v1 & 8) == 0) {
        v2 = v1;
    } else {
        sub_144deca10(&local_14, a2->f0x5c_32);
        sub_1406080d0(local_14);
        v2 = a2->f0x84_8;
    }
    v3 = v2 & 7;
    if ((uint32_t)((uint64_t)v3 - 2) > 1) {
        if (v3 != 1) {
            if (v3 == 4) {
                v4 = (void *)sub_144e3bfa0(a2);
                return sub_145248740(v4, *(uint32_u *)&g_14999ae44);
            }
            VCALL(a2, 14)(a2, 0);
            v4 = (void *)sub_144e3bfa0(a2);
            return sub_145248740(v4, *(uint32_u *)&g_14999ae44);
        }
        v5 = 224;
        ((fn_t)*(uint64_u *)(a2->f0x0_64 + v5))(a2, v5);
    } else {
        v6 = 200;
        ((fn_t)*(uint64_u *)(a2->f0x0_64 + v6))(a2, v6);
    }
    VCALL(a2, 14)(a2, 0);
    v4 = (void *)sub_144e3bfa0(a2);
    return sub_145248740(v4, *(uint32_u *)&g_14999ae44);
}

void sub_1406080d0(uint32_t a1)
{
    struct s_1406080d0_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v14;
    void *v4, *v8, *v12;
    uint64_t v5, v9, v13;

    v1 = (struct s_1406080d0_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (v2 == 4) {
        sub_140004b40(&g_149f13f48);
        v3 = *(uint32_u *)&g_1492653a4;
        v4 = *(ptr_u *)&g_1492653a8;
        v5 = sub_145024890(v3, v4, a1);
        if ((uint32_t)v5 != -1) {
            v6 = v3 - 1;
            if (v6 != (uint32_t)v5) {
                *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v5 << 3)) = *(uint64_u *)(v4 + ((uint64_t)v6 << 3));
                v5 = *(uint32_u *)&g_1492653a4 - 1;
            }
            *(uint32_u *)&g_1492653a4 = v5;
        }
        sub_144d9dab0(&g_149f13f48); return;
    }
    if (v2 == 5) {
        sub_140004b40(&g_149f13f48);
        v7 = *(uint32_u *)&g_149f13f6c;
        v8 = *(ptr_u *)&g_149f13f70;
        v9 = sub_145024890(v7, v8, a1);
        if ((uint32_t)v9 != -1) {
            v10 = v7 - 1;
            if (v10 != (uint32_t)v9) {
                *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v9 << 3)) = *(uint64_u *)(v8 + ((uint64_t)v10 << 3));
                v9 = *(uint32_u *)&g_149f13f6c - 1;
            }
            *(uint32_u *)&g_149f13f6c = v9;
        }
    } else {
        if (v2 != 6) {
            return;
        }
        sub_140004b40(&g_149f13f48);
        v11 = *(uint32_u *)&g_14928dc54;
        v12 = *(ptr_u *)&g_14928dc58;
        v13 = sub_145024890(v11, v12, a1);
        if ((uint32_t)v13 != -1) {
            v14 = v11 - 1;
            if (v14 != (uint32_t)v13) {
                *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v13 << 3)) = *(uint64_u *)(v12 + ((uint64_t)v14 << 3));
                v13 = *(uint32_u *)&g_14928dc54 - 1;
            }
            *(uint32_u *)&g_14928dc54 = v13;
        }
    }
    sub_144d9dab0(&g_149f13f48);
    sub_143b255a0(a1); return;
}
