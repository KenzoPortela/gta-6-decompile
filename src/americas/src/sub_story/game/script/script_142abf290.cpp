#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/script/script_14019b9f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/frontend/frontend_1401f1480.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_140341710.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/task/ai_1409a3510.h"
#include "americas/src/sub_story/game/task/ai_140ac5470.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d5fcb0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e780.h"
#include "americas/src/sub_story/game/streaming/streaming_14112ea40.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141224220.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f4860.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14173cd90.h"
#include "americas/src/sub_story/game/script/script_14174b070.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/network/network_141a385b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ab7b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/audio/audio_141d01f00.h"
#include "americas/src/sub_story/game/audio/audio_141d10380.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ea70.h"
#include "americas/src/sub_story/game/network/network_141d67320.h"
#include "americas/src/sub_story/game/system/system_141d6b220.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc710.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc1110.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1210.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1310.h"
#include "americas/src/sub_story/game/network/network_141dfa0b0.h"
#include "americas/src/sub_story/game/network/network_141dfa1b0.h"
#include "americas/src/sub_story/game/network/network_141dfe640.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37860.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cc430.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142ac3a40.h"
#include "americas/src/sub_story/game/script/script_142ac4690.h"
#include "americas/src/sub_story/game/script/script_142ac47d0.h"
#include "americas/src/sub_story/game/script/script_142ac4910.h"
#include "americas/src/sub_story/game/script/script_142ac4fa0.h"
#include "americas/src/sub_story/game/script/script_142ac6b30.h"
#include "americas/src/sub_story/game/script/script_142ac6c70.h"
#include "americas/src/sub_story/game/script/script_142ac6db0.h"
#include "americas/src/sub_story/game/script/script_142ac7200.h"
#include "americas/src/sub_story/game/script/script_142ac82b0.h"
#include "americas/src/sub_story/game/script/script_142aca9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acea20.h"
#include "americas/src/sub_story/game/streaming/streaming_142acee80.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf640.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf800.h"
#include "americas/src/sub_story/game/script/script_142acfcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acff30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad0180.h"
#include "americas/src/sub_story/game/script/script_142ad3240.h"
#include "americas/src/sub_story/game/script/script_142ad3690.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad3b00.h"
#include "americas/src/sub_story/game/script/script_142ad8430.h"
#include "americas/src/sub_story/game/script/script_142ad9060.h"
#include "americas/src/sub_story/game/network/network_142ad99f0.h"
#include "americas/src/sub_story/game/script/script_142aeac30.h"
#include "americas/src/sub_story/game/script/script_142aeb1e0.h"
#include "americas/src/sub_story/game/script/script_142aeb640.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145525590.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f6c0.h"
#include "americas/src/sub_story/game/script/script_145ceb460.h"

void sub_142abf290(void)
{
    ((struct class_14631fd48 *)((struct class_14631fd48 *)&g_14a9e8ad8))->dtor(); return;
}

void sub_142abf2a0(void)
{
    struct s_141c9b520_0 *v1;
    uint64_t v2;
    uint16_t v3;

    if (*(uint8_t *)&g_147bd1c50 == 1) {
        *(uint8_t *)&g_147bd1c50 = 0;
    }
    if (*(uint64_u *)&g_147bd1bc8 != 0) {
        v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v1 != NULL) {
            sub_141c9b520(v1, 0x51ba3e9101b9fcb1);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0x51ba3e9101b9fcb1);
        }
    }
    *(uint64_u *)&g_147bd1bc8 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&g_147bd1ba0)));
    v2 = *(uint64_u *)&g_147bd1ba8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147bd1ba0 = 0;
    *(uint64_u *)&g_147bd1ba8 = 0;
    v3 = *(uint16_u *)&g_147bd1b9a;
    if (v3 == 0) {
        return;
    }
    sub_142aeacc0(((struct s_142aeacc0_0 *)(*(uint64_u *)&g_147bd1b90)), v3); return;
}

void sub_142abf350(void)
{
    uint64_t v1, v2, v3, v4;

    sub_142aeb1e0();
    v1 = *(uint64_u *)&g_147bd1c90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bd1c88 = 0;
    *(uint64_u *)&g_147bd1c90 = 0;
    sub_142aeb640();
    v2 = *(uint64_u *)&g_147bd1c80;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147bd1c78 = 0;
    *(uint64_u *)&g_147bd1c80 = 0;
    *(uint32_u *)&g_147bd1c6c = 0;
    v3 = *(uint64_u *)&g_147bd1c70;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_147bd1c68 = 0;
    *(uint64_u *)&g_147bd1c70 = 0;
    *(uint32_u *)&g_147bd1c5c = 0;
    v4 = *(uint64_u *)&g_147bd1c60;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_147bd1c58 = 0;
    *(uint64_u *)&g_147bd1c60 = 0;
    return;
}

void sub_142abf410(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149e24cd0;
    v2 = *(uint32_u *)&g_149e24cc8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149e24ccc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149e24cc8 = 0;
    *(uint64_u *)&g_149e24cd0 = 0;
    return;
}

void sub_142abf550(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bd458c = 0;
    v1 = *(uint64_u *)&g_147bd4590;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bd4588 = 0;
    *(uint64_u *)&g_147bd4590 = 0;
    return;
}

void sub_142abf590(void)
{
    ((struct class_146324510 *)((struct class_146324510 *)&g_14ab5d180))->dtor(); return;
}

void sub_142abf5a0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147bd4840));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147bd4820))); return;
    }
    return;
}

