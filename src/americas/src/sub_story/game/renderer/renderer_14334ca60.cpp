#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140070d00.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/peds/peds_140229330.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_14049db30.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b792a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d70.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/system/system_140f32870.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe670.h"
#include "americas/src/sub_story/game/task/ai_140fe5830.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/renderer/renderer_1411544b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/system/system_141339d30.h"
#include "americas/src/sub_story/game/scene/scene_141551fa0.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd350.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/scene/scene_141842c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ce70.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ce90.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/task/ai_141d43540.h"
#include "americas/src/sub_story/game/streaming/streaming_142018990.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/scene/scene_142779fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142985780.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/network/network_1457e3a20.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"
#include "americas/src/sub_story/game/task/ai_145af7760.h"
#include "americas/src/sub_story/game/network/network_145af7840.h"
#include "americas/src/sub_story/game/network/network_145af7860.h"
#include "americas/src/sub_story/game/network/network_145af7db0.h"
#include "americas/src/sub_story/game/network/network_145af7df0.h"
#include "americas/src/sub_story/game/network/network_145af7e10.h"
#include "americas/src/sub_story/game/vfx/vfx_145edae30.h"
#include "americas/src/sub_story/game/streaming/streaming_145edaef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edaf60.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb210.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb450.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb500.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145edb730.h"

void sub_14334ca60(void)
{
    sub_14334e4b0(); return;
}

void sub_14334ca70(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    *(uint32_u *)&g_1486080d4 = 0;
    v1 = *(uint64_u *)&g_1486080d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1486080d0 = 0;
    *(uint64_u *)&g_1486080d8 = 0;
    *(uint32_u *)&g_1486080a4 = 0;
    v2 = *(uint64_u *)&g_1486080a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1486080a0 = 0;
    *(uint64_u *)&g_1486080a8 = 0;
    *(uint32_u *)&g_148608074 = 0;
    v3 = *(uint64_u *)&g_148608078;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_148608070 = 0;
    *(uint64_u *)&g_148608078 = 0;
    *(uint32_u *)&g_148608044 = 0;
    v4 = *(uint64_u *)&g_148608048;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_148608040 = 0;
    *(uint64_u *)&g_148608048 = 0;
    *(uint32_u *)&g_148608014 = 0;
    v5 = *(uint64_u *)&g_148608018;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_148608010 = 0;
    *(uint64_u *)&g_148608018 = 0;
    *(uint32_u *)&g_148607fe4 = 0;
    v6 = *(uint64_u *)&g_148607fe8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_148607fe0 = 0;
    *(uint64_u *)&g_148607fe8 = 0;
    *(uint32_u *)&g_148607fb4 = 0;
    v7 = *(uint64_u *)&g_148607fb8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_148607fb0 = 0;
    *(uint64_u *)&g_148607fb8 = 0;
    *(uint32_u *)&g_148607f84 = 0;
    v8 = *(uint64_u *)&g_148607f88;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_148607f80 = 0;
    *(uint64_u *)&g_148607f88 = 0;
    *(uint32_u *)&g_148607f54 = 0;
    v9 = *(uint64_u *)&g_148607f58;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_148607f50 = 0;
    *(uint64_u *)&g_148607f58 = 0;
    *(uint32_u *)&g_148607f24 = 0;
    v10 = *(uint64_u *)&g_148607f28;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_148607f20 = 0;
    *(uint64_u *)&g_148607f28 = 0;
    *(uint32_u *)&g_148607ef4 = 0;
    v11 = *(uint64_u *)&g_148607ef8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_148607ef0 = 0;
    *(uint64_u *)&g_148607ef8 = 0;
    *(uint32_u *)&g_148607ec4 = 0;
    v12 = *(uint64_u *)&g_148607ec8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_148607ec0 = 0;
    *(uint64_u *)&g_148607ec8 = 0;
    *(uint32_u *)&g_1485f9f04 = 0;
    v13 = *(uint64_u *)&g_1485f9f08;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&g_1485f9f00 = 0;
    *(uint64_u *)&g_1485f9f08 = 0;
    *(uint32_u *)&g_1485f9ed4 = 0;
    v14 = *(uint64_u *)&g_1485f9ed8;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&g_1485f9ed0 = 0;
    *(uint64_u *)&g_1485f9ed8 = 0;
    *(uint32_u *)&g_1485f9ea4 = 0;
    v15 = *(uint64_u *)&g_1485f9ea8;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_1485f9ea0 = 0;
    *(uint64_u *)&g_1485f9ea8 = 0;
    *(uint32_u *)&g_1485f9e74 = 0;
    v16 = *(uint64_u *)&g_1485f9e78;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_1485f9e70 = 0;
    *(uint64_u *)&g_1485f9e78 = 0;
    *(uint32_u *)&g_1485f9e44 = 0;
    v17 = *(uint64_u *)&g_1485f9e48;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&g_1485f9e40 = 0;
    *(uint64_u *)&g_1485f9e48 = 0;
    *(uint32_u *)&g_1485f9e14 = 0;
    v18 = *(uint64_u *)&g_1485f9e18;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&g_1485f9e10 = 0;
    *(uint64_u *)&g_1485f9e18 = 0;
    *(uint32_u *)&g_1485f9de4 = 0;
    v19 = *(uint64_u *)&g_1485f9de8;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&g_1485f9de0 = 0;
    *(uint64_u *)&g_1485f9de8 = 0;
    *(uint32_u *)&g_1485f9db4 = 0;
    v20 = *(uint64_u *)&g_1485f9db8;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_1485f9db0 = 0;
    *(uint64_u *)&g_1485f9db8 = 0;
    *(uint32_u *)&g_1485f9d84 = 0;
    v21 = *(uint64_u *)&g_1485f9d88;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_1485f9d80 = 0;
    *(uint64_u *)&g_1485f9d88 = 0;
    *(uint32_u *)&g_1485f9d54 = 0;
    v22 = *(uint64_u *)&g_1485f9d58;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&g_1485f9d50 = 0;
    *(uint64_u *)&g_1485f9d58 = 0;
    *(uint32_u *)&g_1485f9d24 = 0;
    v23 = *(uint64_u *)&g_1485f9d28;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_1485f9d20 = 0;
    *(uint64_u *)&g_1485f9d28 = 0;
    *(uint32_u *)&g_1485f9cf4 = 0;
    v24 = *(uint64_u *)&g_1485f9cf8;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_1485f9cf0 = 0;
    *(uint64_u *)&g_1485f9cf8 = 0;
    return;
}

