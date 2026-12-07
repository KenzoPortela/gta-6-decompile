#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7bf0.h"
#include "americas/src/sub_story/game/script/script_140897a00.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/stats/stats_140d8b650.h"
#include "americas/src/sub_story/game/audio/audio_140fdaf20.h"
#include "americas/src/sub_story/game/task/ai_141278f40.h"
#include "americas/src/sub_story/game/audio/audio_1412a73d0.h"
#include "americas/src/sub_story/game/audio/audio_141533320.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71410.h"
#include "americas/src/sub_story/game/renderer/renderer_141f735f0.h"
#include "americas/src/sub_story/game/audio/audio_141f73870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"
#include "americas/src/sub_story/game/text/text_145a80190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a440.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c010.h"
#include "americas/src/sub_story/game/scene/scene_145b98010.h"
#include "americas/src/sub_story/game/scene/scene_145b981b0.h"
#include "americas/src/sub_story/game/scene/scene_145b98350.h"
#include "americas/src/sub_story/game/scene/scene_145b984f0.h"
#include "americas/src/sub_story/game/scene/scene_145b99ef0.h"
#include "americas/src/sub_story/game/scene/scene_145b9a0a0.h"
#include "americas/src/sub_story/game/scene/scene_145b9a250.h"
#include "americas/src/sub_story/game/scene/scene_145b9a400.h"
#include "americas/src/sub_story/game/scene/scene_145b9a5b0.h"
#include "americas/src/sub_story/game/scene/scene_145b9a760.h"
#include "americas/src/sub_story/game/scene/scene_145b9a910.h"
#include "americas/src/sub_story/game/scene/scene_145b9aac0.h"
#include "americas/src/sub_story/game/streaming/streaming_145caae50.h"