uint64_t sub_142abf5c0(uint64_t a1, struct s_142abf5c0_1 *a2)
{
    int32_t v1, v3, v4, v5;
    void *v2, *v11;
    uint64_t v6, v7, v8, v9, v10;
    bool v12;

    v1 = a2->f0x8_32;
    v3 = v1 << 4;
    v2 = (void *)a2->f0x10_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((char *)(v2)) + v10;
        if (*(uint64_u *)(((char *)(v11)) + 8) != 0) {
            sub_145525590(((struct class_146324ee0 *)(&g_14ab7eab0)), *(uint32_u *)v11, 0, 1, 0);
        }
        if (v4 == v3) {
            v7 = v3;
            goto continue_b18;
        }
        v7 = v4 + 1;
        for (;;) {
            v12 = (uint32_t)v7 == v3;
            if ((uint32_t)v7 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) goto continue_b18;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v3;
    continue_b18:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 272 + (uint8_t)((uint32_t)v7 << 4) + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}

void sub_142abf6d0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147bd4868));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147bd4848))); return;
    }
    return;
}

void sub_142abf6f0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147bd4890));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147bd4870))); return;
    }
    return;
}

uint64_t sub_142abf710(uint64_t a1, struct s_142abf710_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v11;
    uint64_t v6, v7, v8, v9, v10;
    bool v12;

    v1 = a2->f0x8_32;
    v3 = v1 << 4;
    v2 = (void *)a2->f0x10_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v8 == v6), 1)) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((char *)(v2)) + v10;
        if (*(uint64_u *)(((char *)(v11)) + 8) != 0) {
            sub_142ad9060(*(uint32_u *)v11);
        }
        if (v4 == v3) {
            v7 = v3;
            goto continue_b18;
        }
        v7 = v4 + 1;
        for (;;) {
            v12 = (uint32_t)v7 == v3;
            if ((uint32_t)v7 >= v3) {
                if (v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) goto continue_b18;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v3;
    continue_b18:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 272 + (uint8_t)((uint32_t)v7 << 4) + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}

void sub_142abf800(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147bd48b8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147bd4898))); return;
    }
    return;
}

void sub_142abf820(void)
{
    ((struct class_146324ee0 *)((struct class_146324ee0 *)&g_14ab7eab0))->dtor(); return;
}

void sub_142abf830(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14, v15, v16;
    uint32_t v9, v11;
    struct s_142abf830_32 *v12, *v13;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_1498f8140)));
    v1 = *(uint64_u *)&g_1498f8148;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1498f8148 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(&g_1498f8130)));
    v2 = *(uint64_u *)&g_1498f8138;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1498f8130 = 0;
    *(uint64_u *)&g_1498f8138 = 0;
    sub_142ad3240();
    v3 = *(uint64_u *)&g_1498f8128;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1498f8120 = 0;
    *(uint64_u *)&g_1498f8128 = 0;
    sub_142ad3690();
    v4 = *(uint64_u *)&g_1498f8118;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1498f8110 = 0;
    *(uint64_u *)&g_1498f8118 = 0;
    sub_142ad3b00(((struct s_140003fc0_0 *)(&g_1498f8100)));
    v5 = *(uint64_u *)&g_1498f8108;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1498f8100 = 0;
    *(uint64_u *)&g_1498f8108 = 0;
    sub_140248650(((struct s_140003fc0_0 *)(&g_1498f80f0)));
    v6 = *(uint64_u *)&g_1498f80f8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1498f80f8 = 0;
    sub_140248650(((struct s_140003fc0_0 *)(&g_1498f80e0)));
    v7 = *(uint64_u *)&g_1498f80e8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_1498f80e8 = 0;
    *(uint32_u *)&g_1498f80d4 = 0;
    v8 = *(uint64_u *)&g_1498f80d8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1498f80d0 = 0;
    *(uint64_u *)&g_1498f80d8 = 0;
    v9 = *(uint32_u *)&g_1498f8098;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_142abf830_32 *)(*(ptr_u *)(*(uint64_u *)&g_1498f8090 + (v10 << 3))));
            if (v12 == NULL) goto continue_b21;
            do {
                v13 = (struct s_142abf830_32 *)v12->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
                v12 = v13;
            } while (v12 != NULL);
            v11 = *(uint32_u *)&g_1498f8098;
        continue_b21:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = *(uint64_u *)&g_1498f8090;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_1498f8090 = 0;
    *(uint32_u *)&g_1498f80a0 = 0;
    *(uint32_u *)&g_1498f8098 = 0;
    *(uint32_u *)&g_1498f8054 = 0;
    v15 = *(uint64_u *)&g_1498f8058;
    if (((v15 == 0) | (v15 == (uint64_t)&g_1498f8060)) == 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_1498f8050 = 10;
    *(uint64_u *)&g_1498f8058 = 0;
    sub_14174b070(((struct s_14174afa0_0 *)(&g_1498f8030)));
    v16 = *(uint64_u *)&g_1498f8038;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_1498f8038 = 0;
    return;
}

void sub_142abfa80(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147bd53b8;
    v2 = *(uint32_u *)&g_147bd53b4;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147bd53b8;
    }
    *(uint32_u *)&g_147bd53b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bd53b0 = 0;
    *(uint64_u *)&g_147bd53b8 = 0;
    return;
}

void sub_142abfaf0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147bd53e0;
    v2 = *(uint32_u *)&g_147bd53dc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147bd53e0;
    }
    *(uint32_u *)&g_147bd53dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bd53d8 = 0;
    *(uint64_u *)&g_147bd53e0 = 0;
    return;
}

void sub_142abfb60(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147bd5410;
    v2 = *(uint32_u *)&g_147bd540c;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147bd5410;
    }
    *(uint32_u *)&g_147bd540c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bd5408 = 0;
    *(uint64_u *)&g_147bd5410 = 0;
    return;
}

void sub_142abfbd0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147bd5698;
    v2 = *(uint32_u *)&g_147bd5690;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bd5694 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bd5690 = 0;
    *(uint64_u *)&g_147bd5698 = 0;
    return;
}