void sub_14334ce60(void)
{
    sub_14501e9e0(((struct s_140324ed0_0 *)(&g_148615fa8)));
    *(uint64_u *)&g_148615fb8 = 0;
    sub_14501e9e0(((struct s_140324ed0_0 *)(&g_148615fa8))); return;
}

void sub_14334ce90(void)
{
    sub_14501e9e0(((struct s_140324ed0_0 *)(&g_148615fc8)));
    *(uint64_u *)&g_148615fd8 = 0;
    sub_14501e9e0(((struct s_140324ed0_0 *)(&g_148615fc8))); return;
}

void sub_14334cec0(void)
{
    uint64_t v1, v2;

    sub_140c7bd70(((struct s_140054850_0 *)(&g_148616b90)));
    v1 = *(uint64_u *)&g_148616b98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148616b90 = 0;
    *(uint64_u *)&g_148616b98 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(&g_148616b80)));
    v2 = *(uint64_u *)&g_148616b88;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148616b80 = 0;
    *(uint64_u *)&g_148616b88 = 0;
    return;
}

void sub_14334cf30(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148617c10))->dtor(); return;
}

int32_t sub_14334cf40(void)
{
    return sub_144fefc30(&g_148617e48);
}

int32_t sub_14334cf50(void)
{
    return sub_144fefc30(&g_148617e4c);
}

void sub_14334cf60(void)
{
    sub_142985780(); return;
}

void sub_14334cf70(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14aaeb7d0 = 16;
    if (*(uint16_u *)&g_14aaeb7c2 != 0) {
        v1 = *(uint64_u *)&g_14aaeb7b8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14334cfa0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1487585e4 = 0;
    v1 = *(uint64_u *)&g_1487585e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1487585e0 = 0;
    *(uint64_u *)&g_1487585e8 = 0;
    return;
}

int8_t sub_14334cfe0(void)
{
    uint64_t v1;
    uint8_t local_78[112];

    do {
    } while ((uint8_t)sub_145edb5c0(local_78) != 0);
    *(uint64_u *)&g_14a9b0598 = 0;
    do {
    } while ((uint8_t)sub_145edb730(local_78) != 0);
    *(uint64_u *)&g_14a9af038 = 0;
    do {
        v1 = sub_140f72280(local_78);
    } while ((uint8_t)v1 != 0);
    *(uint64_u *)&g_14a9ae1c8 = 0;
    return v1;
}

int8_t sub_14334d050(void)
{
    uint64_t v1, v2;
    uint8_t local_58[80];

    *(uint32_u *)&g_1497dfe3c = 0;
    v1 = *(uint64_u *)&g_1497dfe40;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1497dfe38 = 0;
    *(uint64_u *)&g_1497dfe40 = 0;
    do {
        v2 = sub_145edb500(local_58);
    } while ((uint8_t)v2 != 0);
    *(uint64_u *)&g_1497df8c8 = 0;
    return v2;
}

int32_t sub_14334d0b0(void)
{
    uint32_t v1, v3, v7, v15, v23;
    uint64_t v2, v6, v8, v9, v11, v13, v16, v17, v19, v21;
    struct s_14334d0b0_32 *v4, *v5;
    struct s_1400b2470_0 *v10;
    uint16_t v12, v14, v20, v22;
    struct s_1400b2470_0 *v18;

    v1 = *(uint32_u *)&g_1499f6f70;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14334d0b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1499f6f68 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14334d0b0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1499f6f70;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1499f6f68;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1499f6f68 = 0;
    *(uint32_u *)&g_1499f6f78 = 0;
    *(uint32_u *)&g_1499f6f70 = 0;
    sub_145ae9430(((struct s_1400f1680_0 *)(&g_1499f6f30)));
    v7 = *(uint32_u *)&g_1499d1f04;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 592;
        v9 = 0;
        do {
            v10 = (struct s_1400b2470_0 *)sub_144fab510();
            v11 = v9 + (uint64_t)g_1499d200c;
            v12 = *(uint16_u *)v11;
            if (v12 >= 8964) goto continue_b11;
            v13 = ((uint64_t)v12 << 1) + (uint64_t)g_149e4a210;
            v14 = atomic_add16(v13, 0xffff);
            if (__builtin_expect(!!(v14 == 1), 0)) {
                sub_1400b2470(v10, v12);
            }
        continue_b11:
            *(uint16_u *)v11 = 0xffff;
            v9 = v9 + 592;
        } while (v8 != v9);
    }
    *(uint64_u *)&g_1499d1f00 = 256;
    v15 = *(uint32_u *)&g_1499ac2d4;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 592;
        v17 = 0;
        do {
            v18 = (struct s_1400b2470_0 *)sub_144fab510();
            v19 = v17 + (uint64_t)g_1499ac3dc;
            v20 = *(uint16_u *)v19;
            if (v20 >= 8964) goto continue_b18;
            v21 = ((uint64_t)v20 << 1) + (uint64_t)g_149e4a210;
            v22 = atomic_add16(v21, 0xffff);
            if (__builtin_expect(!!(v22 == 1), 0)) {
                sub_1400b2470(v18, v20);
            }
        continue_b18:
            *(uint16_u *)v19 = 0xffff;
            v17 = v17 + 592;
        } while (v16 != v17);
    }
    *(uint32_u *)&g_1499ac2d0 = 256;
    *(uint32_u *)&g_1499ac2d4 = 0;
    v23 = atomic_xchg32((uint64_t)&g_1499abac4, 0);
    *(uint32_u *)&g_1499abac0 = 256;
    return v23;
}

