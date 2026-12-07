#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14276de20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035cc0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140731640.h"
#include "americas/src/sub_story/game/network/network_140866bd0.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/animation/animation_140e6d470.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/scene/scene_140f6ac90.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/system/system_1412fe910.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/text/text_141993580.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/audio/audio_141b9ecd0.h"
#include "americas/src/sub_story/game/peds/peds_141c33ad0.h"
#include "americas/src/sub_story/game/peds/peds_141c33f60.h"
#include "americas/src/sub_story/game/peds/peds_141c34160.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce420.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_141fab480.h"
#include "americas/src/sub_story/game/peds/peds_141fab500.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/peds/peds_1427715d0.h"
#include "americas/src/sub_story/game/scene/scene_1427793e0.h"
#include "americas/src/sub_story/game/scene/scene_14277a1b0.h"
#include "americas/src/sub_story/game/scene/scene_14277a2f0.h"
#include "americas/src/sub_story/game/peds/peds_14277ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14277cd80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14276de20(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147894c20;
    v2 = *(uint32_u *)&g_147894c18;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 0x30790;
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
            v4 = v4 + 0x30790;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147894c1c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147894c18 = 0;
    *(uint64_u *)&g_147894c20 = 0;
    return;
}

void sub_14276df60(void)
{
    uint64_t v1;

    sub_14277cd80(((struct s_140003fc0_0 *)(&g_147894c28)));
    v1 = *(uint64_u *)&g_147894c30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147894c30 = 0;
    return;
}

void sub_14276dfa0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147894c40;
    v2 = *(uint32_u *)&g_147894c38;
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
    *(uint32_u *)&g_147894c3c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147894c38 = 0;
    *(uint64_u *)&g_147894c40 = 0;
    return;
}

void sub_14276e0e0(void)
{
    uint64_t v1;

    sub_141eb9c20();
    v1 = *(uint64_u *)&g_147894c50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147894c48 = 0;
    *(uint64_u *)&g_147894c50 = 0;
    return;
}

void sub_14276e120(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a922bb0;
    *(uint32_u *)&g_14a922bac = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a922ba8 = 0;
    *(uint64_u *)&g_14a922bb0 = 0;
    return;
}

void sub_14276e160(void)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;

    sub_14277ccb0(((struct s_140a4e3c0_0 *)(&g_147894e60)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d70));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_147894d70);
    }
    *(uint64_u *)&g_147894d70 = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d68));
    if (v2 != NULL) {
        sub_1450cb0e0(v2, &g_147894d68);
    }
    *(uint64_u *)&g_147894d68 = 0;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d60));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &g_147894d60);
    }
    *(uint64_u *)&g_147894d60 = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d58));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &g_147894d58);
    }
    *(uint64_u *)&g_147894d58 = 0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d50));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &g_147894d50);
    }
    *(uint64_u *)&g_147894d50 = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d48));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &g_147894d48);
    }
    *(uint64_u *)&g_147894d48 = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d40));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &g_147894d40);
    }
    *(uint64_u *)&g_147894d40 = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d38));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &g_147894d38);
    }
    *(uint64_u *)&g_147894d38 = 0;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d30));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &g_147894d30);
    }
    *(uint64_u *)&g_147894d30 = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d28));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, &g_147894d28);
    }
    *(uint64_u *)&g_147894d28 = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d20));
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &g_147894d20);
    }
    *(uint64_u *)&g_147894d20 = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d18));
    if (v12 != NULL) {
        sub_1450cb0e0(v12, &g_147894d18);
    }
    *(uint64_u *)&g_147894d18 = 0;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d10));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &g_147894d10);
    }
    *(uint64_u *)&g_147894d10 = 0;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d08));
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &g_147894d08);
    }
    *(uint64_u *)&g_147894d08 = 0;
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894d00));
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &g_147894d00);
    }
    *(uint64_u *)&g_147894d00 = 0;
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147894cf8));
    if (v16 != NULL) {
        sub_1450cb0e0(v16, &g_147894cf8);
    }
    *(uint64_u *)&g_147894cf8 = 0;
    return;
}

