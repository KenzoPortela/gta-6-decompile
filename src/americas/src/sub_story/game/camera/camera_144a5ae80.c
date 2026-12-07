#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5ae80.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_140c213d0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_141549da0.h"
#include "americas/src/sub_story/game/physics/physics_141b23c30.h"
#include "americas/src/sub_story/game/audio/audio_142138fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144a5ae80(void)
{
    uint32_t v1, v6, v9, v11;
    uint64_t v2, v4, v7, v10, v13, v14;
    struct s_144a5ae80_32 *v3;
    void *v5, *v8, *v12;

    v1 = *(uint32_u *)&g_14a030b84;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 320 + (uint64_t)g_14a030b90;
        v3 = (struct s_144a5ae80_32 *)g_14a030b90;
        do {
            v3->f0x134_32 = 0;
            v4 = v3->f0x138_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x130_32 = 0;
            v3->f0x138_64 = 0;
            v5 = (void *)v3->f0xd8_64;
            v6 = v3->f0xd4_32;
            if (v6 != 0) {
                v7 = (uint64_t)v6 << 5;
                do {
                    VCALL(v5, 0)(v5, 0);
                    v5 = v5 + 32;
                    v7 = v7 - 32;
                } while (v7 != 0);
                v5 = (void *)v3->f0xd8_64;
            }
            v3->f0xd4_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v3->f0xd0_32 = 0;
            v3->f0xd8_64 = 0;
            v8 = (void *)v3->f0xc8_64;
            v9 = v3->f0xc4_32;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                do {
                    VCALL(v8, 0)(v8, 0);
                    v8 = v8 + 24;
                    v10 = v10 - 24;
                } while (v10 != 0);
                v8 = (void *)v3->f0xc8_64;
            }
            v3->f0xc4_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v3->f0xc0_32 = 0;
            v3->f0xc8_64 = 0;
            v3->f0x18_64 = (uint64_t)&g_146302d80;
            if (v3->f0x25_8 == 1) {
                sub_140cf2580((void *)v3 + 24);
            }
            v3 = (void *)v3 + 320;
        } while ((uint64_t)v3 != v2);
    }
    *(uint64_u *)&g_14a030b80 = 8;
    v11 = *(uint32_u *)&g_14a02e374;
    if (v11 != 0) {
        v12 = (void *)&g_14a02e380;
        v13 = ((uint64_t)v11 << 6) + ((uint64_t)v11 << 8);
        do {
            VCALL(v12, 0)(v12, 0);
            v12 = v12 + 320;
            v13 = v13 - 320;
        } while (v13 != 0);
    }
    *(uint64_u *)&g_14a02e370 = 32;
    sub_14087d240(&g_14a02e358);
    v14 = *(uint64_u *)&g_14a02e360;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_14a02e360 = 0;
    return;
}
