#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143238f90.h"
#include "americas/src/sub_story/game/physics/physics_1401d94a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/animation/animation_1408dfb60.h"
#include "americas/src/sub_story/game/camera/camera_14093cd10.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/task/ai_1412f47b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d87ef0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22a60.h"

uint64_t sub_143238f90(void)
{
    sub_143238fb0();
    return sub_145b22e20();
}

void sub_143238fb0(void)
{
    struct s_143238fb0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v6, v7, v8;
    void *v4;

    v1 = *(ptr_u *)&g_14983c0e0;
    *(uint64_u *)&g_14a02cf00 = 0;
    *(uint64_u *)&g_148012a50 = 0;
    *(uint64_u *)&g_14855f4f0 = 0;
    *(uint64_u *)&g_1485644b0 = 0;
    *(uint64_u *)&g_14876a0d0 = 0;
    *(uint64_u *)&g_1485f9be8 = 0;
    *(uint64_u *)&g_14856f160 = 0;
    *(uint64_u *)&g_1487a01a0 = 0;
    *(uint64_u *)&g_14855f4f8 = 0;
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&g_14983c0e0 + (v3 << 3));
            VCALL(v4, 0)(v4, 1);
            v3 = v3 + 1;
        } while (v2 != v3);
        v1 = *(ptr_u *)&g_14983c0e0;
    }
    v1->f0x8_16 = 0;
    v1->f0x14_32 = 0;
    v5 = v1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v1->f0x18_64 = 0;
    v1->f0x10_32 = 0;
    v1->f0x24_32 = 0;
    v6 = v1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v1->f0x28_64 = 0;
    v1->f0x20_32 = 0;
    v1->f0x34_32 = 0;
    v7 = v1->f0x38_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v1->f0x38_64 = 0;
    v1->f0x30_32 = 0;
    v1->f0x44_32 = 0;
    v8 = v1->f0x48_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v1->f0x48_64 = 0;
    v1->f0x40_32 = 0;
    sub_142610f90();
    sub_1426086b0();
    sub_1456ff540(); return;
}
