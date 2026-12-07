#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a133c0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14206d0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_143a133c0(void)
{
    struct s_143a133c0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_143a133c0_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;

    v1 = *(ptr_u *)&g_149165390;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_149165390 = 0;
    }
    v5 = *(ptr_u *)&g_149165398;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_149165398 = 0;
    }
    sub_144faf600(*(uint64_u *)&g_149165418);
    sub_144faf600(*(uint64_u *)&g_149165388);
    sub_144faf600(*(uint64_u *)&g_149165378);
    sub_144faf600(*(uint64_u *)&g_149165380);
    *(uint64_u *)&g_149165418 = 0;
    *(uint64_u *)&g_149165388 = 0;
    *(uint64_u *)&g_149165378 = 0;
    *(uint64_u *)&g_149165380 = 0;
    return;
}