uint64_t sub_142abfd00(void)
{
    uint16_t v1, v11;
    void *v2, *v5, *v6, *v8, *v12, *v15, *v16;
    uint64_t v3, v4, v7, v9, v10, v13, v14, v17, v18, v20, v22;
    uint32_t v19;
    struct class_146325c30 *v21;

    v1 = *(uint16_u *)&g_147bd5a4a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bd5a40;
        v3 = (uint32_t)v1 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 28) = 0;
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v8 = ((char *)(v5)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (*(uint16_u *)&g_147bd5a32 != 0) {
        v10 = *(uint64_u *)&g_147bd5a28;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v11 = *(uint16_u *)&g_147bd5a1a;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_147bd5a10;
        v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            *(uint32_u *)(((char *)(v15)) + 12) = 0;
            v16 = ((char *)(v15)) + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v15)) + 8) = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 24;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    sub_142acff30();
    v18 = *(uint64_u *)&g_147bd5a00;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&g_147bd59f8 = 0;
    *(uint64_u *)&g_147bd5a00 = 0;
    v19 = *(uint32_u *)&g_147bd56d4;
    if (v19 == 0) {
        v20 = v19;
    } else {
        v21 = (struct class_146325c30 *)&g_147bd56d8;
        v22 = ((uint64_t)v19 << 5) + ((uint64_t)v19 << 7);
        do {
            v20 = ((struct class_146325c30 *)(v21))->dtor();
            v21 = ((struct class_146325c30 *)(((char *)((void *)v21)) + 160));
            v22 = v22 - 160;
        } while (v22 != 0);
    }
    *(uint64_u *)&g_147bd56d0 = 5;
    return v20;
}

void sub_142abfe70(void)
{
    ((struct class_146325c10 *)((struct class_146325c10 *)&g_147bd5ac0))->dtor(); return;
}

void sub_142abfe80(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    struct s_141c9b520_0 *v5;

    v1 = *(uint16_u *)&g_147bd5bf2;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_147bd5be8;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 0xfffffffffffffff7;
        v4 = 8;
        for (;;) {
            sub_142acfcb0(((struct s_142acfcb0_0 *)(v2 + v4)));
            if (v3 + v4 != -136) {
                v4 = v4 + 144;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint8_t *)&g_147bd5bd8 == 1) {
        *(uint8_t *)&g_147bd5bd8 = 0;
    }
    if (*(uint64_u *)&g_147bd5b50 != 0) {
        v5 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v5 != NULL) {
            sub_141c9b520(v5, 0xbb7326a29b995d9e);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0xbb7326a29b995d9e);
        }
    }
    *(uint64_u *)&g_147bd5b50 = 0;
    return;
}

void sub_142abff30(void)
{
    uint64_t v1, v2;

    sub_142acf640();
    v1 = *(uint64_u *)&g_14a922f08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a922f00 = 0;
    *(uint64_u *)&g_14a922f08 = 0;
    sub_142acf800();
    v2 = *(uint64_u *)&g_14a922ef8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a922ef0 = 0;
    *(uint64_u *)&g_14a922ef8 = 0;
    return;
}

void sub_142abff90(void)
{
    sub_142acee80(); return;
}

void sub_142abffa0(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;

    v1 = *(ptr_u *)&g_14a922ce0;
    v2 = *(uint32_u *)&g_14a922cdc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14a922ce0;
    }
    *(uint32_u *)&g_14a922cdc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a922cd8 = 0;
    *(uint64_u *)&g_14a922ce0 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(&g_14a922cc8)));
    v8 = *(uint64_u *)&g_14a922cd0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14a922cc8 = 0;
    *(uint64_u *)&g_14a922cd0 = 0;
    return;
}

void sub_142ac0070(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bd6124 = 0;
    v1 = *(uint64_u *)&g_147bd6128;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bd6120 = 0;
    *(uint64_u *)&g_147bd6128 = 0;
    return;
}

void sub_142ac00b0(void)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_50[17];
    uint8_t local_38[16];

    *(uint64_u *)&g_14a922d18 = 0;
    *(uint128_u *)&g_14a922d08 = 0;
    *(uint32_u *)&g_14a922d18 = 5;
    *(v256_u *)&g_14a922d48 = v256(0, 0, 0, 0);
    sub_1416f5ee0(((struct s_14005d3e0_1 *)(&g_14a922d68)));
    *(uint64_u *)&g_14a922d74 = 0;
    *(uint8_t *)&g_14a922d7c = 1;
    *(uint64_u *)local_38 = 0x543d81c298eb7fe1;
    *(uint128_u *)&g_14a922d80 = 0;
    *(uint64_u *)&local_38[8] = 0x583b726f042879f4;
    sub_141d01f00(((struct s_14016dd30_0 *)(&g_14a922d80)), 4);
    sub_1406d25e0(((struct s_14016dd30_0 *)(&g_14a922d80)), ((struct s_1400155c0_1 *)(local_50)), local_38);
    if (*(uint8_t *)&local_50[16] == 1) {
        v1 = *(uint32_u *)&local_50[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v1 & 0xf) << 2) + 16) = 0x98eb7fe1;
    }
    sub_1406d25e0(((struct s_14016dd30_0 *)(&g_14a922d80)), ((struct s_1400155c0_1 *)(local_50)), &local_38[4]);
    if (*(uint8_t *)&local_50[16] == 1) {
        v2 = *(uint32_u *)&local_50[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v2 & 0xf) << 2) + 16) = 0x543d81c2;
    }
    sub_1406d25e0(((struct s_14016dd30_0 *)(&g_14a922d80)), ((struct s_1400155c0_1 *)(local_50)), &local_38[8]);
    if (*(uint8_t *)&local_50[16] == 1) {
        v3 = *(uint32_u *)&local_50[12];
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v3 & 0xf) << 2) + 16) = 0x42879f4;
    }
    sub_1406d25e0(((struct s_14016dd30_0 *)(&g_14a922d80)), ((struct s_1400155c0_1 *)(local_50)), &local_38[12]);
    if (*(uint8_t *)&local_50[16] == 1) {
        v4 = *(uint32_u *)&local_50[12];
        *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v4 & 0xf) << 2) + 16) = 0x583b726f;
    }
    return;
}