int8_t sub_14334d230(void)
{
    uint64_t v1;
    uint8_t local_18[16];

    do {
        v1 = sub_145edb450(local_18);
    } while ((uint8_t)v1 != 0);
    *(uint64_u *)&g_149fd6838 = 0;
    return v1;
}

int8_t sub_14334d260(void)
{
    uint64_t v1;
    uint8_t local_118[256];

    do {
    } while ((uint8_t)sub_145edb0c0(((struct s_14001b020_1 *)(local_118))) != 0);
    *(uint64_u *)&g_1492ac718 = 0;
    *(uint64_u *)&local_118[80] = 0x1ffff0001ffff;
    *(uint32_u *)&local_118[92] = 0;
    *(uint64_u *)&local_118[112] = 0x8ffffffff;
    *(uint32_u *)&local_118[120] = 0;
    *(uint32_u *)&local_118[192] = 0x1ffff;
    *(uint64_u *)&local_118[248] = 0xffffffff00000000;
    do {
    } while ((uint8_t)sub_140f73620(((struct s_140f73620_0 *)(local_118))) != 0);
    *(uint64_u *)&g_1492ab5c8 = 0;
    do {
        v1 = sub_145edb210(((struct s_14001b020_1 *)(local_118)));
    } while ((uint8_t)v1 != 0);
    *(uint64_u *)&g_1492ab528 = 0;
    return v1;
}