void sub_14276e3b0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147894f02 != 0) {
        v1 = *(uint64_u *)&g_147894ef8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14276e3d0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1478954d8))->dtor(); return;
}

void sub_14276e3e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1492de902 != 0) {
        v1 = *(uint64_u *)&g_1492de8f8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14276e400(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492de810))->dtor(); return;
}

void sub_14276e410(void)
{
    uint64_t v1, v4, v6;
    void *v2, *v3, *v5;

    v1 = *(uint64_u *)&g_147895680;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_147895688;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v2)) - 8;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        v5 = ((char *)(v2)) - 28;
        v6 = (v4 << 3) + (v4 << 5);
        do {
            sub_144fefc30(((char *)(v5)) + v6);
            v6 = v6 - 40;
        } while (v6 != 0);
    }
    sub_140108890(v3); return;
}

void sub_14276e480(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1478956a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_1478956a8;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_14276e4b0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478956b0 = (void *)&g_1462eb240;
    *(uint32_u *)&g_1478956e4 = 0;
    v1 = *(uint64_u *)&g_1478956e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478956e0 = 0;
    *(uint64_u *)&g_1478956e8 = 0;
    return;
}

void sub_14276e500(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147895710 = (void *)&g_1462eb240;
    *(uint32_u *)&g_147895744 = 0;
    v1 = *(uint64_u *)&g_147895748;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147895740 = 0;
    *(uint64_u *)&g_147895748 = 0;
    return;
}

void sub_14276e550(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147895770 = (void *)&g_1462eb240;
    *(uint32_u *)&g_1478957a4 = 0;
    v1 = *(uint64_u *)&g_1478957a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478957a0 = 0;
    *(uint64_u *)&g_1478957a8 = 0;
    return;
}

void sub_14276e5a0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478957d0 = (void *)&g_1462eb240;
    *(uint32_u *)&g_147895804 = 0;
    v1 = *(uint64_u *)&g_147895808;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147895800 = 0;
    *(uint64_u *)&g_147895808 = 0;
    return;
}

void sub_14276e5f0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147895830 = (void *)&g_1462eb240;
    *(uint32_u *)&g_147895864 = 0;
    v1 = *(uint64_u *)&g_147895868;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147895860 = 0;
    *(uint64_u *)&g_147895868 = 0;
    return;
}

void sub_14276e640(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147895890 = (void *)&g_1462eb240;
    *(uint32_u *)&g_1478958c4 = 0;
    v1 = *(uint64_u *)&g_1478958c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478958c0 = 0;
    *(uint64_u *)&g_1478958c8 = 0;
    return;
}

void sub_14276e690(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478958f0 = (void *)&g_1462eb260;
    *(uint32_u *)&g_147895924 = 0;
    v1 = *(uint64_u *)&g_147895928;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147895920 = 0;
    *(uint64_u *)&g_147895928 = 0;
    return;
}

void sub_14276e6e0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147895950 = (void *)&g_1462eb260;
    *(uint32_u *)&g_147895984 = 0;
    v1 = *(uint64_u *)&g_147895988;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147895980 = 0;
    *(uint64_u *)&g_147895988 = 0;
    return;
}

void sub_14276e730(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1478959b0 = (void *)&g_1462eb260;
    *(uint32_u *)&g_1478959e4 = 0;
    v1 = *(uint64_u *)&g_1478959e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478959e0 = 0;
    *(uint64_u *)&g_1478959e8 = 0;
    return;
}

void sub_14276e780(void)
{
    uint64_t v1;

    sub_14277a2f0();
    v1 = *(uint64_u *)&g_147895a18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147895a18 = 0;
    return;
}

void sub_14276e7b0(void)
{
    uint64_t v1;

    sub_14277a1b0();
    v1 = *(uint64_u *)&g_147895a28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147895a28 = 0;
    return;
}