void sub_142ac0250(void)
{
    uint64_t v1, v4, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53,
        v54, v57, v58;
    void *v2, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28,
        *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49, *v51, *v52,
        *v55, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73,
        *v74;
    uint32_t v3, v56;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_14a922d80)));
    v1 = *(uint64_u *)&g_14a922d88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a922d88 = 0;
    sub_14139b230(((struct s_14139b230_0 *)(&g_14a922d68)));
    v2 = *(ptr_u *)&g_14a922d60;
    v3 = *(uint32_u *)&g_14a922d58;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 400;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint32_u *)(((char *)(v6)) + 28) = 0;
                v7 = ((char *)(v6)) + 32;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) + 24) = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint32_u *)(((char *)(v6)) + 52) = 0;
                v10 = ((char *)(v6)) + 56;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(((char *)(v6)) + 48) = 0;
                *(uint64_u *)v10 = 0;
            }
            v12 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint32_u *)(((char *)(v6)) + 76) = 0;
                v13 = ((char *)(v6)) + 80;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v6)) + 72) = 0;
                *(uint64_u *)v13 = 0;
            }
            v15 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint32_u *)(((char *)(v6)) + 100) = 0;
                v16 = ((char *)(v6)) + 104;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(((char *)(v6)) + 96) = 0;
                *(uint64_u *)v16 = 0;
            }
            v18 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint32_u *)(((char *)(v6)) + 124) = 0;
                v19 = ((char *)(v6)) + 128;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v6)) + 120) = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                *(uint32_u *)(((char *)(v6)) + 148) = 0;
                v22 = ((char *)(v6)) + 152;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(((char *)(v6)) + 144) = 0;
                *(uint64_u *)v22 = 0;
            }
            v24 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                *(uint32_u *)(((char *)(v6)) + 172) = 0;
                v25 = ((char *)(v6)) + 176;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(((char *)(v6)) + 168) = 0;
                *(uint64_u *)v25 = 0;
            }
            v27 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(((char *)(v6)) + 196) = 0;
                v28 = ((char *)(v6)) + 200;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(((char *)(v6)) + 192) = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint32_u *)(((char *)(v6)) + 220) = 0;
                v31 = ((char *)(v6)) + 224;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(((char *)(v6)) + 216) = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(((char *)(v6)) + 244) = 0;
                v34 = ((char *)(v6)) + 248;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v6)) + 240) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(((char *)(v6)) + 268) = 0;
                v37 = ((char *)(v6)) + 272;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(((char *)(v6)) + 264) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(((char *)(v6)) + 292) = 0;
                v40 = ((char *)(v6)) + 296;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(((char *)(v6)) + 288) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(((char *)(v6)) + 316) = 0;
                v43 = ((char *)(v6)) + 320;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(((char *)(v6)) + 312) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(((char *)(v6)) + 340) = 0;
                v46 = ((char *)(v6)) + 344;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(((char *)(v6)) + 336) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(((char *)(v6)) + 364) = 0;
                v49 = ((char *)(v6)) + 368;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(((char *)(v6)) + 360) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = ((char *)(v6)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b68;
            *(uint8_t *)v51 = 128;
            *(uint32_u *)(((char *)(v6)) + 388) = 0;
            v52 = ((char *)(v6)) + 392;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)(((char *)(v6)) + 384) = 0;
            *(uint64_u *)v52 = 0;
        continue_b68:
            v5 = v5 + 400;
        } while (v4 != v5);
        v2 = *(ptr_u *)&g_14a922d60;
    }
    *(uint32_u *)&g_14a922d5c = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_14a922d58 = 0;
    *(uint64_u *)&g_14a922d60 = 0;
    *(uint32_u *)&g_14a922d4c = 0;
    v54 = *(uint64_u *)&g_14a922d50;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    *(uint32_u *)&g_14a922d48 = 0;
    *(uint64_u *)&g_14a922d50 = 0;
    *(uint64_u *)&g_14a922d18 = 5;
    v55 = *(ptr_u *)&g_14a922d10;
    v56 = *(uint32_u *)&g_14a922d08;
    if (v56 != 0) {
        v57 = (uint64_t)v56 * 272;
        v58 = 0;
        do {
            v59 = ((char *)(v55)) + v58;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v59)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v59)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v59)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v59)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v59)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v59)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v59)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v59)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v59)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v59)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v59)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v59)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v59)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v59)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v59)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v58 = v58 + 272;
        } while (v57 != v58);
        v55 = *(ptr_u *)&g_14a922d10;
    }
    *(uint32_u *)&g_14a922d0c = 0;
    if (v55 != NULL) {
        sub_144d9c130(((uint64_t)(v55)));
    }
    *(uint32_u *)&g_14a922d08 = 0;
    *(uint64_u *)&g_14a922d10 = 0;
    return;
}

void sub_142ac0860(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147bd6138;
    v2 = *(uint32_u *)&g_147bd6130;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bd6134 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bd6130 = 0;
    *(uint64_u *)&g_147bd6138 = 0;
    return;
}

void sub_142ac09a0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14a922ed8;
    v2 = *(uint32_u *)&g_14a922ed0;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a922ed4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a922ed0 = 0;
    *(uint64_u *)&g_14a922ed8 = 0;
    return;
}

void sub_142ac0ae0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14a922ee8;
    v2 = *(uint32_u *)&g_14a922ee0;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a922ee4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a922ee0 = 0;
    *(uint64_u *)&g_14a922ee8 = 0;
    return;
}

