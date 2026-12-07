#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141c7bad0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/animation/animation_1458db690.h"
#include "americas/src/sub_story/game/task/ai_145a95830.h"
#include "americas/src/sub_story/game/task/ai_145a965d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dced30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dd1820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dd1bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0d950.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0dc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0dca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0dcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e0dcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e6e210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e712c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e712e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e71300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e71320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e71340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e71360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e71380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e71ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e76430.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76450.h"
#include "americas/src/sub_story/game/network/network_145effb40.h"

uint64_t sub_141c7bad0(void)
{
    struct s_141c7bad0_32 *v1;
    void *v2, *v7, *v15;
    uint32_t v3, v8, v16;
    uint64_t v4, v5, v6, v9, v10, v11, v12, v13, v14, v17, v18, v19, v21;
    struct s_1458db8d0_0 *v20;

    sub_145e0d970();
    sub_145e0dca0();
    sub_145e0dcd0();
    sub_145dd1bf0();
    sub_145e76450();
    v1 = *(ptr_u *)&g_14abbeef0;
    sub_145e712c0((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x46dc8a81, 1));
    sub_145e712e0((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf1cbbbdd, 1));
    sub_145e71320((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x113095d0, 1));
    sub_145e71360((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x9b2aa840, 1));
    sub_145e0dc80((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x2ffe71d4, 1));
    sub_145e71340((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x66046b17, 1));
    sub_145e71300((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xaf94ea86, 1));
    sub_145e0d950((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb2a22e3c, 1));
    sub_145e0dcb0((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x42a2c66b, 1));
    sub_145e71380((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x4bfc2cfa, 1));
    sub_145dd1bd0((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x4378a58f, 1));
    sub_145e76430((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x16d430c, 1));
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0xb4789bab, 1);
    v5 = sub_1450cef40(v2, v3, 0xd7c290e5, 1);
    v6 = sub_1450cef40(v2, v3, 0xada652c3, 1);
    sub_1447adc20((uint32_t)v5, (uint32_t)v4, (uint32_t)v6);
    v7 = (void *)v1->f0x8_64;
    v8 = v1->f0x10_32;
    v9 = sub_1450cef40(v7, v8, 0x70659c3, 1);
    v10 = sub_1450cef40(v7, v8, 0x8f26485d, 1);
    v11 = sub_1450cef40(v7, v8, 0xd306fd3a, 1);
    v12 = sub_1450cef40(v7, v8, 0xfcee3731, 1);
    v13 = sub_1450cef40(v7, v8, 0xb78ba3c, 1);
    v14 = sub_1450cef40(v7, v8, 0x8c181692, 1);
    sub_145a95830((uint32_t)v12, (uint32_t)v13, (uint32_t)v14);
    sub_141d4a990();
    sub_145a965d0((uint32_t)v9, (uint32_t)v10, (uint32_t)v11);
    sub_14107fff0();
    sub_145effb40();
    v15 = (void *)v1->f0x8_64;
    v16 = v1->f0x10_32;
    v17 = sub_1450cef40(v15, v16, 0x618ba504, 1);
    v18 = sub_1450cef40(v15, v16, 0xc58b1817, 1);
    v19 = sub_1450cef40(v15, v16, 0xa3312b57, 1);
    v20 = (struct s_1458db8d0_0 *)sub_144f97130(0x5e68);
    sub_1458db8d0(v20);
    sub_145a965f0(v20, (uint32_t)v17, (uint32_t)v18, (uint32_t)v19);
    *(ptr_u *)&g_14800a0f8 = v20;
    v21 = (int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x76c912af, 1);
    sub_145dd1820(v21);
    sub_145dced30(v21);
    sub_145e71ae0((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x9024a51c, 1));
    return sub_145e6e210((int64_t)(int32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x72fe19de, 1));
}