void sub_14276e7e0(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v15;
    uint32_t v2, v12, v14, v16;
    uint64_t v3, v5;
    struct s_14139b230_0 *v13;

    v1 = *(ptr_u *)&g_147895a50;
    v2 = *(uint32_u *)&g_147895a48;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b13;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((struct s_14139b230_0 *)(((char *)(v10)) + 4));
                    v14 = v12;
                    do {
                        v15 = ((char *)((void *)v13)) - 4;
                        if (*(uint32_u *)v15 != 0) {
                            *(uint32_u *)v15 = 0;
                            sub_14139b230(v13);
                            v16 = *(uint32_u *)v11 - 1;
                            *(uint32_u *)v11 = v16;
                            v14 = v16;
                        }
                        v13 = ((struct s_14139b230_0 *)(((char *)((void *)v13)) + 16));
                    } while (v14 != 0);
                    v10 = *(ptr_u *)v9;
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b13:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_147895a50;
    }
    *(uint32_u *)&g_147895a4c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147895a48 = 0;
    *(uint64_u *)&g_147895a50 = 0;
    return;
}

void sub_14276e8f0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_147895a68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_147895a70;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_14276e920(void)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    v256_t v5, v6;

    *(uint64_u *)&g_1478996fc = 0;
    memset(g_147899718, 0, 1024);
    v1 = 0;
    do {
        *(uint64_u *)(g_147899b18 + v1) = 0x1ffff0001ffff;
        *(uint32_u *)(g_147899b20 + v1) = 0;
        *(uint8_t *)(g_147899b25 + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 4096);
    *(uint32_u *)&g_1478996f8 = 256;
    *(ptr_u *)&g_147899708 = (void *)g_147899718;
    *(ptr_u *)&g_147899710 = (void *)g_147899b18;
    v2 = u128(0x300000002, 0x100000000);
    v3 = u128(0x700000006, 0x500000004);
    v4 = 0;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)(g_147899718 + (v4 << 2)) = v5;
        v6 = v_add32x8(v5, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 8;
    } while (v4 != 256);
    *(uint32_u *)&g_1478996fc = 0;
    (void)(atomic_xchg32((uint64_t)&g_147899700, 0));
    return;
}

void sub_14276e9f0(void)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    v256_t v5, v6;

    *(uint64_u *)&g_14789ab1c = 0;
    memset(g_14789ab38, 0, 2048);
    v1 = 0;
    do {
        *(v256_u *)(g_14789b338 + (v1 << 2)) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v1 = v1 + 8;
    } while (v1 != 512);
    *(uint32_u *)&g_14789ab18 = 512;
    *(ptr_u *)&g_14789ab28 = (void *)g_14789ab38;
    *(ptr_u *)&g_14789ab30 = (void *)g_14789b338;
    v2 = u128(0x300000002, 0x100000000);
    v3 = u128(0x700000006, 0x500000004);
    v4 = 0;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)(g_14789ab38 + (v4 << 2)) = v5;
        v6 = v_add32x8(v5, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 8;
    } while (v4 != 512);
    *(uint32_u *)&g_14789ab1c = 0;
    (void)(atomic_xchg32((uint64_t)&g_14789ab20, 0));
    return;
}

void sub_14276eab0(void)
{
    *(uint64_u *)&g_14789bb38 = 256;
    return;
}

void sub_14276eac0(void)
{
    *(uint64_u *)&g_1478a0b40 = 256;
    return;
}

void sub_14276ead0(void)
{
    *(uint64_u *)&g_1478a2b48 = 256;
    return;
}

uint64_t sub_14276eae0(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_1478a3350)));
}

uint64_t sub_14276eaf0(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_1478a3410)));
}

