#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/camera/camera_1419b9e50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1457f68e0.h"

void sub_1419b9d50(struct class_146663950 *a1)
{
    uint64_t v1;
    struct s_1419b9d50_33 *v2;
    struct s_1419b9d50_34 *v3;
    struct s_140998750_0 *v4;
    uint32_t v5, v7;
    struct s_1419b9d50_36 *v6;
    struct s_1419b9d50_35 *v8;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1419b9d50_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 != NULL) {
        v3 = (struct s_1419b9d50_34 *)v2->f0x6e68_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x1a10b2a1) == 0) {
                sub_1419b9e50(v3, 0x1a10b2a1);
            }
        }
        v4 = (struct s_140998750_0 *)v2->f0x63c0_64;
        if (v4 != NULL) {
            sub_140998750(v4, 0.0);
        }
    }
    v5 = a1->f0x3d8_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                a1->f0x3d8_32 = 0x1ffff;
            }
        }
    }
    v8 = (struct s_1419b9d50_35 *)sub_144dd7540(*(uint32_u *)v1);
    if (v8 == NULL || v8->f0x4dc_32 != 1) {
        return;
    }
    sub_1457f68e0((void *)v8 + 1232, v8->f0x4e0_32); return;
}
