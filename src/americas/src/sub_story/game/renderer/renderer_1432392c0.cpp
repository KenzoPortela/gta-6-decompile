#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432392c0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a33630.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874f0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27960.h"
#include "americas/src/sub_story/game/task/ai_145c14de0.h"
#include "americas/src/sub_story/game/task/ai_145ed6ae0.h"

int32_t sub_1432392c0(void)
{
    uint64_t v1, v4, v19;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    *(uint64_u *)&g_148013640 = 0;
    *(uint16_u *)&g_148013648 = 0;
    *(uint16_u *)&g_148013650 = 0;
    atexit(sub_1432398d0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_149df78d0)), 0, 0);
    atexit(sub_143239950);
    v1 = 0;
    do {
        sub_1417874f0(((struct s_1417874f0_0 *)(((char *)((void *)&g_148013658)) + v1)));
        v1 = v1 + 192;
    } while (v1 != 0x4b00);
    *(uint32_u *)&g_148018158 = 0;
    atexit(sub_143239960);
    *(uint64_u *)&g_148018160 = 0;
    *(uint16_u *)&g_148018168 = 0;
    *(uint16_u *)&g_148018170 = 0;
    atexit(sub_143239e20);
    *(uint64_u *)&g_148018180 = 127;
    *(uint64_u *)&g_148018178 = 0xffffffff00000000;
    *(uint32_u *)&g_148018188 = 0;
    *(uint32_u *)&g_148018194 = 1000;
    *(uint64_u *)&g_1480181a0 = 127;
    *(uint64_u *)&g_148018198 = 0xffffffff00000000;
    *(uint32_u *)&g_1480181a8 = 0;
    *(uint32_u *)&g_1480181b4 = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1480181b8))->ctor(0x4b31bfb7);
    *(ptr_u *)&g_1480181b8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1480181e8 = 1;
    v2 = *(uint32_u *)&g_1480181c4;
    if ((*(uint64_u *)&g_1480181d8 | *(uint64_u *)&g_1480181c8) == 0) {
        v3 = *(uint32_u *)&g_1480181c0;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1480181e0))(&g_1480181c8);
    }
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_1480181e8 = (uint8_t)sub_1409d3e70(v3 + v2, v4);
    atexit(sub_143239e40);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1480181f0))->ctor(0x468b4eed);
    *(ptr_u *)&g_1480181f0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148018220 = 0;
    v5 = *(uint32_u *)&g_1480181fc;
    if ((*(uint64_u *)&g_148018210 | *(uint64_u *)&g_148018200) == 0) {
        v6 = *(uint32_u *)&g_1480181f8;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148018218))(&g_148018200);
    }
    *(uint8_t *)&g_148018220 = (uint8_t)sub_1409d3e70(v6 + v5, 0);
    atexit(sub_143239e50);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148018228))->ctor(0x848a1c78);
    *(ptr_u *)&g_148018228 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_148018258 = 0x36ee80;
    *(uint8_t *)&g_14801825c = 0;
    v7 = *(uint32_u *)&g_148018234;
    if ((*(uint64_u *)&g_148018248 | *(uint64_u *)&g_148018238) == 0) {
        v8 = *(uint32_u *)&g_148018230;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148018250))(&g_148018238);
    }
    *(uint32_u *)&g_148018258 = (uint32_t)sub_141849450(v8 + v7, 0x36ee80);
    atexit(sub_143239e60);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148018260))->ctor(0x429369b3);
    *(ptr_u *)&g_148018260 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_148018290 = 0;
    *(uint8_t *)&g_148018294 = 0;
    v9 = *(uint32_u *)&g_14801826c;
    if ((*(uint64_u *)&g_148018280 | *(uint64_u *)&g_148018270) == 0) {
        v10 = *(uint32_u *)&g_148018268;
    } else {
        v10 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148018288))(&g_148018270);
    }
    *(uint32_u *)&g_148018290 = (uint32_t)sub_141849450(v10 + v9, 0);
    atexit(sub_143239e70);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148018298))->ctor(0x977fe485);
    *(ptr_u *)&g_148018298 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_1480182c8 = 0x2710;
    *(uint8_t *)&g_1480182cc = 0;
    v11 = *(uint32_u *)&g_1480182a4;
    if ((*(uint64_u *)&g_1480182b8 | *(uint64_u *)&g_1480182a8) == 0) {
        v12 = *(uint32_u *)&g_1480182a0;
    } else {
        v12 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1480182c0))(&g_1480182a8);
    }
    *(uint32_u *)&g_1480182c8 = (uint32_t)sub_141849450(v12 + v11, 0x2710);
    atexit(sub_143239e80);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1480182d0))->ctor(0x9fa056a8);
    *(ptr_u *)&g_1480182d0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_148018300 = 20;
    *(uint8_t *)&g_148018304 = 0;
    v13 = *(uint32_u *)&g_1480182dc;
    if ((*(uint64_u *)&g_1480182f0 | *(uint64_u *)&g_1480182e0) == 0) {
        v14 = *(uint32_u *)&g_1480182d8;
    } else {
        v14 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1480182f8))(&g_1480182e0);
    }
    *(uint32_u *)&g_148018300 = (uint32_t)sub_141849450(v14 + v13, 20);
    atexit(sub_143239e90);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148018308))->ctor(0x6f41806d);
    *(ptr_u *)&g_148018308 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_148018338 = 2000;
    *(uint8_t *)&g_14801833c = 0;
    v15 = *(uint32_u *)&g_148018314;
    if ((*(uint64_u *)&g_148018328 | *(uint64_u *)&g_148018318) == 0) {
        v16 = *(uint32_u *)&g_148018310;
    } else {
        v16 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148018330))(&g_148018318);
    }
    *(uint32_u *)&g_148018338 = (uint32_t)sub_141849450(v16 + v15, 2000);
    atexit(sub_143239ea0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148018340))->ctor(0x52a21e02);
    *(ptr_u *)&g_148018340 = (void *)&g_146719cd0;
    *(uint16_u *)&g_148018370 = 1;
    v17 = *(uint32_u *)&g_14801834c;
    if ((*(uint64_u *)&g_148018360 | *(uint64_u *)&g_148018350) == 0) {
        v18 = *(uint32_u *)&g_148018348;
    } else {
        v18 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_148018368))(&g_148018350);
    }
    *(uint8_t *)&g_148018370 = (uint8_t)sub_1409d3e70(v18 + v17, v4);
    atexit(sub_143239eb0);
    v19 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148018378 = 0;
    *(ptr_u *)&g_148018380 = (void *)sub_140004380;
    *(uint64_u *)&g_148018388 = 0;
    *(ptr_u *)&g_1480183a8 = (void *)sub_145a27b20;
    *(ptr_u *)&g_1480183b8 = (void *)sub_145a27ab0;
    *(ptr_u *)&g_148018390 = (void *)sub_140004380;
    *(ptr_u *)&g_1480183c8 = (void *)sub_145a279d0;
    *(ptr_u *)&g_1480183d8 = (void *)sub_145a27960;
    *(ptr_u *)&g_148018398 = (void *)sub_145a27a60;
    *(ptr_u *)&g_14abce390 = (void *)&g_1480183d8;
    *(uint64_u *)&g_1480183a0 = v19;
    *(ptr_u *)&g_1480183b0 = (void *)&g_148018398;
    *(ptr_u *)&g_1480183c0 = (void *)&g_1480183a8;
    *(ptr_u *)&g_1480183d0 = (void *)&g_1480183b8;
    *(ptr_u *)&g_1480183e0 = (void *)&g_1480183c8;
    *(uint64_u *)&g_1480183f0 = 127;
    *(uint64_u *)&g_1480183e8 = 0xffffffff00000000;
    *(uint32_u *)&g_1480183f8 = 0;
    *(uint32_u *)&g_148018404 = 1000;
    sub_1410d75f0(((struct s_1401807d0_0 *)(&g_148018408)), 0xf8a5e334, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(&g_148018418)), 0x60616f9a, 0, 0xd609028b);
    ((struct class_1465b51e0 *)((struct class_1465b51e0 *)&g_148018438))->ctor((uint64_t)(154));
    *(ptr_u *)&g_148018438 = (void *)&g_1463dc080;
    *(uint8_t *)&g_148018468 = 0;
    *(uint64_u *)&g_148018470 = 0;
    *(uint32_u *)&g_1480184b8 = 0;
    *(uint64_u *)&g_1480184c0 = 0;
    *(uint32_u *)&g_1480184c8 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_143239ec0, 154);
    *(uint128_u *)&g_148018428 = 0;
    sub_145ed6ae0();
    return atexit(sub_143239ed0);
}