void sub_14276eb00(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v8, v9, v12, v15, v16, v19;
    struct s_14276eb00_32 *v3;
    uint16_t v6, v13;
    void *v7, *v10, *v11, *v14, *v17, *v18;

    v1 = *(uint32_u *)&g_1478a34d4;
    if (v1 == 0) {
        *(uint64_u *)&g_1478a34d0 = 192;
        return;
    }
    v2 = ((uint64_t)v1 << 7) + (uint64_t)g_1478a34d8;
    v3 = (struct s_14276eb00_32 *)g_1478a34d8;
    do {
        v3->f0x6c_32 = 0;
        v4 = v3->f0x70_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3->f0x68_32 = 0;
        v3->f0x70_64 = 0;
        v3->f0x4c_32 = 0;
        v5 = v3->f0x50_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x48_32 = 0;
        v3->f0x50_64 = 0;
        v6 = v3->f0x42_16;
        if (v6 != 0) {
            v7 = (void *)v3->f0x38_64;
            v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
            v9 = 0;
            do {
                v10 = ((char *)(v7)) + v9;
                *(uint32_u *)(((char *)(v10)) + 12) = 0;
                v11 = ((char *)(v10)) + 16;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v10)) + 8) = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 24;
            } while (v8 != v9);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        v13 = v3->f0x2a_16;
        if (v13 == 0) goto continue_b20;
        v14 = (void *)v3->f0x20_64;
        v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            *(uint32_u *)(((char *)(v17)) + 12) = 0;
            v18 = ((char *)(v17)) + 16;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v17)) + 8) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 24;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    continue_b20:
        v3 = ((struct s_14276eb00_32 *)(((char *)((void *)v3)) + 128));
    } while ((uint64_t)v3 != v2);
    *(uint64_u *)&g_1478a34d0 = 192;
    return;
}

void sub_14276ec50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478a94dc = 0;
    v1 = *(uint64_u *)&g_1478a94e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478a94d8 = 0;
    *(uint64_u *)&g_1478a94e0 = 0;
    return;
}

void sub_14276ec90(void)
{
    struct s_1406b9940_0 *v1;
    uint32_t v2;
    uint64_t v3;

    *(ptr_u *)&g_1478a9778 = (void *)&g_1462eb300;
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1478a9788));
    v2 = *(uint32_u *)&g_1478a9784;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            sub_1406b9940(v1);
            sub_144fefc30(v1);
            v1 = ((struct s_140001550_33 *)(((char *)((void *)v1)) + 8));
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_1478a9788));
    }
    *(uint32_u *)&g_1478a9784 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1478a9780 = 0;
    *(uint64_u *)&g_1478a9788 = 0;
    return;
}

void sub_14276ed10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149271d2c = 0;
    v1 = *(uint64_u *)&g_149271d30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149271d28 = 0;
    *(uint64_u *)&g_149271d30 = 0;
    return;
}

void sub_14276ed50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149271d1c = 0;
    v1 = *(uint64_u *)&g_149271d20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149271d18 = 0;
    *(uint64_u *)&g_149271d20 = 0;
    return;
}

void sub_14276ed90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478a9794 = 0;
    v1 = *(uint64_u *)&g_1478a9798;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478a9790 = 0;
    *(uint64_u *)&g_1478a9798 = 0;
    return;
}

void sub_14276edd0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478a97a4 = 0;
    v1 = *(uint64_u *)&g_1478a97a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478a97a0 = 0;
    *(uint64_u *)&g_1478a97a8 = 0;
    return;
}

void sub_14276ee10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149271d3c = 0;
    v1 = *(uint64_u *)&g_149271d40;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149271d38 = 0;
    *(uint64_u *)&g_149271d40 = 0;
    return;
}

void sub_14276ee50(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_1478a97b4;
    if (v1 == 0) {
        *(uint64_u *)&g_1478a97b0 = 6;
        return;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = 0;
    do {
        *(uint32_u *)(g_1478a97bc + v3) = 0;
        v4 = v3 + (uint64_t)g_1478a97c0;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_1478a97b8 + v3) = 0;
        *(uint64_u *)v4 = 0;
        v3 = v3 + 16;
    } while (v2 != v3);
    *(uint64_u *)&g_1478a97b0 = 6;
    return;
}