void sub_141e28e90(void)
{
    struct class_14662f9a0 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v32, v34, v38;
    struct class_14662fa90 *v3;
    struct class_1461def10 *v5;
    struct class_1465ab7b0 *v7;
    struct class_1461def40 *v9;
    struct class_1461def70 *v11;
    struct class_1461df000 *v13;
    struct class_1461df030 *v15;
    struct class_1461df0c0 *v17;
    struct class_1461df0f0 *v19;
    struct class_1461df120 *v21;
    struct class_1461df150 *v23;
    struct class_1461df180 *v25;
    uint32_t v27, v30, v31, v33, v36, v37, v51;
    void *v29, *v35;
    struct class_1461ddc20 *v39;
    struct s_141e28e90_32 *v40;
    struct class_1461ddc20 *v41;
    struct s_141e28e90_33 *v42;
    struct class_1461ddc20 *v43;
    struct s_141e28e90_34 *v44;
    struct class_1461ddc20 *v45;
    struct s_141e28e90_35 *v46;
    struct class_1461ddc20 *v47;
    struct s_141e28e90_36 *v48;
    struct class_1461ddc20 *v49;
    struct s_141e28e90_37 *v50;

    sub_145a80680(&g_1475a0960);
    v1 = (struct class_14662f9a0 *)sub_145a80570(&g_1475a0960, 0x461e92af, 0);
    v2 = sub_1450dd6d0(0xfffffffd);
    sub_145a80570(&g_1475a0960, (uint32_t)v2, v1);
    v3 = (struct class_14662fa90 *)sub_145b3c010(&g_1475a0960, 0x745d93dc, 0);
    v4 = sub_1450dd6d0(257);
    sub_145b3c010(&g_1475a0960, (uint32_t)v4, v3);
    v5 = (struct class_1461def10 *)sub_145b98010(0x9bb6dd30, 0);
    v6 = sub_1450dd6d0(256);
    sub_145b98010((uint32_t)v6, v5);
    v7 = (struct class_1465ab7b0 *)sub_145b3a440(&g_1475a0960, 0x2a88135b, 0);
    v8 = sub_1450dd6d0(303);
    sub_145b3a440(&g_1475a0960, (uint32_t)v8, v7);
    v9 = (struct class_1461def40 *)sub_145b981b0(0x1d793667, 0);
    v10 = sub_1450dd6d0(255);
    sub_145b981b0((uint32_t)v10, v9);
    v11 = (struct class_1461def70 *)sub_145b99ef0(0x4866e845, 0);
    v12 = sub_1450dd6d0(117);
    sub_145b99ef0((uint32_t)v12, v11);
    sub_145b9a0a0((uint32_t)v2, sub_145b9a0a0(0xbef83f1b, 0));
    sub_145b98350((uint32_t)v2, sub_145b98350(0x9828b01f, 0));
    v13 = (struct class_1461df000 *)sub_145a80460(&g_1475a0960, 0x71f61f62, 0);
    v14 = sub_1450dd6d0(232);
    sub_145a80460(&g_1475a0960, (uint32_t)v14, v13);
    v15 = (struct class_1461df030 *)sub_145b9a250(0xf48be66a, 0);
    v16 = sub_1450dd6d0(258);
    sub_145b9a250((uint32_t)v16, v15);
    sub_145b9a400((uint32_t)v2, sub_145b9a400(0x2d898a9, 0));
    sub_145b984f0((uint32_t)v2, sub_145b984f0(0x9bbf7c4, 0));
    v17 = (struct class_1461df0c0 *)sub_145b9a5b0(0xa488b638, 0);
    v18 = sub_1450dd6d0(320);
    sub_145b9a5b0((uint32_t)v18, v17);
    v19 = (struct class_1461df0f0 *)sub_145a80350(&g_1475a0960, 0xcadd9676, 0);
    v20 = sub_1450dd6d0(231);
    sub_145a80350(&g_1475a0960, (uint32_t)v20, v19);
    v21 = (struct class_1461df120 *)sub_145b9a760(0x975ac445, 0);
    v22 = sub_1450dd6d0(310);
    sub_145b9a760((uint32_t)v22, v21);
    v23 = (struct class_1461df150 *)sub_145b9a910(0x63b633a6, 0);
    v24 = sub_1450dd6d0(293);
    sub_145b9a910((uint32_t)v24, v23);
    v25 = (struct class_1461df180 *)sub_145b9aac0(0x6e24e5b7, 0);
    v26 = sub_1450dd6d0(272);
    sub_145b9aac0((uint32_t)v26, v25);
    sub_140ac6470(&g_1475a0988, 0xf5690cb9);
    v27 = *(uint32_u *)&g_1475a09a4;
    if (v27 != *(uint32_u *)&g_1475a09a0) {
        v28 = v27;
        v29 = *(ptr_u *)&g_1475a09a8;
    } else {
        v30 = (v27 > 1 ? v27 >> 1 : 1) + v27;
        v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
        v31 = *(uint32_u *)&g_1475a09a4;
        if (v31 != 0) {
            memcpy(v29, *(uint64_u *)&g_1475a09a8, (uint64_t)v31 << 2);
        }
        v32 = *(uint64_u *)&g_1475a09a8;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(ptr_u *)&g_1475a09a8 = v29;
        *(uint32_u *)&g_1475a09a0 = v30;
        v28 = *(uint32_u *)&g_1475a09a4;
    }
    *(uint32_u *)&g_1475a09a4 = v28 + 1;
    *(uint32_u *)(v29 + ((uint64_t)(uint32_t)v28 << 2)) = 0xbef83f1b;
    v33 = *(uint32_u *)&g_1475a09c4;
    if (v33 != *(uint32_u *)&g_1475a09c0) {
        v34 = v33;
        v35 = *(ptr_u *)&g_1475a09c8;
    } else {
        v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
        v35 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
        v37 = *(uint32_u *)&g_1475a09c4;
        if (v37 != 0) {
            memcpy(v35, *(uint64_u *)&g_1475a09c8, (uint64_t)v37 << 2);
        }
        v38 = *(uint64_u *)&g_1475a09c8;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        *(ptr_u *)&g_1475a09c8 = v35;
        *(uint32_u *)&g_1475a09c0 = v36;
        v34 = *(uint32_u *)&g_1475a09c4;
    }
    *(uint32_u *)&g_1475a09c4 = v34 + 1;
    *(uint32_u *)(v35 + ((uint64_t)(uint32_t)v34 << 2)) = 0x6e24e5b7;
    sub_145caae50(0, 0xbef83f1b);
    sub_145caae50(1, 0x6e24e5b7);
    v39 = (struct class_1461ddc20 *)sub_14592d210(0x2a88135b, sub_141f71410, 12, 12);
    v40 = *(ptr_u *)&g_1475a0900;
    *(ptr_u *)&g_149e58258 = v39;
    v41 = (struct class_1461ddc20 *)sub_14592d210(0x9828b01f, sub_141f735f0, 4, (uint8_t)v40->f0xc_32);
    v42 = *(ptr_u *)&g_1475a0940;
    *(ptr_u *)&g_147c23500 = v41;
    v43 = (struct class_1461ddc20 *)sub_14592d210(0xf48be66a, sub_14018aa50, 16, (uint8_t)v42->f0xc_32);
    v44 = *(ptr_u *)&g_1475a0b10;
    *(ptr_u *)&g_148fe6488 = v43;
    v45 = (struct class_1461ddc20 *)sub_14592d210(0xa488b638, sub_141f71410, 8, (uint8_t)v44->f0xc_32);
    v46 = *(ptr_u *)&g_1475a0b30;
    *(ptr_u *)&g_1492549f0 = v45;
    v47 = (struct class_1461ddc20 *)sub_14592d210(0xcadd9676, sub_140d3b1b0, 8, (uint8_t)v46->f0xc_32);
    v48 = *(ptr_u *)&g_1475a0b70;
    *(ptr_u *)&g_1499fc918 = v47;
    v49 = (struct class_1461ddc20 *)sub_14592d210(0x975ac445, sub_141f73870, 4, (uint8_t)v48->f0xc_32);
    v50 = *(ptr_u *)&g_1475a0b70;
    *(ptr_u *)&g_1492549e8 = v49;
    v51 = v50->f0xc_32;
    *(uint64_u *)&g_1492549e0 = sub_14592d210(0x4866e845, sub_140897a00, v51, v51);
    return;
}
