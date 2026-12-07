#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c3ed0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/peds/peds_141bdcc50.h"
#include "americas/src/sub_story/game/audio/audio_141f73130.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

void sub_1458c3ed0(void)
{
    struct class_14651c7e0 *v1;
    uint64_t v2, v3, v5;
    struct class_14651c7e0 *v4;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->vt->vf3__purecall(v1, "FOOT_LEFT");
    v3 = v1->vt->vf9__purecall(v1, v2);
    v4 = *(ptr_u *)&g_14a9b33c0;
    *(uint64_u *)&g_14759e040 = v3;
    v5 = v4->vt->vf3__purecall(v4, "FOOT_RIGHT");
    *(uint64_u *)&g_14759e048 = v4->vt->vf9__purecall(v4, v5);
    sub_141bdcc50(&g_14759e050, 0xfb33f272);
    sub_141bdcc50(&g_14759e088, 0xae056c97);
    sub_141bdcc50(&g_14759e0c0, 0x6ac7e1c5);
    sub_141bdcc50(&g_14759e0f8, 0xa07995ac);
    sub_141bdcc50(&g_14759e130, 0x2f627cfa);
    sub_141bdcc50(&g_14759e408, 0xb31572e8);
    sub_141bdcc50(&g_14759e440, 0xc2871a45);
    sub_141bdcc50(&g_14759e2b8, 0xc261e442);
    sub_141bdcc50(&g_14759e590, 0x1a63b861);
    sub_141bdcc50(&g_14759e5c8, 0xa5b5c37e);
    sub_141bdcc50(&g_14759e600, 0x68d99b7f);
    sub_141bdcc50(&g_14759e638, 0x32784fc5);
    sub_141bdcc50(&g_14759e670, 0x795a2913);
    sub_141bdcc50(&g_14759e6a8, 0x3ba78a17);
    sub_141bdcc50(&g_14759e6e0, 0xca5c41cd);
    sub_141bdcc50(&g_14759e1a0, 0x3d506f8d);
    sub_141bdcc50(&g_14759e4e8, 0x7bb5cab5);
    sub_141bdcc50(&g_14759e4b0, 0xb764df01);
    sub_141bdcc50(&g_14759e478, 0xadd9ba5c);
    sub_141bdcc50(&g_14759e2f0, 0x654a61a);
    sub_141bdcc50(&g_14759e328, 0xba29a02d);
    sub_141bdcc50(&g_14759e360, 0x186a6cdc);
    sub_141bdcc50(&g_14759e1d8, 0x4eb89e3d);
    sub_141bdcc50(&g_14759e210, 0x73248cd6);
    sub_141bdcc50(&g_14759e718, 0x51ac572b);
    sub_141bdcc50(&g_14759e750, 0xbaf3b9c5);
    sub_141bdcc50(&g_14759e168, 0xfffa625d);
    sub_141bdcc50(&g_14759e398, 0xfac6fa9c);
    sub_141bdcc50(&g_14759e3d0, 0x596e715f);
    sub_141bdcc50(&g_14759e280, 0xc3ff4178);
    sub_141bdcc50(&g_14759e248, 0x138e559a);
    sub_141bdcc50(&g_14759e558, 0x3c0e46cb);
    sub_141bdcc50(&g_14759e790, 0xbaafb40b);
    sub_141bdcc50(&g_14759e7c8, 0xd8c83257); return;
}
