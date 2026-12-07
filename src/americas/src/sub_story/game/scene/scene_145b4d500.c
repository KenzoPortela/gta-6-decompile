#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4d500.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/task/ai_144a8da00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14573f170.h"
#include "americas/src/sub_story/game/scene/scene_145d96270.h"

void sub_145b4d500(struct s_145b4d500_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6, v8, v9;
    struct s_145b4d500_32 *v4;
    void *v7;
    struct s_145b4d500_33 *v10;

    v1 = a1->f0x4_32;
    if (v1 < (uint32_t)a2) {
        if (a1->f0x0_32 >= (uint32_t)a2) {
            v2 = v1;
        } else {
            sub_145d96270(a1, (uint32_t)a2);
            v2 = a1->f0x4_32;
            a2 = (uint32_t)a2;
        }
        if (v2 == (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v3 = (uint64_t)v2 << 5;
        v4 = (struct s_145b4d500_32 *)(a1->f0x8_64 + v3);
        v5 = ((uint64_t)(uint32_t)a2 << 5) - v3;
        for (;;) {
            if (v4 != NULL) {
                v4->f0x0_64 = 0;
                v4->f0x10_32 = 0xffffffff;
                v4->f0x18_8 = 0;
            }
            v4 = (void *)v4 + 32;
            v6 = v5 - 32;
            if (v5 == 32) break;
            v5 = v6;
        }
    } else {
        if (v1 <= (uint32_t)a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v7 = (void *)a1->f0x8_64;
        v8 = (uint64_t)v1 << 5;
        v9 = (uint64_t)(uint32_t)a2 << 5;
        do {
            v10 = *(ptr_u *)(v7 + v9);
            if (v10 != NULL) {
                v10->f0x1608_64 = 123;
                sub_1404b6840(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 48);
            }
            v9 = v9 + 32;
            a2 = (uint32_t)a2;
        } while (v8 != v9);
    }
    a1->f0x4_32 = a2;
    return;
}