void sub_14334d310(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1492c733a != 0) {
        v1 = *(uint64_u *)&g_1492c7330;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14334d330(void)
{
    uint16_t v1;
    void *v2, *v5;
    struct s_144fb0780_0 *v3;
    uint64_t v4;

    v1 = *(uint16_u *)&g_14875870a;
    if (v1 == 0) {
        sub_144fb0780(((struct s_140e067c0_0 *)(&g_1487586c0))); return;
    }
    v2 = *(ptr_u *)&g_148758700;
    v3 = ((struct s_140e067c0_0 *)(((char *)(v2)) + 104));
    v4 = ((uint32_t)v1 << 7) + ((uint64_t)v1 << 3);
    do {
        v5 = ((char *)((void *)v3)) - 32;
        sub_144fb0780(v3);
        sub_144fb0780(((struct s_140e067c0_0 *)(v5)));
        v3 = ((struct s_140e067c0_0 *)(((char *)((void *)v3)) + 136));
        v4 = v4 - 136;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fb0780(((struct s_140e067c0_0 *)(&g_1487586c0))); return;
}

int8_t sub_14334d3a0(void)
{
    uint64_t v1;
    uint8_t local_48[64];

    do {
        v1 = sub_145edaf60(local_48);
    } while ((uint8_t)v1 != 0);
    *(uint64_u *)&g_149587518 = 0;
    return v1;
}

void sub_14334d3d0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1485702d8 != 0) {
        v1 = *(uint64_u *)&g_1485702c8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14334d3f0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1485702e8 == 1) {
        v1 = *(uint64_u *)&g_1485702e0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int8_t sub_14334d410(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_28[16];

    v1 = *(uint16_u *)&g_149e74d8a;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_149e74d80;
        v3 = (uint64_t)((uint32_t)v1 << 6) * 0xfffffffffffffffb;
        v4 = 208;
        for (;;) {
            sub_144e510e0(((struct class_1463708a0 *)(v2 + v4)));
            if (v3 + v4 != -112) {
                v4 = v4 + 320;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    do {
        v5 = sub_140f6cf40(local_28);
    } while ((uint8_t)v5 != 0);
    *(uint64_u *)&g_149e74c38 = 0;
    return v5;
}

int32_t sub_14334d490(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14a9cc024, 0);
    *(uint32_u *)&g_14a9cc020 = 256;
    return v1;
}

int32_t sub_14334d4b0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14334d4b0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_14983c478;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14334d4b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14983c470 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14334d4b0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14983c478;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14983c470;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14983c470 = 0;
    *(uint32_u *)&g_14983c480 = 0;
    *(uint32_u *)&g_14983c478 = 0;
    return 0;
}

void sub_14334d530(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14875877a != 0) {
        v1 = *(uint64_u *)&g_148758770;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14334d550(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14875878a != 0) {
        v1 = *(uint64_u *)&g_148758780;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14334d570(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14875879a != 0) {
        v1 = *(uint64_u *)&g_148758790;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

uint64_t sub_14334d590(void)
{
    return sub_1423c4ec0(((struct s_1404cfaa0_0 *)(&g_1487587b0)));
}

uint64_t sub_14334d5a0(void)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4, v8, v10;
    uint64_t v3, v5, v7, v9;
    struct s_1400b2470_0 *v6;

    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = *(uint16_u *)&g_1492c72d2;
    if (__builtin_expect(!!(v2 < 8964), 0)) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = atomic_add16(v3, 0xffff);
        if (v4 == 1) {
            sub_1400b2470(v1, v2);
        }
    }
    *(uint16_u *)&g_1492c72d2 = 0xffff;
    v5 = 0x10fa2;
    do {
        v6 = (struct s_1400b2470_0 *)sub_144fab510();
        v7 = v5 + (uint64_t)g_1492b6120;
        v8 = *(uint16_u *)v7;
        if (v8 >= 8964) goto continue_b3;
        v9 = ((uint64_t)v8 << 1) + (uint64_t)g_149e4a210;
        v10 = atomic_add16(v9, 0xffff);
        if (__builtin_expect(!!(v10 == 1), 0)) {
            v6 = (struct s_1400b2470_0 *)sub_1400b2470(v6, v8);
        }
    continue_b3:
        *(uint16_u *)v7 = 0xffff;
        v5 = v5 - 544;
    } while (v5 != -94);
    return (uint64_t)v6;
}

void sub_14334d630(void)
{
    uint64_t v1;

    *(uint64_u *)&g_149837c98 = 2048;
    *(uint64_u *)&g_149833c90 = 2048;
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_149833c28))->dtor();
    *(uint32_u *)&g_149833b6c = 0;
    *(uint128_u *)&g_149833c08 = 0;
    v1 = *(uint64_u *)&g_149833b70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149833b68 = 0;
    *(uint64_u *)&g_149833b70 = 0;
    *(uint64_u *)&g_149823b28 = 2048;
    *(uint64_u *)&g_149813b20 = 2048;
    *(uint64_u *)&g_14980fab0 = 1024;
    return;
}

void sub_14334d6b0(void)
{
    sub_14334e1e0(); return;
}

int32_t sub_14334d6c0(void)
{
    CloseHandle(((void *)(*(uint64_u *)&g_1487596e8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487596d8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487596c8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487596b8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487596a8)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759698)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759688)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759678)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759668)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759658)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759648)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759638)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759628)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759618)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759608)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487595f8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487595e8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487595d8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487595c8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487595b8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487595a8)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759598)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759588)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759578)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759568)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759558)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759548)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759538)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759528)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759518)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759508)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487594f8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487594e8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487594d8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487594c8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487594b8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487594a8)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759498)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759488)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759478)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759468)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759458)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759448)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759438)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759428)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759418)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759408)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487593f8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487593e8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487593d8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487593c8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487593b8)));
    CloseHandle(((void *)(*(uint64_u *)&g_1487593a8)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759398)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759388)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759378)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759368)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759358)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759348)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759338)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759328)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759318)));
    CloseHandle(((void *)(*(uint64_u *)&g_148759308)));
    return CloseHandle(((void *)(*(uint64_u *)&g_1487592f8)));
}

uint64_t sub_14334d9d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1487596f0))->dtor();
}

void sub_14334d9e0(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_14909ead4 = 0;
    v1 = *(uint64_u *)&g_14909ead8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14909ead0 = 0;
    *(uint64_u *)&g_14909ead8 = 0;
    *(uint64_u *)&g_14909cb58 = 2000;
    v2 = *(uint64_u *)&g_14909a438;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(v256_u *)&g_14909a3c8 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_14909a438 = 0;
    CloseHandle(((void *)(*(uint64_u *)&g_14909a2f8)));
    if (*(uint16_u *)&g_14909a2ea != 0) {
        v3 = *(uint64_u *)&g_14909a2e0;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_14334da80(void)
{
    uint64_t v1;
    void *v2, *v6;
    uint32_t v3, v4, v5, v7, v8, v9;

    if (*(uint16_u *)&g_149588642 != 0) {
        v1 = *(uint64_u *)&g_149588638;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(ptr_u *)&g_1495885f8;
    v3 = *(uint32_u *)&g_1495885f4;
    if (v3 != 0) {
        v4 = v3;
        do {
            if (*(uint64_u *)v2 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)&g_1495885f4 = v5;
                v4 = v5;
            }
            v2 = ((char *)(v2)) + 1744;
        } while (v4 != 0);
        v2 = *(ptr_u *)&g_1495885f8;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1495885f0 = 0;
    *(uint64_u *)&g_1495885f8 = 0;
    v6 = *(ptr_u *)&g_1495885e8;
    v7 = *(uint32_u *)&g_1495885e4;
    if (v7 != 0) {
        v8 = v7;
        do {
            if (*(uint64_u *)v6 != 0) {
                v9 = v8 - 1;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)&g_1495885e4 = v9;
                v8 = v9;
            }
            v6 = ((char *)(v6)) + 1744;
        } while (v8 != 0);
        v6 = *(ptr_u *)&g_1495885e8;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_1495885e0 = 0;
    *(uint64_u *)&g_1495885e8 = 0;
    return;
}

void sub_14334db60(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_149e494aa != 0) {
        v1 = *(uint64_u *)&g_149e494a0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149e4949a != 0) {
        v2 = *(uint64_u *)&g_149e49490;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int8_t sub_14334dbb0(void)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3;
    uint64_t local_2f8;
    uint64_t local_2f0;

    sub_145edae30(((struct s_145edae30_0 *)(&local_2f8)));
    do {
    } while ((uint8_t)sub_145edaef0(((struct s_1411505e0_0 *)(&local_2f8))) != 0);
    v1 = (struct s_1450cb0e0_0 *)local_2f0;
    *(uint64_u *)&g_14a95e6b8 = 0;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_2f0);
    }
    local_2f0 = 0;
    v2 = (struct s_1450cb0e0_0 *)local_2f8;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &local_2f8);
    }
    *(uint64_u *)&g_14a95e6b8 = 0;
    do {
    } while ((uint8_t)sub_140f70000(&local_2f8) != 0);
    *(uint64_u *)&g_14a95e388 = 0;
    do {
        v3 = sub_140f701c0(&local_2f8);
    } while ((uint8_t)v3 != 0);
    *(uint64_u *)&g_14a95e0c8 = 0;
    return v3;
}