void sub_142ac0c20(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_147bd6168)));
    v1 = *(uint64_u *)&g_147bd6170;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bd6170 = 0;
    return;
}

void sub_142ac0c60(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_14a922ce8)));
    v1 = *(uint64_u *)&g_14a922cf0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a922cf0 = 0;
    return;
}

void sub_142ac0ca0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14a922d00;
    v2 = *(uint32_u *)&g_14a922cf8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14a922cfc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a922cf8 = 0;
    *(uint64_u *)&g_14a922d00 = 0;
    return;
}

void sub_142ac0de0(void)
{
    uint64_t v1, v2, v7, v16, v18, v20, v25, v27, v28, v29, v30, v32, v34, v35, v38, v39;
    struct s_142ac0de0_32 *v3, *v4;
    bool v5;
    struct s_142ac0de0_33 *v6;
    struct s_142ac0de0_36 *v8;
    struct s_142ac0de0_37 *v9;
    struct s_142ac0de0_34 *v10;
    uint32_t v11, v13, v14, v15, v21, v22, v23, v37;
    void *v12, *v19, *v26, *v33, *v36, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v53, *v54, *v55;
    struct s_140d95680_0 *v17;
    struct s_140d95680_0 *v24;
    struct s_140d95680_0 *v31;

    sub_140d95680(((struct s_140d95680_0 *)(&g_14a922e50)));
    sub_14087d240(((struct s_1400598b0_0 *)(&g_14a922e20)));
    v1 = *(uint64_u *)&g_14a922e28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a922e28 = 0;
    if (*(uint32_u *)&g_14a922e0c != 0) {
        *(uint32_u *)&g_14a922e0c = 0;
    }
    *(uint64_u *)&g_14a922e10 = 0;
    v2 = *(uint64_u *)&g_14a922e18;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a922e08 = 0;
    *(uint64_u *)&g_14a922e18 = 0;
    v3 = ((struct s_142ac0de0_32 *)(*(ptr_u *)&g_14a922e00));
    if (v3 != NULL) {
        v4 = (struct s_142ac0de0_32 *)atomic_cas64((uint64_t)&g_14a922e00, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 == (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
            v6 = (struct s_142ac0de0_33 *)v3->f0x18_64;
            while (v6 != NULL) {
                v7 = v6->f0x8_64;
                if (v7 == (uint64_t)&g_14a922de0 && v7 != v6->f0x18_64) {
                    v6->f0x8_64 = *(uint64_u *)&g_14a922df0;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
                v6 = (struct s_142ac0de0_33 *)v6->f0x0_64;
            }
            if (v3->f0x0_64 == (uint64_t)&g_14a922de0) {
                v3->f0x0_64 = *(uint64_u *)&g_14a922df0;
                *(uint64_u *)&g_14a922df0 = 0;
                v8 = (struct s_142ac0de0_36 *)v3->f0x0_64;
                if (v8 == NULL) {
                    v3->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else if (v3->f0x8_64 == (uint64_t)&g_14a922de0) {
                v3->f0x8_64 = *(uint64_u *)&g_14a922df8;
                *(uint64_u *)&g_14a922df8 = 0;
                v9 = (struct s_142ac0de0_37 *)v3->f0x8_64;
                if (v9 != NULL) {
                    v9->f0x10_64 = 0;
                }
            } else {
                v10 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14a922df0));
                *(ptr_u *)(*(uint64_u *)&g_14a922df8 + 16) = v10;
                v10->f0x18_64 = *(uint64_u *)&g_14a922df8;
                *(uint128_t *)&g_14a922df0 = 0;
            }
            v3->f0x10_64 = v3->f0x10_64 - 1;
        }
    }
    v11 = *(uint32_u *)&g_14a922dcc;
    v12 = *(ptr_u *)&g_14a922dd8;
    if (v11 != 0) {
        v13 = *(uint32_u *)&g_14a922dd0;
        v14 = *(uint32_u *)&g_14a922dc8;
        v15 = v11 + v13;
        if (v15 <= v14) {
            v16 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
            v17 = ((struct s_140d95680_0 *)(((char *)(v12)) + v16 + 32));
            v18 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 6) - v16;
            do {
                sub_140d95680(v17);
                *(uint32_u *)(((char *)((void *)v17)) - 20) = 0;
                v19 = ((char *)((void *)v17)) - 16;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)((void *)v17)) - 24) = 0;
                *(uint64_u *)v19 = 0;
                v17 = ((struct s_140d95680_0 *)(((char *)((void *)v17)) + 80));
                v18 = v18 - 80;
            } while (v18 != 0);
        } else {
            v21 = *(uint32_u *)&g_14a922dd4;
            if (v21 == 0) {
                v22 = v13;
                v23 = v14;
            } else {
                v24 = ((struct s_140d95680_0 *)(((char *)(v12)) + 32));
                v25 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 6);
                do {
                    sub_140d95680(v24);
                    *(uint32_u *)(((char *)((void *)v24)) - 20) = 0;
                    v26 = ((char *)((void *)v24)) - 16;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)(((char *)((void *)v24)) - 24) = 0;
                    *(uint64_u *)v26 = 0;
                    v24 = ((struct s_140d95680_0 *)(((char *)((void *)v24)) + 80));
                    v25 = v25 - 80;
                } while (v25 != 0);
                v23 = *(uint32_u *)&g_14a922dc8;
                v22 = *(uint32_u *)&g_14a922dd0;
                v12 = *(ptr_u *)&g_14a922dd8;
            }
            if (v22 != v23) {
                v28 = v23;
                v29 = v22;
                v30 = (v29 << 4) + (v29 << 6);
                v31 = ((struct s_140d95680_0 *)(((char *)(v12)) + v30 + 32));
                v32 = (v28 << 4) + (v28 << 6) - v30;
                do {
                    sub_140d95680(v31);
                    *(uint32_u *)(((char *)((void *)v31)) - 20) = 0;
                    v33 = ((char *)((void *)v31)) - 16;
                    v34 = *(uint64_u *)v33;
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                    *(uint32_u *)(((char *)((void *)v31)) - 24) = 0;
                    *(uint64_u *)v33 = 0;
                    v31 = ((struct s_140d95680_0 *)(((char *)((void *)v31)) + 80));
                    v32 = v32 - 80;
                } while (v32 != 0);
            }
        }
        *(uint32_u *)&g_14a922dcc = 0;
        v12 = *(ptr_u *)&g_14a922dd8;
    }
    *(uint64_u *)&g_14a922dd0 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    *(uint32_u *)&g_14a922dc8 = 0;
    *(uint64_u *)&g_14a922dd8 = 0;
    sub_14139b230(((struct s_14139b230_0 *)(&g_14a922db8)));
    sub_142acea20();
    v35 = *(uint64_u *)&g_14a922db0;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&g_14a922da8 = 0;
    *(uint64_u *)&g_14a922db0 = 0;
    v36 = *(ptr_u *)&g_14a922d98;
    v37 = *(uint32_u *)&g_14a922d90;
    if (v37 != 0) {
        v38 = (uint64_t)v37 * 272;
        v39 = 0;
        do {
            v40 = ((char *)(v36)) + v39;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v40)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v40)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v40)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v40)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v40)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v40)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v40)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v40)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v40)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v40)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v40)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v40)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v40)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v40)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v40)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v39 = v39 + 272;
        } while (v38 != v39);
        v36 = *(ptr_u *)&g_14a922d98;
    }
    *(uint32_u *)&g_14a922d94 = 0;
    if (v36 != NULL) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    *(uint32_u *)&g_14a922d90 = 0;
    *(uint64_u *)&g_14a922d98 = 0;
    return;
}