void sub_14276eec0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f02634 = 0;
    v1 = *(uint64_u *)&g_147f02638;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f02630 = 0;
    *(uint64_u *)&g_147f02638 = 0;
    return;
}

void sub_14276ef00(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478a981c = 0;
    v1 = *(uint64_u *)&g_1478a9820;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478a9818 = 0;
    *(uint64_u *)&g_1478a9820 = 0;
    return;
}

void sub_14276ef40(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_1478a98b4 = 0;
    v1 = *(uint64_u *)&g_1478a98b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478a98b0 = 0;
    *(uint64_u *)&g_1478a98b8 = 0;
    *(uint32_u *)&g_1478a98a4 = 0;
    v2 = *(uint64_u *)&g_1478a98a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1478a98a0 = 0;
    *(uint64_u *)&g_1478a98a8 = 0;
    *(uint32_u *)&g_1478a9894 = 0;
    v3 = *(uint64_u *)&g_1478a9898;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1478a9890 = 0;
    *(uint64_u *)&g_1478a9898 = 0;
    return;
}

uint64_t sub_14276efd0(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_1478a98c0)));
}

void sub_14276efe0(void)
{
    uint64_t v1;

    sub_1427793e0();
    v1 = *(uint64_u *)&g_1478a9990;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478a9988 = 0;
    *(uint64_u *)&g_1478a9990 = 0;
    return;
}

void sub_14276f020(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1478a99d8 != 0) {
        v1 = *(uint64_u *)&g_1478a99c8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14276f040(void)
{
    uint64_t v1;

    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1478a9a48)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1478a9a40)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1478a9a38)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1478a9a30)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_1478a9a28)));
    sub_140f16640(((struct s_1400598b0_0 *)(&g_1478a9a10)));
    v1 = *(uint64_u *)&g_1478a9a18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1478a9a18 = 0;
    return;
}

void *sub_14276f0b0(void)
{
    void *v1, *v2, *v4, *v5, *v6, *v10, *v11, *v13, *v14, *v15;
    uint64_t v3, v8, v9, v12;
    uint32_t v7;

    v1 = (void *)&g_1478aba00;
    for (;;) {
        *(uint32_u *)(((char *)(v1)) - 116) = 0;
        v2 = ((char *)(v1)) - 112;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(((char *)(v1)) - 120) = 0;
        *(uint64_u *)v2 = 0;
        v4 = ((char *)(v1)) - 880;
        v5 = *(ptr_u *)v4;
        v6 = ((char *)(v1)) - 884;
        v7 = *(uint32_u *)v6;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 4;
            v9 = 0;
            do {
                v10 = ((char *)(v5)) + v9;
                *(uint32_u *)(((char *)(v10)) + 4) = 0;
                v11 = ((char *)(v10)) + 8;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v11 = 0;
                v9 = v9 + 16;
            } while (v8 != v9);
            v5 = *(ptr_u *)v4;
        }
        *(uint32_u *)v6 = 0;
        if (((v5 == NULL) | ((uint64_t)v1 - 872 == (uint64_t)v5)) == 0) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        *(uint32_u *)(((char *)(v1)) - 888) = 47;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)(v1)) - 1276) = 0;
        v13 = ((char *)(v1)) - 1272;
        v14 = *(ptr_u *)v13;
        if (((v14 == NULL) | ((uint64_t)v1 - 1264 == (uint64_t)v14)) == 0) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        v15 = ((char *)(v1)) - 1280;
        *(uint32_u *)v15 = 47;
        *(uint64_u *)v13 = 0;
        if ((uint64_t)v1 != 0x1478aa100) {
            v1 = v15;
        } else {
            break;
        }
    }
    return v15;
}

void sub_14276f1e0(void)
{
    ((struct class_1462eadb0 *)((struct class_1462eadb0 *)&g_1478aba00))->dtor(); return;
}

void sub_14276f1f0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1478aba6a != 0) {
        v1 = *(uint64_u *)&g_1478aba60;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14276f210(void)
{
    *(uint64_u *)&g_1478aba70 = 4;
    return;
}
