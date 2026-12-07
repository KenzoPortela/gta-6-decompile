#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143625a30.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_143625a30(struct s_143625a30_0 *a1, struct s_143625a30_1 *a2)
{
    struct s_1453de340_3 *v1;
    uint32_t v2, v7, v12;
    struct s_143625a30_32 *v3, *v6;
    struct s_140210930_0 *v4, *v9;
    uint64_t v5, v10;
    struct s_143625a30_33 *v8, *v11;

    sub_140210950(a2->f0x50_64, 0x2144cfb1, 0x86b66eb6);
    v1 = (struct s_1453de340_3 *)sub_1402a23d0(0x9746f072, 0x6f0783f5);
    sub_140a0d870(a2->f0x50_64, 0xc6380e97, v1);
    v2 = a1->f0xc_32;
    sub_140210950(a2->f0x50_64, 0x4576a052, v2 != 1 ? (v2 == 2 ? (uint32_t)0x1aecde4d : 0xbee46552) : 0x9284a36);
    sub_140210950(a2->f0x50_64, 0x75adb9c3, a1->f0x8_32);
    if (a1->f0x18_8 == 1) {
        sub_140210930(a2->f0x50_64, 0x85ce21ba, 1);
        v3 = (struct s_143625a30_32 *)sub_144f97130(64);
        if (v3 == NULL) {
            v4 = (struct s_140210930_0 *)a2->f0x50_64;
            v5 = 0x2c79199c;
            v6 = NULL;
        } else {
            sub_14521d3d0(v3, &g_149e39bb8, 0, 0, 1);
            v4 = (struct s_140210930_0 *)a2->f0x50_64;
            v5 = 0x2c79199c;
            v6 = v3;
        }
        sub_1402f0770(v4, v5, v6);
        v7 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v7 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    if (a1->f0x19_8 != 1) {
        return;
    }
    sub_140210930(a2->f0x50_64, 0x3ad920e5, 1);
    v8 = (struct s_143625a30_33 *)sub_144f97130(64);
    if (v8 == NULL) {
        v9 = (struct s_140210930_0 *)a2->f0x50_64;
        v10 = 0x31c7fec4;
        v11 = NULL;
    } else {
        sub_14521d3d0(v8, &g_149e39bb8, 0, 0, 1);
        v9 = (struct s_140210930_0 *)a2->f0x50_64;
        v10 = 0x31c7fec4;
        v11 = v8;
    }
    sub_1402f0770(v9, v10, v11);
    v12 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
    if (v12 == 1) {
        sub_144e3f350(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64); return;
    }
    return;
}