void sub_142ac1240(void)
{
    uint64_t v1;

    sub_14174b070(((struct s_14174afa0_0 *)(&g_14a922eb8)));
    v1 = *(uint64_u *)&g_14a922ec0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a922ec0 = 0;
    return;
}

void sub_142ac1280(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147bd67d8;
    v2 = *(uint32_u *)&g_147bd67d0;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bd67d4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bd67d0 = 0;
    *(uint64_u *)&g_147bd67d8 = 0;
    return;
}

void sub_142ac13c0(void)
{
    sub_142aca9b0(((struct s_142aca9b0_0 *)(&g_149e24fc8))); return;
}

void sub_142ac13d0(void)
{
    struct s_141c9b520_0 *v1;
    uint8_t local_20[24];

    if (__builtin_expect(!!(*(uint8_t *)&g_149e257f0 == 1), 0)) {
        sub_145ceb460(((struct s_140107cf0_0 *)(local_20)));
        sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(&g_149e25770)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        *(uint128_u *)&g_149e25770 = 0;
        *(uint32_u *)&g_149e257e8 = 0;
        *(uint32_u *)&g_149e257eb = 0;
        *(uint64_u *)(*(uint64_u *)&g_149e25768 + 8) = 0;
        *(uint8_t *)&g_149e257f0 = 0;
    }
    if (*(uint64_u *)&g_149e25768 != 0) {
        v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v1 != NULL) {
            sub_141c9b520(v1, 0xbdcca83662ce9483);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0xbdcca83662ce9483);
        }
    }
    *(uint64_u *)&g_149e25768 = 0;
    sub_140d95680(((struct s_140d95680_0 *)(&g_149e25748)));
    return;
}

void sub_142ac1490(void)
{
    struct s_141c9b520_0 *v1;
    uint64_t v2, v3;

    if (*(uint8_t *)&g_1492e0028 == 1) {
        *(uint8_t *)&g_1492e0028 = 0;
    }
    if (*(uint64_u *)&g_1492dffa0 != 0) {
        v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v1 != NULL) {
            sub_141c9b520(v1, 0xbffe1fc97dccb611);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0xbffe1fc97dccb611);
        }
    }
    *(uint64_u *)&g_1492dffa0 = 0;
    sub_141dfa1b0();
    v2 = *(uint64_u *)&g_1492dff98;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1492dff90 = 0;
    *(uint64_u *)&g_1492dff98 = 0;
    sub_142ac82b0(((struct s_140003fc0_0 *)(&g_1492dff80)));
    v3 = *(uint64_u *)&g_1492dff88;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1492dff80 = 0;
    *(uint64_u *)&g_1492dff88 = 0;
    return;
}