void sub_14334dc60(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e526a8));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_149e526a8);
    }
    *(uint64_u *)&g_149e526a8 = 0;
    sub_140b882c0(((struct s_1403b3ee0_32 *)(&g_149e525e0)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(&g_149e525b0)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(&g_149e52580)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(&g_149e52550)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(&g_149e52520))); return;
}

void sub_14334dcd0(void)
{
    uint64_t v1, v5;
    void *v2;
    uint32_t v3;
    struct s_144fb0780_0 *v4;

    *(uint32_u *)&g_149e6fc6c = 0;
    v1 = *(uint64_u *)&g_149e6fc70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e6fc68 = 0;
    *(uint64_u *)&g_149e6fc70 = 0;
    v2 = *(ptr_u *)&g_149e6fc60;
    v3 = *(uint32_u *)&g_149e6fc5c;
    if (v3 != 0) {
        v4 = ((struct s_140e067c0_0 *)(((char *)(v2)) + 496));
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 9);
        do {
            sub_144fb0780(v4);
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v4)) - 240)));
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v4)) - 344)));
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v4)) - 400)));
            v4 = ((struct s_140e067c0_0 *)(((char *)((void *)v4)) + 576));
            v5 = v5 - 576;
        } while (v5 != 0);
        v2 = *(ptr_u *)&g_149e6fc60;
    }
    *(uint32_u *)&g_149e6fc5c = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_149e6fc58 = 0;
    *(uint64_u *)&g_149e6fc60 = 0;
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_149e6f118))->dtor(); return;
}

void *sub_14334ddb0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af7db0(v1);
    }
    return v1;
}

void sub_14334dde0(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af7db0(a2); return;
    }
    return;
}

void sub_14334ddf0(uint64_t a1, struct s_14334ddf0_1 *a2)
{
    uint64_t v1, v5;
    void *v2;
    uint32_t v3;
    struct s_144fb0780_0 *v4;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = ((struct s_140e067c0_0 *)(((char *)(v2)) + 496));
        v5 = (uint64_t)v3 * 576;
        do {
            sub_144fb0780(v4);
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v4)) - 240)));
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v4)) - 344)));
            sub_144fb0780(((struct s_140e067c0_0 *)(((char *)((void *)v4)) - 400)));
            v4 = ((struct s_140e067c0_0 *)(((char *)((void *)v4)) + 576));
            v5 = v5 - 576;
        } while (v5 != 0);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14334de90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b196a0));
}

void sub_14334dea0(uint64_t a1, struct s_1457e3a20_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1457e3a20(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14334deb0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b19618));
}

struct class_14659e650 *sub_14334dec0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b19588));
}

struct s_145af7df0_0 *sub_14334ded0(void)
{
    struct s_145af7df0_0 *v1;

    v1 = (struct s_145af7df0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af7df0(v1);
    }
    return v1;
}

void sub_14334df00(uint64_t a1, struct s_145af7df0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af7df0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14334df10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b193c0));
}

struct s_14198cce0_0 *sub_14334df20(void)
{
    struct s_14198cce0_0 *v1;

    v1 = (struct s_14198cce0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(576, 16);
    if (v1 != NULL) {
        sub_14198cce0(v1);
    }
    return v1;
}

void sub_14334df50(uint64_t a1, void *a2)
{
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a2)) + 496)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a2)) + 256)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a2)) + 152)));
    sub_144fb0780(((struct s_140e067c0_0 *)(((char *)(a2)) + 96))); return;
}

struct class_14659e650 *sub_14334df90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b18800));
}

struct s_14334dfe0_0 *sub_14334dfa0(void)
{
    struct s_14334dfe0_0 *v1;

    v1 = (struct s_14334dfe0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(272, 16);
    if (v1 != NULL) {
        sub_14334dfe0(v1);
    }
    return v1;
}

void sub_14334dfd0(uint64_t a1, struct s_14334dfe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14334dfe0(a2); return;
}

struct s_14334dfe0_0 *sub_14334dfe0(struct s_14334dfe0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616fa00;
    a1->f0x0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f80000040b00000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x40b0000040b00000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 84) = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 116) = 0x41700000c1700000;
    *(uint64_u *)(((char *)((void *)a1)) + 124) = 0x4170000041700000;
    sub_14198ce90(((struct s_14198ce90_0 *)(((char *)((void *)a1)) + 144)));
    return a1;
}

