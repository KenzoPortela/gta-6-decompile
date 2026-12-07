#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142009670.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_142009670(void)
{
    uint64_t v1, v2, v3, v4, v5, v11;
    struct s_142009670_32 *v6;
    uint8_t v7, v10, v13;
    struct s_142009670_35 *v8;
    struct s_142009670_33 *v9;
    struct s_142009670_34 *v12;
    uint32_t v14, v15;

    v1 = sub_140d9b440(sub_145073c10());
    v2 = sub_144e74850();
    v3 = sub_144e6be10(v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        v5 = sub_144e74840();
        v4 = sub_144e6be10(v5);
    }
    *(uint8_t *)&g_1480129dc = v4;
    v6 = (struct s_142009670_32 *)sub_144ee7630();
    if ((uint8_t)sub_144e6be10(v6) != 0) {
        *(uint8_t *)&g_1480129dd = 1;
    } else {
        v7 = ~v6->f0x25e_8 & (v6->f0x258_32 != 3);
        *(uint8_t *)&g_1480129dd = v7;
        if (v7 == 0) goto L_b4;
    }
    v8 = (struct s_142009670_35 *)sub_144ee7630();
    *(uint8_t *)&g_1498c14e7 = *(uint8_t *)&g_1498c14e7 | v8->f0x2c9_8;
L_b4:
    v9 = (struct s_142009670_33 *)sub_144e6be00();
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((uint8_t)sub_144e6be10(v9) != 0) {
            v10 = v9->f0x434_8;
            *(uint8_t *)&g_1480129dc = v10 >> 7;
            *(uint8_t *)&g_1480129dd = (v10 >> 6) & 1;
        }
    }
    v11 = sub_140831790();
    v12 = (struct s_142009670_34 *)sub_145047900();
    v13 = (v1 != 0) | (uint8_t)v11;
    v14 = v12->f0x98_32;
    v15 = *(uint8_t *)&g_14ab83d32;
    *(uint8_t *)&g_1480129de = v13;
    *(uint8_t *)&g_1480129df = v13;
    *(uint8_t *)&g_1480129e0 = v14 != 2 ? 0 : v15;
    ((void (*)(FD_ANYARGS))sub_140831510)(v13); return;
}