void sub_142ac1550(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v23, *v27, *v28, *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48,
        *v49, *v51, *v52, *v54, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v69, *v70, *v72,
        *v73;
    uint32_t v2, v24;
    uint64_t v3, v4, v21, v22, v25, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65,
        v68, v71, v74, v75, v76, v77, v78, v79;

    v1 = *(ptr_u *)&g_147bd79b8;
    v2 = *(uint32_u *)&g_147bd79b0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1168;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 56) = 5;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 128) = 5;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 200) = 5;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 272) = 5;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 344) = 5;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 416) = 5;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 488) = 5;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 560) = 5;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 632) = 5;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 704) = 5;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 776) = 5;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 848) = 5;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 920) = 5;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 992) = 5;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 1064) = 5;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 1136) = 5;
            }
            v4 = v4 + 1168;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bd79b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bd79b0 = 0;
    *(uint64_u *)&g_147bd79b8 = 0;
    sub_142ac6b30();
    v21 = *(uint64_u *)&g_147bd79a8;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&g_147bd79a8 = 0;
    sub_142ac6c70();
    v22 = *(uint64_u *)&g_147bd7998;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)&g_147bd7998 = 0;
    v23 = *(ptr_u *)&g_147bd7988;
    v24 = *(uint32_u *)&g_147bd7980;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 400;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(((char *)(v27)) + 28) = 0;
                v28 = ((char *)(v27)) + 32;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(((char *)(v27)) + 24) = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint32_u *)(((char *)(v27)) + 52) = 0;
                v31 = ((char *)(v27)) + 56;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(((char *)(v27)) + 48) = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(((char *)(v27)) + 76) = 0;
                v34 = ((char *)(v27)) + 80;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v27)) + 72) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(((char *)(v27)) + 100) = 0;
                v37 = ((char *)(v27)) + 104;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(((char *)(v27)) + 96) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(((char *)(v27)) + 124) = 0;
                v40 = ((char *)(v27)) + 128;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(((char *)(v27)) + 120) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(((char *)(v27)) + 148) = 0;
                v43 = ((char *)(v27)) + 152;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(((char *)(v27)) + 144) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(((char *)(v27)) + 172) = 0;
                v46 = ((char *)(v27)) + 176;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(((char *)(v27)) + 168) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(((char *)(v27)) + 196) = 0;
                v49 = ((char *)(v27)) + 200;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(((char *)(v27)) + 192) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint32_u *)(((char *)(v27)) + 220) = 0;
                v52 = ((char *)(v27)) + 224;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(((char *)(v27)) + 216) = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint32_u *)(((char *)(v27)) + 244) = 0;
                v55 = ((char *)(v27)) + 248;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(((char *)(v27)) + 240) = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint32_u *)(((char *)(v27)) + 268) = 0;
                v58 = ((char *)(v27)) + 272;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(((char *)(v27)) + 264) = 0;
                *(uint64_u *)v58 = 0;
            }
            v60 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint32_u *)(((char *)(v27)) + 292) = 0;
                v61 = ((char *)(v27)) + 296;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(((char *)(v27)) + 288) = 0;
                *(uint64_u *)v61 = 0;
            }
            v63 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                *(uint32_u *)(((char *)(v27)) + 316) = 0;
                v64 = ((char *)(v27)) + 320;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(((char *)(v27)) + 312) = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint32_u *)(((char *)(v27)) + 340) = 0;
                v67 = ((char *)(v27)) + 344;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)(((char *)(v27)) + 336) = 0;
                *(uint64_u *)v67 = 0;
            }
            v69 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                *(uint32_u *)(((char *)(v27)) + 364) = 0;
                v70 = ((char *)(v27)) + 368;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)(((char *)(v27)) + 360) = 0;
                *(uint64_u *)v70 = 0;
            }
            v72 = ((char *)(v27)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b107;
            *(uint8_t *)v72 = 128;
            *(uint32_u *)(((char *)(v27)) + 388) = 0;
            v73 = ((char *)(v27)) + 392;
            v74 = *(uint64_u *)v73;
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
            *(uint32_u *)(((char *)(v27)) + 384) = 0;
            *(uint64_u *)v73 = 0;
        continue_b107:
            v26 = v26 + 400;
        } while (v25 != v26);
        v23 = *(ptr_u *)&g_147bd7988;
    }
    *(uint32_u *)&g_147bd7984 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    *(uint32_u *)&g_147bd7980 = 0;
    *(uint64_u *)&g_147bd7988 = 0;
    *(uint32_u *)&g_147bd7974 = 0;
    v75 = *(uint64_u *)&g_147bd7978;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    *(uint32_u *)&g_147bd7970 = 0;
    *(uint64_u *)&g_147bd7978 = 0;
    *(uint32_u *)&g_147bd7964 = 0;
    v76 = *(uint64_u *)&g_147bd7968;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&g_147bd7960 = 0;
    *(uint64_u *)&g_147bd7968 = 0;
    *(uint32_u *)&g_147bd7954 = 0;
    v77 = *(uint64_u *)&g_147bd7958;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    *(uint32_u *)&g_147bd7950 = 0;
    *(uint64_u *)&g_147bd7958 = 0;
    sub_142ac6db0();
    v78 = *(uint64_u *)&g_147bd7948;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    *(uint32_u *)&g_147bd7940 = 0;
    *(uint64_u *)&g_147bd7948 = 0;
    sub_142ac7200();
    v79 = *(uint64_u *)&g_147bd7938;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    *(uint64_u *)&g_147bd7938 = 0;
    return;
}

void sub_142ac1cb0(void)
{
    struct s_141c9b520_0 *v1;

    sub_142ac4fb0(((struct s_1410c2ea0_0 *)(&g_147bd7ad0)));
    if (*(uint8_t *)&g_147bd7ac8 == 1) {
        *(uint8_t *)&g_147bd7ac8 = 0;
    }
    if (*(uint64_u *)&g_147bd7a40 != 0) {
        v1 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v1 != NULL) {
            sub_141c9b520(v1, 0x58a75aa21de0fc63);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0x58a75aa21de0fc63);
        }
    }
    *(uint64_u *)&g_147bd7a40 = 0;
    return;
}

void sub_142ac1d20(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147bd87c0))->dtor(); return;
}

void sub_142ac1d30(void)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint32_t v2;

    *(ptr_u *)&g_147bdb910 = (void *)&g_1461ae0e0;
    if (*(uint16_u *)&g_147bdb922 != 0) {
        v1 = *(uint64_u *)&g_147bdb918;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint32_u *)&g_147bd8800;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = v4 + (uint64_t)g_147bd8810;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + (uint64_t)g_147bd8811;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + (uint64_t)g_147bd8812;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + (uint64_t)g_147bd8813;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + (uint64_t)g_147bd8814;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + (uint64_t)g_147bd8815;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + (uint64_t)g_147bd8816;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + (uint64_t)g_147bd8817;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + (uint64_t)g_147bd8818;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + (uint64_t)g_147bd8819;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + (uint64_t)g_147bd881a;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + (uint64_t)g_147bd881b;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + (uint64_t)g_147bd881c;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + (uint64_t)g_147bd881d;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + (uint64_t)g_147bd881e;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v4 + (uint64_t)g_147bd881f;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 784;
        } while (v3 != v4);
    }
    *(uint64_u *)&g_147bd8800 = 16;
    sub_142ac47d0();
    v21 = *(uint64_u *)&g_147bd87f8;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&g_147bd87f8 = 0;
    sub_142ac4910();
    v22 = *(uint64_u *)&g_147bd87e8;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)&g_147bd87e8 = 0;
    return;
}