struct class_14659e650 *sub_14334e050(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b18340));
}

struct s_14198ce90_0 *sub_14334e060(void)
{
    struct s_14198ce90_0 *v1;

    v1 = (struct s_14198ce90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_14198ce90(v1);
    }
    return v1;
}

void sub_14334e090(uint64_t a1, struct s_14198ce90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14198ce90(a2); return;
}

struct class_14659e650 *sub_14334e0a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17fc0));
}

void *sub_14334e0b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 16);
    if (v1 != NULL) {
        sub_14198ce70(v1);
    }
    return v1;
}

void sub_14334e0e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14198ce70(a2); return;
}

struct class_14659e650 *sub_14334e0f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17f60));
}

struct class_14659e650 *sub_14334e100(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17ea8));
}

struct s_145af7e10_0 *sub_14334e110(void)
{
    struct s_145af7e10_0 *v1;

    v1 = (struct s_145af7e10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af7e10(v1);
    }
    return v1;
}

void sub_14334e140(uint64_t a1, struct s_145af7e10_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af7e10(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14334e150(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17df0));
}

struct s_140fbe670_0 *sub_14334e160(void)
{
    struct s_140fbe670_0 *v1;

    v1 = (struct s_140fbe670_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_140fbe670(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14334e190(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17d40));
}

struct class_14659e650 *sub_14334e1a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17cb8));
}

uint64_t sub_14334e1b0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

void sub_14334e1e0(void)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10;

    v1 = *(ptr_u *)&g_148758ae0;
    v2 = *(uint32_u *)&g_148758adc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_148758adc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148758ad8 = 0;
    *(uint64_u *)&g_148758ae0 = 0;
    v6 = *(ptr_u *)&g_148758ad0;
    v7 = *(uint32_u *)&g_148758acc;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint32_u *)v8 = 0;
            *(uint32_u *)&g_148758acc = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_148758ac8 = 0;
    *(uint64_u *)&g_148758ad0 = 0;
    return;
}

struct s_14334e290_16 *sub_14334e290(void)
{
    struct s_14334e290_16 *v1;

    v1 = (struct s_14334e290_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}

void sub_14334e2d0(uint64_t a1, struct s_14334e2d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x20_8 = 1;
    }
    return;
}

struct class_14659e650 *sub_14334e300(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b178e8));
}

struct s_14180c720_0 *sub_14334e310(void)
{
    struct s_14180c720_0 *v1;

    v1 = (struct s_14180c720_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_14180c720(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14334e340(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b174c8));
}

struct class_14659e650 *sub_14334e350(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17468));
}

void *sub_14334e360(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_14334e3a0(v1);
    }
    return v1;
}

void sub_14334e390(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14334e3a0(a2); return;
}

void *sub_14334e3a0(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    return a1;
}

struct class_14659e650 *sub_14334e3b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b17378));
}

struct s_145af7760_0 *sub_14334e3c0(void)
{
    struct s_145af7760_0 *v1;

    v1 = (struct s_145af7760_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af7760(v1);
    }
    return v1;
}

void sub_14334e3f0(uint64_t a1, struct s_145af7760_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af7760(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14334e400(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b167d8));
}

struct class_14659e650 *sub_14334e410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b16740));
}

struct s_145af7860_0 *sub_14334e420(void)
{
    struct s_145af7860_0 *v1;

    v1 = (struct s_145af7860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af7860(v1);
    }
    return v1;
}

void sub_14334e450(uint64_t a1, struct s_145af7860_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af7860(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14334e460(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b16598));
}

struct s_145af7840_0 *sub_14334e470(void)
{
    struct s_145af7840_0 *v1;

    v1 = (struct s_145af7840_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af7840(v1);
    }
    return v1;
}

void sub_14334e4a0(uint64_t a1, struct s_145af7840_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af7840(a2); return;
    }
    return;
}

