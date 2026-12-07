#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418764c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1418764c0(uint64_t a1, uint8_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_72;
    uint8_t local_71;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[15];
    uint8_t local_59[89];

    v1 = a7;
    local_6c = a3;
    local_72 = a2;
    local_70 = 0;
    local_71 = v1;
    v2 = (uint64_t)local_59 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = a6;
        v4 = a5;
        *(uint64_u *)v2 = a4;
        *(uint64_u *)(v2 + 8) = v4;
        *(uint64_u *)(v2 + 16) = v3;
        *(ptr_u *)(v2 + 24) = &local_70;
        *(uint64_u *)(v2 + 32) = a1;
        *(ptr_u *)(v2 + 40) = &local_72;
        *(ptr_u *)(v2 + 48) = &local_6c;
        *(ptr_u *)(v2 + 56) = &local_71;
    }
    *(ptr_u *)&local_59[65] = (void *)sub_1424948f0;
    *(ptr_u *)&local_59[73] = (void *)sub_14226c570;
    *(ptr_u *)&local_59[81] = (void *)sub_140004380;
    sub_141876570(local_68);
    return;
}

void sub_141876570(struct s_141876570_0 *a1)
{
    uint32_t v1, v6, v8;
    void *v2, *v4;
    uint64_t v3, v5, v9;
    uint8_t v7;

    sub_140004b40(&g_14760af90);
    v1 = *(uint32_u *)&g_148420aa0;
    v2 = *(ptr_u *)&g_148420aa8;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint32_u *)(v2 + (v3 << 3)) == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
        }
    }
    if ((uint32_t)v3 != v1) {
        v4 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        v5 = *(uint64_u *)&g_14ab83ec0;
        for (;;) {
            v6 = *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3) + 4);
            v7 = (v5 == 0) | (v6 == 0);
            if (v7 == 0) {
                ((fn_t)a1->f0x50_64)(v4, v5 + v6, v7);
                v5 = *(uint64_u *)&g_14ab83ec0;
            }
            for (;;) {
                v8 = (uint32_t)v3 + 1;
                if (v8 >= v1) {
                    if (v8 == v1) goto L_b12;
                    v3 = v8;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v8 << 3)) != 0) break;
                    v3 = v8;
                }
            }
            v3 = v8;
        }
    }
L_b12:
    sub_144d9dab0(&g_14760af90);
    v9 = a1->f0x60_64;
    if (v9 == 0) {
        return;
    }
    ((fn_t)v9)(((uint64_t)a1 + 15) & 0xfffffffffffffff0); return;
}