void sub_142ac1ec0(void)
{
    uint64_t v1;

    sub_142ac4690();
    v1 = *(uint64_u *)&g_147bdb968;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdb968 = 0;
    return;
}

void sub_142ac1ef0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80;
    uint32_t v2, v22, v42, v62;
    uint64_t v3, v4, v23, v24, v43, v44, v63, v64;
    struct s_141c9b520_0 *v81;

    v1 = *(ptr_u *)&g_1498f8268;
    v2 = *(uint32_u *)&g_1498f8260;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 48)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 72)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 96)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 120)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 144)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 168)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 192)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 216)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 240)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 264)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 288)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 312)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 336)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 360)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14019a120(((struct s_14019a120_0 *)(((char *)(v5)) + 384)));
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1498f8268;
    }
    *(uint32_u *)&g_1498f8264 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1498f8260 = 0;
    *(uint64_u *)&g_1498f8268 = 0;
    v21 = *(ptr_u *)&g_1498f8258;
    v22 = *(uint32_u *)&g_1498f8250;
    if (v22 != 0) {
        v23 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 7);
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 144;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_1498f8258;
    }
    *(uint32_u *)&g_1498f8254 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_1498f8250 = 0;
    *(uint64_u *)&g_1498f8258 = 0;
    v41 = *(ptr_u *)&g_1498f8248;
    v42 = *(uint32_u *)&g_1498f8240;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 208;
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 208;
        } while (v43 != v44);
        v41 = *(ptr_u *)&g_1498f8248;
    }
    *(uint32_u *)&g_1498f8244 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&g_1498f8240 = 0;
    *(uint64_u *)&g_1498f8248 = 0;
    v61 = *(ptr_u *)&g_1498f8238;
    v62 = *(uint32_u *)&g_1498f8230;
    if (v62 != 0) {
        v63 = (uint64_t)v62 * 0x3cd0;
        v64 = 0;
        do {
            v65 = ((char *)(v61)) + v64;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                *(uint64_u *)(((char *)(v65)) + 20) = 10;
            }
            v66 = ((char *)(v65)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint64_u *)(((char *)(v65)) + 992) = 10;
            }
            v67 = ((char *)(v65)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                *(uint64_u *)(((char *)(v65)) + 1964) = 10;
            }
            v68 = ((char *)(v65)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                *(uint64_u *)(((char *)(v65)) + 2936) = 10;
            }
            v69 = ((char *)(v65)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                *(uint64_u *)(((char *)(v65)) + 3908) = 10;
            }
            v70 = ((char *)(v65)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                *(uint64_u *)(((char *)(v65)) + 4880) = 10;
            }
            v71 = ((char *)(v65)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                *(uint64_u *)(((char *)(v65)) + 5852) = 10;
            }
            v72 = ((char *)(v65)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                *(uint64_u *)(((char *)(v65)) + 6824) = 10;
            }
            v73 = ((char *)(v65)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                *(uint64_u *)(((char *)(v65)) + 7796) = 10;
            }
            v74 = ((char *)(v65)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                *(uint64_u *)(((char *)(v65)) + 8768) = 10;
            }
            v75 = ((char *)(v65)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                *(uint64_u *)(((char *)(v65)) + 9740) = 10;
            }
            v76 = ((char *)(v65)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                *(uint64_u *)(((char *)(v65)) + 0x29d8) = 10;
            }
            v77 = ((char *)(v65)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
                *(uint64_u *)(((char *)(v65)) + 0x2da4) = 10;
            }
            v78 = ((char *)(v65)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                *(uint64_u *)(((char *)(v65)) + 0x3170) = 10;
            }
            v79 = ((char *)(v65)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
                *(uint64_u *)(((char *)(v65)) + 0x353c) = 10;
            }
            v80 = ((char *)(v65)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
                *(uint64_u *)(((char *)(v65)) + 0x3908) = 10;
            }
            v64 = v64 + 0x3cd0;
        } while (v63 != v64);
        v61 = *(ptr_u *)&g_1498f8238;
    }
    *(uint32_u *)&g_1498f8234 = 0;
    if (v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    *(uint32_u *)&g_1498f8230 = 0;
    *(uint64_u *)&g_1498f8238 = 0;
    sub_142ac3a40(((struct s_142ac3a40_0 *)(&g_1498f81e0)));
    if (*(uint8_t *)&g_1498f81d8 == 1) {
        *(uint8_t *)&g_1498f81d8 = 0;
    }
    if (*(uint64_u *)&g_1498f8150 != 0) {
        v81 = ((struct s_14016e410_0 *)(*(ptr_u *)&g_149e58218));
        if (v81 != NULL) {
            sub_141c9b520(v81, 0xbab57c1ba055cb7d);
            sub_1428cc790(((struct s_140004b40_0 *)(*(uint64_u *)&g_149e58218)), 0xbab57c1ba055cb7d);
        }
    }
    *(uint64_u *)&g_1498f8150 = 0;
    return;
}

void sub_142ac25b0(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_147bdbb88)));
    v1 = *(uint64_u *)&g_147bdbb90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdbb90 = 0;
    return;
}

void sub_142ac25f0(void)
{
    sub_141f652b0(((void *)(*(uint64_u *)&g_147bdbb98)), *(uint16_u *)&g_147bdbba2); return;
}