void sub_14334e4b0(void)
{
    uint64_t rdx;
    struct s_14334e4b0_32 *v1;
    struct s_14334e4b0_33 *v2;
    uint64_t v3, v10, v12, v13, v15, v21, v22, v25, v26, v27, v30, v32, v35;
    uint32_t v4, v5, v6, v7, v9, v11, v14, v17, v19, v23, v29, v33;
    struct s_14334e4b0_34 *v8;
    void *v16, *v24, *v31, *v34, *v36, *v38;
    uint16_t v18, v20, v37, v39;
    struct s_140d95680_0 *v28;
    uint8_t local_c8[16];
    uint8_t local_b8[132];

    v1 = ((struct s_1423702f0_35 *)(*(ptr_u *)&g_149dd8f28));
    if (v1 != NULL) {
        sub_1424957a0(((struct class_146197d60 *)(v1->f0x8_64)));
        sub_1424957a0(((struct class_146197d60 *)(v1->f0x0_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        rdx = __clobbered_rdx;
    }
    v2 = ((struct s_1423702f0_35 *)(*(ptr_u *)&g_149dd8f20));
    if (v2 != NULL) {
        sub_1424957a0(((struct class_146197d60 *)(v2->f0x8_64)));
        sub_1424957a0(((struct class_146197d60 *)(v2->f0x0_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        rdx = __clobbered_rdx;
    }
    v3 = *(uint64_u *)&g_149df7270;
    v4 = *(uint32_u *)&g_149df726c;
    if (v4 != 0) {
        rdx = v3;
        v5 = v4;
        do {
            if (*(uint32_u *)rdx != 0) {
                *(uint32_u *)rdx = 0;
                v6 = *(uint32_u *)&g_149df726c - 1;
                *(uint32_u *)&g_149df726c = v6;
                v5 = v6;
            }
            rdx = rdx + 8;
        } while (v5 != 0);
    }
    if (v3 != 0) {
        sub_144d9c130(v3);
        rdx = __clobbered_rdx;
    }
    *(uint32_u *)&g_149df7268 = 0;
    *(uint64_u *)&g_149df7270 = 0;
    v7 = *(uint32_u *)&g_149df7244;
    v8 = ((struct s_14334e4b0_34 *)(*(ptr_u *)&g_149df7248));
    if (v7 != 0) {
        v9 = v7;
        do {
            if (v8->f0x0_64 == 0) goto continue_b17;
            v8->f0x0_64 = 0;
            if (v8->f0x1a_16 != 0) {
                v10 = v8->f0x10_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                    v9 = *(uint32_u *)&g_149df7244;
                    rdx = __clobbered_rdx;
                }
            }
            v11 = v9 - 1;
            *(uint32_u *)&g_149df7244 = v11;
            v9 = v11;
        continue_b17:
            v8 = ((struct s_14334e4b0_34 *)(((char *)((void *)v8)) + 32));
        } while (v9 != 0);
        v8 = ((struct s_14334e4b0_34 *)(*(ptr_u *)&g_149df7248));
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
        rdx = __clobbered_rdx;
    }
    *(uint32_u *)&g_149df7240 = 0;
    *(uint64_u *)&g_149df7248 = 0;
    if (*(uint16_u *)&g_149df7222 != 0) {
        v12 = *(uint64_u *)&g_149df7218;
        if (v12 != 0) {
            sub_144d9c130(v12);
            rdx = __clobbered_rdx;
        }
    }
    if (*(uint16_u *)&g_149df720a != 0) {
        v13 = *(uint64_u *)&g_149df7200;
        if (v13 != 0) {
            sub_144d9c130(v13);
            rdx = __clobbered_rdx;
        }
    }
    v14 = *(uint32_u *)&g_149df5954;
    if (v14 == 0) {
        v15 = v14;
    } else {
        v16 = (void *)&g_149df5958;
        v15 = v14;
        do {
            if (*(uint64_u *)v16 != 0) {
                v17 = (uint32_t)v15 - 1;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)&g_149df5954 = v17;
                v15 = v17;
            }
            v16 = ((char *)(v16)) + 24;
        } while ((uint32_t)v15 != 0);
    }
    *(uint32_u *)&g_149df5950 = 128;
    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_c8 = 5;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint32_u *)&local_b8[56] = 0;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint32_u *)&local_b8[128] = 0x1ffff;
    for (;;) {
        if (*(uint16_u *)&g_149df2cba != 0xffff) goto continue_b34;
        v18 = atomic_xchg16((uint64_t)&g_149df2cb8, 0xffff);
        v19 = (v15 & 0xffffffffffff0000) | v18;
        if (__builtin_expect(!!(v18 == 0xffff), 1)) {
            v20 = *(uint16_u *)&local_b8[58];
            *(uint64_u *)&g_149df2ca8 = 0;
            if (v20 != 0) {
                v21 = *(uint64_u *)&local_b8[48];
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
            *(uint32_u *)&local_c8[4] = 0;
            v22 = *(uint64_u *)&local_c8[8];
            if (((v22 == 0) | ((uint64_t)local_b8 == v22)) == 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)&g_149df2ca8 = 0;
            *(uint32_u *)&g_149df2490 = 512;
            *(uint32_u *)&g_149df2494 = 0;
            *(uint32_u *)&g_149defc84 = 0;
            *(uint32_u *)&g_149defc80 = 128;
            *(uint32_u *)&g_149debc74 = 0;
            *(uint32_u *)&g_149debc70 = 512;
            *(uint32_u *)&g_149debbe4 = 0;
            *(uint32_u *)&g_149debbe0 = 32;
            *(uint32_u *)&g_149deb7d4 = 0;
            *(uint32_u *)&g_149deb7d0 = 16;
            *(uint32_u *)&g_149deb2c4 = 0;
            *(uint32_u *)&g_149deb2c0 = 16;
            *(uint32_u *)&g_149dea5b4 = 0;
            *(uint32_u *)&g_149dea5b0 = 16;
            *(uint32_u *)&g_149de9fa4 = 0;
            *(uint32_u *)&g_149de9fa0 = 16;
            (void)(atomic_xchg32((uint64_t)&g_149de8794, 0));
            *(uint32_u *)&g_149de8790 = 32;
            *(uint32_u *)&g_149de8384 = 0;
            *(uint32_u *)&g_149de8380 = 16;
            v23 = *(uint32_u *)&g_149dd8f74;
            if (v23 != 0) {
                v24 = (void *)&g_149dd9240;
                v25 = (uint64_t)v23 * 976;
                do {
                    sub_144e3af50(v24);
                    v24 = ((char *)(v24)) + 976;
                    v25 = v25 - 976;
                } while (v25 != 0);
            }
            *(uint32_u *)&g_149dd8f74 = 0;
            *(uint32_u *)&g_149dd8f70 = 64;
            if (*(uint16_u *)&g_149dd87ca != 0) {
                v26 = *(uint64_u *)&g_149dd87c0;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
            *(uint32_u *)&g_149dd807c = 0;
            v27 = *(uint64_u *)&g_149dd8080;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)&g_149dd8078 = 0;
            *(uint64_u *)&g_149dd8080 = 0;
            sub_14334e960();
            v28 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_149dd7e70));
            v29 = *(uint32_u *)&g_149dd7e6c;
            if (v29 != 0) {
                v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 5);
                do {
                    sub_144fefc30(((char *)((void *)v28)) + 32);
                    sub_140d95680(v28);
                    v28 = ((struct s_140d95680_0 *)(((char *)((void *)v28)) + 40));
                    v30 = v30 - 40;
                } while (v30 != 0);
                v28 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_149dd7e70));
            }
            *(uint32_u *)&g_149dd7e6c = 0;
            if (v28 != NULL) {
                sub_144d9c130(((uint64_t)(v28)));
            }
            *(uint32_u *)&g_149dd7e68 = 0;
            *(uint64_u *)&g_149dd7e70 = 0;
            if (*(uint32_u *)&g_149dd7e24 == 0) {
                *(uint64_u *)&g_149dd7e20 = 16;
                return;
            }
            v31 = (void *)&g_149dd7e28;
            v32 = 0;
            do {
                sub_144fefc30(v31);
                v33 = *(uint32_u *)&g_149dd7e24;
                v32 = v32 + 1;
                v31 = ((char *)(v31)) + 4;
            } while (v32 < v33);
            if (v33 != 0) {
                v34 = (void *)&g_149dd7e28;
                v35 = (uint64_t)v33 << 2;
                do {
                    sub_144fefc30(v34);
                    v34 = ((char *)(v34)) + 4;
                    v35 = v35 - 4;
                } while (v35 != 0);
            }
            *(uint64_u *)&g_149dd7e20 = 16;
            return;
        }
        v36 = *(ptr_u *)&g_149df2cc0;
        v37 = 0xffff;
        for (;;) {
            v38 = ((char *)(v36)) + ((uint64_t)(uint16_t)v19 << 1);
            v39 = *(uint16_u *)v38;
            *(uint16_u *)v38 = v37;
            if (v39 != 0xffff) {
                v37 = v19;
                v19 = v39;
            } else {
                break;
            }
        }
        *(uint16_u *)&g_149df2cba = v19;
    continue_b34:
        ((void (*)(FD_ANYARGS))sub_140b6b1d0)(local_c8,   &v15);
        rdx = __clobbered_rdx;
    }
}

void sub_14334e960(void)
{
    uint64_t v1, v2, v3;

    sub_14334e9f0();
    if (*(uint16_u *)&g_149dd7eba != 0) {
        v1 = *(uint64_u *)&g_149dd7eb0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(uint32_u *)&g_149dd7e94 = 0;
    v2 = *(uint64_u *)&g_149dd7e98;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149dd7e90 = 0;
    *(uint64_u *)&g_149dd7e98 = 0;
    *(uint32_u *)&g_149dd7e84 = 0;
    v3 = *(uint64_u *)&g_149dd7e88;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149dd7e80 = 0;
    *(uint64_u *)&g_149dd7e88 = 0;
    return;
}

void sub_14334e9f0(void)
{
    struct class_146197d60 *v1;

    sub_14334ebb0(((struct s_14334ebb0_0 *)(&g_149dd7ec0)));
    sub_14334ebb0(((struct s_14334ebb0_0 *)(&g_149dd7ef0)));
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_149dd7f30)));
    *(uint64_u *)&g_149dd7f30 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f38)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f48)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f58)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f68)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f78)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f88)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7fc8)));
    *(uint64_u *)&g_149dd7f38 = 0;
    *(uint64_u *)&g_149dd7f48 = 0;
    *(uint64_u *)&g_149dd7f58 = 0;
    *(uint64_u *)&g_149dd7f68 = 0;
    *(uint64_u *)&g_149dd7f78 = 0;
    *(uint64_u *)&g_149dd7f88 = 0;
    *(uint64_u *)&g_149dd7fc8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7f40)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7f50)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7f60)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7f70)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7f80)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7fc0)));
    *(uint64_u *)&g_149dd7f40 = 0;
    *(uint64_u *)&g_149dd7f50 = 0;
    *(uint64_u *)&g_149dd7f60 = 0;
    *(uint64_u *)&g_149dd7f70 = 0;
    *(uint64_u *)&g_149dd7f80 = 0;
    *(uint64_u *)&g_149dd7fc0 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7f98)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7fa8)));
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_149dd7fb8)));
    *(uint64_u *)&g_149dd7f98 = 0;
    *(uint64_u *)&g_149dd7fa8 = 0;
    *(uint64_u *)&g_149dd7fb8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7f90)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7fa0)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149dd7fb0)));
    *(uint64_u *)&g_149dd7f90 = 0;
    *(uint64_u *)&g_149dd7fa0 = 0;
    *(uint64_u *)&g_149dd7fb0 = 0;
    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_149dd7f28));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_149dd7f28 = 0;
    }
    return;
}

void sub_14334ebb0(struct s_14334ebb0_0 *a1)
{
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x18_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x0_64)));
    a1->f0x18_64 = 0;
    a1->f0x0_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x20_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x8_64)));
    a1->f0x20_64 = 0;
    a1->f0x8_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x28_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x10_64)));
    a1->f0x28_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
