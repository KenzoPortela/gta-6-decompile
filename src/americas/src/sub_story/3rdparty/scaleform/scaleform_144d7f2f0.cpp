#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7f2f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febf0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b60470.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/peds/peds_140ddebc0.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vfx/vfx_141af46c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/audio/audio_142a84160.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/system/system_14431da30.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457fa80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144586550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2fb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"
#include "americas/src/sub_story/game/renderer/renderer_144d473d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d51910.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"

void sub_144d7f2f0(uint64_t a1, struct s_144d7f2f0_1 *a2, struct s_144d7f2f0_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d7f2f0_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d7f2f0_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d82760(((void *)(*(uint64_u *)(v1->f0x40_64 + 56))));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

void sub_144d7f360(uint64_t a1, struct s_144d7f360_1 *a2, struct s_144d7f360_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d82740(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

uint64_t sub_144d7f380(uint64_t a1, struct s_144d7f380_1 *a2, struct s_144d7f380_2 *a3, uint64_t a4)
{
    struct s_144d826b0_0 *v1;
    struct s_144d7f380_33 *v2;
    struct s_144d7f380_34 *v3;
    struct s_144d7f380_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d826b0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d826b0(v1, &local_10);
    v3 = (struct s_144d7f380_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d7f380_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d7f380_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d7f3f0(uint64_t a1, uint64_t a2, struct s_144d7f3f0_2 *a3, uint64_t a4)
{
    struct s_144d7f3f0_32 *v1;
    struct s_144d7f3f0_33 *v2;
    struct s_144d7f3f0_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d7f3f0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d82690(((void *)(v1->f0x88_64)), &local_18);
    v2 = (struct s_144d7f3f0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7f3f0_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d7f470(uint64_t a1, struct s_144d7f470_1 *a2, struct s_144d7f470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7f470_33 *v1;

    v1 = (struct s_144d7f470_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144d82680)(*(uint64_u *)(a3->f0x10_64 + 136), ((uint64_t)a2 & 0xffffffffffffff00) | v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d7f4a0(uint64_t a1, uint64_t a2, struct s_144d7f4a0_2 *a3, uint64_t a4)
{
    struct s_144d823e0_0 *v1;
    struct s_144d7f4a0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d823e0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d823e0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d7f4a0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_144d7f520(uint64_t a1, struct s_144d7f520_1 *a2, struct s_144d7f520_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7f520_32 *v1;

    v1 = (struct s_144d7f520_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d82210(((struct s_144d82210_0 *)(a3->f0x10_64)), ((struct s_14000b810_32 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d7f540(uint64_t a1, uint64_t a2, struct s_144d7f540_2 *a3, uint64_t a4)
{
    struct s_1408febf0_0 *v1;
    struct s_144d7f540_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_1408febf0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d821d0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ead380(&local_10);
        return;
    }
    v2 = (struct s_144d7f540_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ead380(local_28);
    sub_140ead380(&local_10);
    return;
}

void sub_144d7f5c0(uint64_t a1, uint64_t a2, struct s_144d7f5c0_2 *a3, uint64_t a4)
{
    struct s_144d82140_0 *v1;
    struct s_144d7f5c0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d82140_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d82140(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d7f5c0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

uint64_t sub_144d7f640(uint64_t a1, uint64_t a2, struct s_144d7f640_2 *a3, uint64_t a4)
{
    struct s_144d7f640_32 *v1;
    struct s_144d7f640_33 *v2;
    struct s_144d7f640_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7f640_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d82120(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7f640_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7f640_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

uint64_t sub_144d7f6d0(uint64_t a1, uint64_t a2, struct s_144d7f6d0_2 *a3, uint64_t a4)
{
    struct s_144d7f6d0_32 *v1;
    struct s_144d7f6d0_33 *v2;
    struct s_144d7f6d0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7f6d0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d82100(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7f6d0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7f6d0_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

uint64_t sub_144d7f760(uint64_t a1, struct s_144d7f760_1 *a2, struct s_144d7f760_2 *a3, uint64_t a4)
{
    struct s_144d82070_0 *v1;
    struct s_144d7f760_33 *v2;
    struct s_144d7f760_34 *v3;
    struct s_144d7f760_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d82070_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d82070(v1, &local_10);
    v3 = (struct s_144d7f760_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d7f760_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d7f760_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d7f7d0(uint64_t a1, uint64_t a2, struct s_144d7f7d0_2 *a3)
{
    return sub_144d82050(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56))));
}

void sub_144d7f7f0(uint64_t a1, struct s_144d7f7f0_1 *a2, struct s_144d7f7f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7f7f0_33 *v1;

    v1 = (struct s_144d7f7f0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d82010(((struct s_140096f50_41 *)(*(uint64_u *)(a3->f0x10_64 + 64))), v1->f0x0_32, ((struct s_140001140_32 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d7f820(uint64_t a1, uint64_t a2, struct s_144d7f820_2 *a3, uint64_t a4)
{
    struct s_144d7f820_32 *v1;
    struct s_144d7f820_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d7f820_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d81f90(((struct s_1400b5480_35 *)(v1->f0x88_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140ea94a0(&local_10);
        return;
    }
    v2 = (struct s_144d7f820_34 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140ea94a0(local_28);
    sub_140ea94a0(&local_10);
    return;
}

uint64_t sub_144d7f8a0(uint64_t a1, uint64_t a2, struct s_144d7f8a0_2 *a3, uint64_t a4)
{
    struct s_144d7f8a0_32 *v1;
    struct s_144d7f8a0_33 *v2;
    struct s_144d7f8a0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7f8a0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d81f10(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7f8a0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7f8a0_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

uint64_t sub_144d7f930(uint64_t a1, uint64_t a2, struct s_144d7f930_2 *a3, uint64_t a4)
{
    struct s_144d7f930_32 *v1;
    struct s_144d7f930_33 *v2;
    struct s_144d7f930_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7f930_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d81f70(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7f930_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7f930_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d7f9c0(uint64_t a1, struct s_144d7f9c0_1 *a2, struct s_144d7f9c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d81f60(((void *)(*(uint64_u *)(a3->f0x10_64 + 136)))); return;
    }
    return;
}

uint64_t sub_144d7f9f0(uint64_t a1, uint64_t a2, struct s_144d7f9f0_2 *a3, uint64_t a4)
{
    struct s_144d7f9f0_32 *v1;
    struct s_144d7f9f0_33 *v2;
    struct s_144d7f9f0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7f9f0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d81f40(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7f9f0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7f9f0_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d7fa80(uint64_t a1, struct s_144d7fa80_1 *a2, struct s_144d7fa80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d81f30(((void *)(*(uint64_u *)(a3->f0x10_64 + 136)))); return;
    }
    return;
}

void sub_144d7fab0(uint64_t a1, struct s_144d7fab0_1 *a2, struct s_144d7fab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if (a2->f0xb8_8 == 0) {
        ((struct class_14667eec0 *)((struct class_14667eec0 *)*(uint64_u *)(a3->f0x10_64 + 136)))->vf31(); return;
    }
    return;
}

void sub_144d7fae0(uint64_t a1, uint64_t a2, struct s_144d7fae0_2 *a3, uint64_t a4)
{
    struct s_144d81cd0_0 *v1;
    struct s_144d7fae0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d81cd0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d81cd0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d7fae0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d7fb60(uint64_t a1, struct s_144d7fb60_1 *a2, struct s_144d7fb60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7fb60_33 *v1;

    v1 = (struct s_144d7fb60_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d81c10(((void *)(*(uint64_u *)(a3->f0x10_64 + 136))), ((struct s_144d52510_2 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d7fb90(uint64_t a1, uint64_t a2, struct s_144d7fb90_2 *a3, uint64_t a4)
{
    struct s_144d7fb90_32 *v1;
    struct s_144d7fb90_33 *v2;
    struct s_144d7fb90_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7fb90_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d81be0(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7fb90_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7fb90_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

uint64_t sub_144d7fc20(uint64_t a1, uint64_t a2, struct s_144d7fc20_2 *a3, uint64_t a4)
{
    struct s_144d7fc20_32 *v1;
    struct s_144d7fc20_33 *v2;
    struct s_144d7fc20_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7fc20_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d81bb0(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7fc20_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7fc20_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

uint64_t sub_144d7fcb0(uint64_t a1, uint64_t a2, struct s_144d7fcb0_2 *a3, uint64_t a4)
{
    struct s_144d7fcb0_32 *v1;
    struct s_144d7fcb0_33 *v2;
    struct s_144d7fcb0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7fcb0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d81b80(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7fcb0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7fcb0_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d7fd40(uint64_t a1, struct s_144d7fd40_1 *a2, struct s_144d7fd40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7fd40_33 *v1;

    v1 = (struct s_144d7fd40_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d81b60(((void *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_64); return;
    }
    return;
}

void sub_144d7fd70(uint64_t a1, uint64_t a2, struct s_144d7fd70_2 *a3, uint64_t a4)
{
    struct s_144d7fd70_32 *v1;
    struct s_144d7fd70_35 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d7fd70_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d81970(((struct s_144d22d00_33 *)(v1->f0x40_64)), ((struct s_14028eb30_1 *)(*(uint64_u *)(v1->f0x88_64 + 128))), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d7fd70_35 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d7fe00(uint64_t a1, struct s_144d7fe00_1 *a2, struct s_144d7fe00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7fe00_33 *v1;

    v1 = (struct s_144d7fe00_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d818b0(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), ((struct s_144d52e70_0 *)(v1->f0x10_64))); return;
    }
    return;
}

void sub_144d7fe30(uint64_t a1, uint64_t a2, struct s_144d7fe30_2 *a3, uint64_t a4)
{
    struct s_144d817f0_0 *v1;
    struct s_144d7fe30_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d817f0_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d817f0(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d7fe30_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d7feb0(uint64_t a1, struct s_144d7feb0_1 *a2, struct s_144d7feb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7feb0_32 *v1;

    v1 = (struct s_144d7feb0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d816d0(((struct s_140b6a680_32 *)(a3->f0x10_64)), ((struct s_144d816d0_1 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d7fed0(uint64_t a1, uint64_t a2, struct s_144d7fed0_2 *a3, uint64_t a4)
{
    struct s_144d7fed0_32 *v1;
    struct s_144d7fed0_33 *v2;
    struct s_144d7fed0_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d7fed0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d816a0(((void *)(v1->f0x88_64)), &local_20);
    v2 = (struct s_144d7fed0_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d7fed0_34 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d7ff60(uint64_t a1, struct s_144d7ff60_1 *a2, struct s_144d7ff60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ff60_33 *v1;

    v1 = (struct s_144d7ff60_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d81670(((void *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_64); return;
    }
    return;
}

void sub_144d7ff90(uint64_t a1, struct s_144d7ff90_1 *a2, struct s_144d7ff90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d7ff90_32 *v1;
    struct s_144d813a0_0 *v2;
    struct s_144d813a0_2 *v3;
    uint8_t v4, v5;
    struct s_144d7ff90_33 *v6;
    struct s_144d7ff90_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d7ff90_32 *)a6;
    v2 = (struct s_144d813a0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d813a0_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d813a0(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d80030(uint64_t a1, struct s_144d80030_1 *a2, struct s_144d80030_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d80030_32 *v1;
    struct s_144d810d0_0 *v2;
    struct s_144d810d0_2 *v3;
    uint8_t v4, v5;
    struct s_144d80030_33 *v6;
    struct s_144d80030_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d80030_32 *)a6;
    v2 = (struct s_144d810d0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d810d0_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d810d0(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d800d0(uint64_t a1, struct s_144d800d0_1 *a2, struct s_144d800d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d800d0_32 *v1;
    struct s_144d80f40_0 *v2;
    struct s_144d800d0_33 *v3;
    uint8_t v4, v5;
    struct s_144d800d0_35 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d800d0_32 *)a6;
    v2 = (struct s_144d80f40_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d800d0_33 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d80f40(v2, local_18, v3->f0x40_64, v3->f0x48_64);
        v5 = *(uint8_t *)(*(uint64_u *)&local_30[8] + 184);
    }
    if ((v5 & 1) != 0) {
        sub_140f03990(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_140f03990(local_30);
    sub_140f03990(local_18);
    return;
}

void sub_144d80170(uint64_t a1, struct s_144d80170_1 *a2, struct s_144d80170_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d80170_32 *v1;
    struct s_144d80d60_0 *v2;
    struct s_144d80170_33 *v3;
    uint8_t v4, v5;
    struct s_144d80170_35 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d80170_32 *)a6;
    v2 = (struct s_144d80d60_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d80170_33 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d80d60(v2, local_18, v3->f0x40_64, v3->f0x48_64);
        v5 = *(uint8_t *)(*(uint64_u *)&local_30[8] + 184);
    }
    if ((v5 & 1) != 0) {
        sub_1456bf830(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1456bf830(local_30);
    sub_1456bf830(local_18);
    return;
}

int32_t sub_144d80210(uint64_t a1, struct s_144d80210_1 *a2, struct s_144d80210_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d80b70_0 *v1;
    uint8_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_144d80210_33 *v4;
    struct s_144d80210_34 *v5;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d80b70_0 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_144d80b70(v1, &local_20, ((struct s_1400763f0_34 *)(*(uint64_u *)(a6 + 16))));
        v4 = (struct s_144d80210_33 *)local_30;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_144d80210_34 *)local_28;
    v6 = local_20;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) + 1;
    v5->f0x0_32 = v8;
    v5->f0x10_8 = v6;
    return v8;
}

int32_t sub_144d802a0(uint64_t a1, struct s_144d802a0_1 *a2, struct s_144d802a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d807d0_0 *v1;
    uint8_t v2, v7;
    uint32_t v3, v8, v9;
    struct s_144d802a0_32 *v4;
    struct s_144d802a0_33 *v5;
    struct s_144d802a0_34 *v6;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;

    v1 = (struct s_144d807d0_0 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = a4;
    local_30 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d802a0_32 *)a6;
        sub_144d807d0(v1, &local_30, v4->f0x10_64, v4->f0x30_64, v4->f0x50_8);
        v5 = (struct s_144d802a0_33 *)local_40;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d802a0_34 *)local_38;
    v7 = local_30;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v8 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v6)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v6)));
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) + 1;
    v6->f0x0_32 = v9;
    v6->f0x10_8 = v7;
    return v9;
}

void sub_144d80340(uint64_t a1, struct s_144d80340_1 *a2, struct s_144d80340_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d80340_32 *v1;
    struct s_144d80630_0 *v2;
    struct s_144d80340_33 *v3;
    uint8_t v4, v5;
    struct s_144d80340_35 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d80340_32 *)a6;
    v2 = (struct s_144d80630_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d80340_33 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d80630(v2, local_18, v3->f0x40_64, v3->f0x48_64);
        v5 = *(uint8_t *)(*(uint64_u *)&local_30[8] + 184);
    }
    if ((v5 & 1) != 0) {
        sub_140f03990(local_18);
        return;
    }
    v6 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v7 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_140f03990(local_30);
    sub_140f03990(local_18);
    return;
}

void sub_144d803e0(uint64_t a1, struct s_144d803e0_1 *a2, struct s_144d803e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d803e0_32 *v1;
    struct s_144d80480_0 *v2;
    struct s_144d80480_2 *v3;
    uint8_t v4, v5;
    struct s_144d803e0_33 *v6;
    struct s_144d803e0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d803e0_32 *)a6;
    v2 = (struct s_144d80480_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d80480_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d80480(v2, local_18, v3);
        v6 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_30[8]));
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140f03990(local_18);
        return;
    }
    v7 = ((struct class_14663e700 *)(*(ptr_u *)local_18));
    v8 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_30[16]));
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140f03990(local_30);
    sub_140f03990(local_18);
    return;
}

void sub_144d80480(struct s_144d80480_0 *a1, void *a2, struct s_144d80480_2 *a3)
{
    float v1, v3, v4;
    uint128_t v2;
    void *v5;
    struct s_144d80480_33 *v6;
    uint32_t v7, v8, v9;
    uint32_t local_b4;
    uint8_t local_b0[24];
    uint8_t local_90[8];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[12];

    v1 = (float)as_f64((uint64_t)sub_14534a100(a3->f0x50_64));
    v2 = sub_14534a100(a3->f0x48_64);
    *(uint64_u *)local_48 = v_fconvert64to32x2(v_shuffle64x2(sub_14534a100(a3->f0x40_64), v2, 0, 2));
    *(float_u *)&local_48[8] = v1;
    sub_1445b1cf0(((struct class_14663d2d0 *)(a1->f0x88_64)), ((struct s_140094bc0_1 *)(local_90)), ((struct s_14001b020_1 *)(local_48)));
    v3 = 0.05f * *(float_u *)local_90;
    *(uint32_u *)local_88 = 4;
    *(uint64_u *)&local_88[8] = 0;
    v4 = 0.05f * *(float_u *)&local_90[4];
    *(uint32_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0;
    *(double_u *)&local_88[16] = (double)v3;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(double_u *)&local_68[16] = (double)v4;
    v5 = *(ptr_u *)(a1->f0x40_64 + 968);
    local_b4 = 2;
    VCALL(v5, 12)(v5, local_b0, &local_b4, local_88, 1, 1);
    v6 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_b0[16]));
    if (*(uint64_u *)a2 != (uint64_t)v6) {
        if (v6 != NULL) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140f03990(a2);
        *(ptr_u *)a2 = v6;
    }
    v7 = *(uint32_u *)local_b0;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
        }
    }
    v8 = *(uint32_u *)local_68;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v9 = *(uint32_u *)local_88;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    return;
}

void sub_144d80630(struct s_144d80630_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2;
    struct s_1445b1cf0_0 *v3;
    float v4, v5;
    void *v6;
    struct s_144d80630_33 *v7;
    uint32_t v8, v9, v10;
    uint32_t local_ac;
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];

    v1 = sub_14534a100(a4);
    v2 = sub_14534a100(a3);
    v3 = (struct s_1445b1cf0_0 *)a1->f0x88_64;
    *(uint64_u *)local_88 = v_fconvert64to32x2(v_shuffle64x2(v2, v1, 0, 2));
    *(uint32_u *)&local_88[8] = 0;
    sub_1445b1cf0(v3, ((struct s_140094bc0_1 *)(local_a8)), ((struct s_14001b020_1 *)(local_88)));
    v4 = 0.05f * *(float_u *)local_a8;
    v5 = 0.05f * *(float_u *)&local_a8[4];
    *(uint32_u *)local_88 = 4;
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(double_u *)&local_88[16] = (double)v4;
    *(uint32_u *)local_68 = 4;
    *(uint64_u *)&local_68[8] = 0;
    *(double_u *)&local_68[16] = (double)v5;
    v6 = *(ptr_u *)(a1->f0x40_64 + 968);
    local_ac = 2;
    VCALL(v6, 12)(v6, local_a8, &local_ac, local_88, 1, 1);
    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_a8[16]));
    if (*(uint64_u *)a2 != (uint64_t)v7) {
        if (v7 != NULL) {
            v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140f03990(a2);
        *(ptr_u *)a2 = v7;
    }
    v8 = *(uint32_u *)local_a8;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v9 = *(uint32_u *)local_68;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    v10 = *(uint32_u *)local_88;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    return;
}

void sub_144d807d0(struct s_144d807d0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint64_t v1, v2, v4, v5, v15, v23, v24, v25, v31, v32, v36, v37, v40;
    struct s_144d807d0_32 *v3, *v16, *v26, *v28, *v30, *v34;
    float v6, v7, v9, v10, v38, v39;
    bool v8;
    uint8_t v11;
    uint32_t v12;
    uint128_t v13, v14, v18, v19, v20, v21, v22;
    struct s_144d807d0_34 *v17;
    v256_t v27, v29, v33;
    void *v35;
    uint8_t local_198[272];

    v1 = (uint64_t)local_198 & 0xffffffffffffffe0;
    *(uint8_t *)a2 = 0;
    v2 = v1 + 112;
    v3 = (struct s_144d807d0_32 *)a1->f0x88_64;
    sub_14538eaf0(((struct s_140185980_3 *)(v2)));
    v4 = v1 + 32;
    VCALL(v3, 63)(v3, v4, v2);
    v5 = v1 + 40;
    v6 = *(float_u *)v5;
    v7 = *(float_u *)v4;
    v8 = f32_unordered(v6, v7);
    if (__builtin_expect(!!(!f32_lessgreater(v6, v7) && !v8), 1)) {
        v9 = *(float_u *)(v1 + 44);
        v10 = *(float_u *)(v1 + 36);
        if (v9 == v10) {
            return;
        }
    }
    v11 = a5;
    v12 = ((uint64_t)v3 & 0xffffffffffffff00) | v11;
    v13 = sub_145389d90(insert128(a4, as_u32((float)as_f64((uint64_t)a4)), 0, 32));
    v14 = sub_145389d90(insert128(a3, as_u32((float)as_f64((uint64_t)a3)), 0, 32));
    v15 = v1 + 56;
    *(uint32_u *)v15 = v14;
    *(uint32_u *)(v1 + 60) = v13;
    v16 = (struct s_144d807d0_32 *)a1->f0x88_64;
    v17 = ((struct s_1445b2010_33 *)(*(ptr_u *)(v16->f0x20_64 + 16)));
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        if ((uint8_t)sub_140ddebc0(v16, 1) != 0) {
            v18 = sub_145389d90(v17->f0xe8_32);
            v19 = v17->f0x108_32;
            v20 = v17->f0x100_32;
            v21 = v_fsub32x4(v_shuffle32x4(v14, v13, 0, 4, 2, 3), v_shuffle32x4(v18, sub_145389d90(v17->f0xec_32), 0, 4, 2, 3));
            v22 = v_fdiv32x4(v_fadd32x4(v21, v21), v_fsub32x4(v_shuffle32x4(v19, (uint128_t)v17->f0x10c_32, 0, 4, 2, 3), v_shuffle32x4(v20, (uint128_t)v17->f0x104_32, 0, 4, 2, 3)));
            v17->f0x130_64 = v_shuffle32x4(v_fadd32x4(v22, 0xbf800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22), 0, 5, 2, 3);
            v23 = v1 + 64;
            *(v256_u *)v23 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v24 = v1 + 80;
            *(v256_u *)v24 = v256(0, 0, 0, 0);
            *(uint32_u *)v23 = 0x3f800000;
            *(uint32_u *)(v1 + 84) = 0x3f800000;
            *(uint32_u *)(v1 + 104) = 0x3f800000;
            v25 = v1 + 144;
            *(v256_u *)v25 = v256(0, 0, 0, 0);
            *(uint32_u *)v2 = 0x3f800000;
            *(uint32_u *)(v1 + 132) = 0x3f800000;
            *(uint32_u *)(v1 + 152) = 0x3f800000;
            *(uint32_u *)(v1 + 172) = 0x3f800000;
            v26 = (struct s_144d807d0_32 *)a1->f0x88_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 7))(v26, v2, 0)   != 0) {
                v27 = *(v256_u *)v2;
                *(v256_u *)(((char *)((void *)v17)) + 352) = *(v256_u *)v25;
                *(v256_u *)(((char *)((void *)v17)) + 320) = v27;
            }
            v28 = (struct s_144d807d0_32 *)a1->f0x88_64;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v28, 10))(v28, v23, 0)   != 0), 0)) {
                v29 = *(v256_u *)v23;
                *(v256_u *)(((char *)((void *)v17)) + 400) = *(v256_u *)v24;
                *(v256_u *)(((char *)((void *)v17)) + 384) = v29;
            }
            v30 = (struct s_144d807d0_32 *)a1->f0x88_64;
            v31 = v1 + 176;
            *(v256_u *)v31 = v256(0, 0, 0, 0);
            v32 = v1 + 192;
            *(v256_u *)v32 = v256(0, 0, 0, 0);
            *(uint32_u *)v31 = 0x3f800000;
            *(uint32_u *)(v1 + 196) = 0x3f800000;
            *(uint32_u *)(v1 + 216) = 0x3f800000;
            sub_1445b2340(v30, ((void *)(v31)));
            v33 = *(v256_u *)v31;
            *(v256_u *)(((char *)((void *)v17)) + 448) = *(v256_u *)v32;
            *(v256_u *)(((char *)((void *)v17)) + 432) = v33;
            sub_144586550(((struct s_14040bfb0_1 *)(((char *)((void *)v17)) + 304)), ((void *)(v31)));
            v34 = (struct s_144d807d0_32 *)a1->f0x88_64;
            v35 = (void *)v34->f0x0_64;
            goto L_b19;
        }
        v16 = (struct s_144d807d0_32 *)a1->f0x88_64;
    }
    sub_14538eaf0(((struct s_140185980_3 *)(v2)));
    ((void (*)(FD_ANYARGS))sub_1445c0440)(v16, v2,   &v36);
    v37 = v1 + 224;
    v31 = v1 + 64;
    *(v256_t *)v37 = *(v256_u *)v2;
    sub_1445b22f0(((void *)(v37)), ((struct s_140008a30_3 *)(v31)), ((struct s_140089a50_32 *)(v15)));
    v34 = (struct s_144d807d0_32 *)a1->f0x88_64;
    if ((v34->f0x6a_8 & 1) == 0) {
        v38 = *(float_u *)v31;
        if (__builtin_expect(!!(!(*(float_u *)v5 >= v38) || !(v38 >= *(float_u *)v4)), 1)) {
            return;
        }
        v39 = *(float_u *)(v1 + 68);
        if (!(*(float_u *)(v1 + 44) >= v39) || !(v39 >= *(float_u *)(v1 + 36))) {
            return;
        }
        if (__builtin_expect(!!(v11 == 0), 1)) {
            v40 = (v36 & 0xffffffffffffff00) | 1;
            *(uint8_t *)a2 = v40;
            return;
        }
    }
    v35 = (void *)v34->f0x0_64;
L_b19:
    v40 = ((fn_t)*(uint64_u *)(((char *)(v35)) + 520))(v34, v31, v12);
    *(uint8_t *)a2 = v40;
    return;
}

void sub_144d80b70(struct s_144d80b70_0 *a1, void *a2, struct s_144d80b70_2 *a3)
{
    void *v1, *v3, *v9, *v12;
    uint128_t v2, v10, v11, v13, v14;
    float v4, v5, v7, v8;
    bool v6;
    uint8_t v15;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    *(uint8_t *)a2 = 0;
    v1 = (void *)a1->f0x88_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    VCALL(v1, 63)(v1, local_f8, local_b8);
    if (a3 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&local_f8[8];
    if (((uint8_t)(v_fcmp_oeq32x4(v2, (uint128_t)*(uint32_u *)local_f8) & v_fcmp_oeq32x4((uint128_t)*(uint32_u *)&local_f8[12], (uint128_t)*(uint32_u *)&local_f8[4])) & 1) != 0) {
        return;
    }
    v3 = (void *)a3->f0x88_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    VCALL(v3, 63)(v3, local_c8, local_b8, v2);
    v4 = *(float_u *)&local_c8[8];
    v5 = *(float_u *)local_c8;
    v6 = f32_unordered(v4, v5);
    if (__builtin_expect(!!(!f32_lessgreater(v4, v5) && !v6), 1)) {
        v7 = *(float_u *)&local_c8[12];
        v8 = *(float_u *)&local_c8[4];
        if (v7 == v8) {
            return;
        }
    }
    v9 = (void *)a1->f0x88_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    VCALL(v9, 62)(v9, local_b8);
    v10 = *(uint128_t *)local_b8;
    local_58 = *(uint128_t *)&local_b8[16];
    v11 = *(uint128_t *)local_f8;
    local_48 = v10;
    local_68 = v11;
    sub_145183200(&local_48, &local_58, local_d8, &local_68);
    v12 = (void *)a3->f0x88_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
    VCALL(v12, 62)(v12, local_b8, local_d8, &local_68);
    v13 = *(uint128_t *)local_b8;
    local_88 = *(uint128_t *)&local_b8[16];
    v14 = *(uint128_t *)local_c8;
    local_78 = v13;
    local_98 = v14;
    sub_145183200(&local_78, &local_88, local_e8, &local_98);
    if (*(float_u *)&local_d8[12] >= *(float_u *)&local_e8[4]) {
        if (*(float_u *)&local_e8[12] >= *(float_u *)&local_d8[4]) {
            if (*(float_u *)&local_e8[8] >= *(float_u *)local_d8) {
                if (*(float_u *)&local_d8[8] >= *(float_u *)local_e8) {
                    v15 = 1;
                    *(uint8_t *)a2 = v15;
                    return;
                }
            }
        }
    }
    v15 = 0;
    *(uint8_t *)a2 = v15;
    return;
}

void sub_144d80d60(struct s_144d80d60_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;
    float v2, v3, v4;
    void *v5;
    struct s_144d80d60_33 *v6;
    uint32_t v7, v8, v9, v10;
    uint32_t local_c4;
    uint8_t local_c0[24];
    uint64_t local_a0;
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = sub_14534a100(a4);
    local_a0 = v_fconvert64to32x2(v_shuffle64x2(sub_14534a100(a3), v1, 0, 2));
    sub_1445c2fb0(((struct class_14663d2d0 *)(a1->f0x88_64)), ((struct s_14001b020_1 *)(local_98)), ((struct s_140089a50_32 *)(&local_a0)));
    v2 = 0.05f * *(float_u *)local_98;
    v3 = 0.05f * *(float_u *)&local_98[4];
    v4 = 0.05f * *(float_u *)&local_98[8];
    *(uint32_u *)local_98 = 4;
    *(uint64_u *)&local_98[8] = 0;
    *(double_u *)&local_98[16] = (double)v2;
    *(uint32_u *)local_78 = 4;
    *(uint64_u *)&local_78[8] = 0;
    *(double_u *)&local_78[16] = (double)v3;
    *(uint32_u *)local_58 = 4;
    *(uint64_u *)&local_58[8] = 0;
    *(double_u *)&local_58[16] = (double)v4;
    *(uint32_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[8] = 0;
    v5 = *(ptr_u *)(a1->f0x40_64 + 1000);
    local_c4 = 3;
    VCALL(v5, 12)(v5, local_c0, &local_c4, local_98, 1, 1);
    v6 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_c0[16]));
    if (__builtin_expect(!!(*(uint64_u *)a2 != (uint64_t)v6), 0)) {
        if (v6 != NULL) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1456bf830(a2);
        *(ptr_u *)a2 = v6;
    }
    v7 = *(uint32_u *)local_c0;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c0)));
        }
    }
    v8 = *(uint32_u *)local_58;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    v9 = *(uint32_u *)local_78;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v10 = *(uint32_u *)local_98;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    return;
}

void sub_144d80f40(struct s_144d80f40_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;
    float v2, v3;
    void *v4;
    struct s_144d80f40_33 *v5;
    uint32_t v6, v7, v8;
    uint32_t local_a4;
    uint8_t local_a0[24];
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = sub_14534a100(a4);
    local_80 = v_fconvert64to32x2(v_shuffle64x2(sub_14534a100(a3), v1, 0, 2));
    sub_1445b2010(((struct class_14663d2d0 *)(a1->f0x88_64)), ((struct s_140008a30_3 *)(local_78)), ((struct s_140089a50_32 *)(&local_80)));
    v2 = 0.05f * *(float_u *)local_78;
    v3 = 0.05f * *(float_u *)&local_78[4];
    *(uint32_u *)local_78 = 4;
    *(uint64_u *)&local_78[8] = 0;
    *(double_u *)&local_78[16] = (double)v2;
    *(uint32_u *)local_58 = 4;
    *(uint64_u *)&local_58[8] = 0;
    *(double_u *)&local_58[16] = (double)v3;
    *(uint32_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = 0;
    v4 = *(ptr_u *)(a1->f0x40_64 + 968);
    local_a4 = 2;
    VCALL(v4, 12)(v4, local_a0, &local_a4, local_78, 1, 1);
    v5 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_a0[16]));
    if (*(uint64_u *)a2 != (uint64_t)v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140f03990(a2);
        *(ptr_u *)a2 = v5;
    }
    v6 = *(uint32_u *)local_a0;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
        }
    }
    v7 = *(uint32_u *)local_58;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_58)));
        }
    }
    v8 = *(uint32_u *)local_78;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    return;
}

void sub_144d810d0(struct s_144d810d0_0 *a1, void *a2, struct s_144d810d0_2 *a3)
{
    void *v1, *v2, *v3, *v8;
    uint128_t v4, v5, v6;
    float v7;
    struct s_144d810d0_33 *v9;
    uint32_t v10, v11, v12, v13, v14;
    uint32_t local_12c;
    uint8_t local_128[24];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_e8 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_108)));
    if ((((void *)a3 == a1) | (a3 == NULL)) == 0) {
        v1 = (void *)a3->f0x88_64;
        sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
        VCALL(v1, 62)(v1, local_d8);
        sub_140283d50(((struct s_140185980_3 *)(local_108)), ((struct s_140283d50_1 *)(local_d8)));
        v2 = (void *)a1->f0x88_64;
        sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
        VCALL(v2, 62)(v2, local_d8);
        sub_14511e990(((struct s_140185980_3 *)(local_108)), ((struct s_14455fc50_35 *)(local_d8)));
    }
    v3 = (void *)a1->f0x88_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
    VCALL(v3, 64)(v3, local_128, local_d8);
    v4 = *(uint128_t *)local_108;
    local_48 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)local_128;
    local_38 = v4;
    local_58 = v5;
    sub_145183200(&local_38, &local_48, &local_e8, &local_58);
    *(uint32_u *)local_128 = 0;
    v6 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_e8);
    *(uint32_u *)local_d8 = 4;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(double_u *)&local_d8[16] = (double)as_f32((uint32_t)v6);
    *(uint32_u *)local_b8 = 4;
    *(uint64_u *)&local_b8[8] = 0;
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    *(double_u *)&local_b8[16] = (double)v7;
    *(uint32_u *)local_98 = 4;
    *(uint64_u *)&local_98[8] = 0;
    *(double_u *)&local_98[16] = (double)(as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) - as_f32((uint32_t)v6));
    *(uint32_u *)local_78 = 4;
    *(uint64_u *)&local_78[8] = 0;
    *(double_u *)&local_78[16] = (double)(as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) - v7);
    v8 = *(ptr_u *)(a1->f0x40_64 + 976);
    local_12c = 4;
    VCALL(v8, 12)(v8, local_128, &local_12c, local_d8, 1, 1);
    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_128[16]));
    if (*(uint64_u *)a2 != (uint64_t)v9) {
        if (v9 != NULL) {
            v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v9;
    }
    v10 = *(uint32_u *)local_128;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
        }
    }
    v11 = *(uint32_u *)local_78;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v12 = *(uint32_u *)local_98;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v13 = *(uint32_u *)local_b8;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    v14 = *(uint32_u *)local_d8;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
        }
    }
    return;
}

void sub_144d813a0(struct s_144d813a0_0 *a1, void *a2, struct s_144d813a0_2 *a3)
{
    void *v1, *v2, *v3, *v8;
    uint128_t v4, v5, v6;
    float v7;
    struct s_144d813a0_33 *v9;
    uint32_t v10, v11, v12, v13, v14;
    uint32_t local_12c;
    uint8_t local_128[24];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_e8 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_108)));
    if ((((void *)a3 == a1) | (a3 == NULL)) == 0) {
        v1 = (void *)a3->f0x88_64;
        sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
        VCALL(v1, 62)(v1, local_d8);
        sub_140283d50(((struct s_140185980_3 *)(local_108)), ((struct s_140283d50_1 *)(local_d8)));
        v2 = (void *)a1->f0x88_64;
        sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
        VCALL(v2, 62)(v2, local_d8);
        sub_14511e990(((struct s_140185980_3 *)(local_108)), ((struct s_14455fc50_35 *)(local_d8)));
    }
    v3 = (void *)a1->f0x88_64;
    sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
    VCALL(v3, 63)(v3, local_128, local_d8);
    v4 = *(uint128_t *)local_108;
    local_48 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)local_128;
    local_38 = v4;
    local_58 = v5;
    sub_145183200(&local_38, &local_48, &local_e8, &local_58);
    *(uint32_u *)local_128 = 0;
    v6 = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_e8);
    *(uint32_u *)local_d8 = 4;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(double_u *)&local_d8[16] = (double)as_f32((uint32_t)v6);
    *(uint32_u *)local_b8 = 4;
    *(uint64_u *)&local_b8[8] = 0;
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    *(double_u *)&local_b8[16] = (double)v7;
    *(uint32_u *)local_98 = 4;
    *(uint64_u *)&local_98[8] = 0;
    *(double_u *)&local_98[16] = (double)(as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) - as_f32((uint32_t)v6));
    *(uint32_u *)local_78 = 4;
    *(uint64_u *)&local_78[8] = 0;
    *(double_u *)&local_78[16] = (double)(as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) - v7);
    v8 = *(ptr_u *)(a1->f0x40_64 + 976);
    local_12c = 4;
    VCALL(v8, 12)(v8, local_128, &local_12c, local_d8, 1, 1);
    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_128[16]));
    if (*(uint64_u *)a2 != (uint64_t)v9) {
        if (v9 != NULL) {
            v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v9;
    }
    v10 = *(uint32_u *)local_128;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
        }
    }
    v11 = *(uint32_u *)local_78;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    v12 = *(uint32_u *)local_98;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v13 = *(uint32_u *)local_b8;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    v14 = *(uint32_u *)local_d8;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
        }
    }
    return;
}

uint64_t sub_144d81670(void *a1, uint128_t a2)
{
    sub_14534a100(a2);
    return VCALL(a1, 26)(a1);
}

void sub_144d816a0(void *a1, void *a2)
{
    *(double_u *)a2 = as_f64((uint64_t)VCALL(a1, 27)(a1)) * 0.05;
    return;
}

uint64_t sub_144d816d0(struct s_144d816d0_0 *a1, struct s_144d816d0_1 *a2)
{
    struct s_144d816d0_33 *v1, *v2, *v10, *v13;
    uint64_t v3, v6, v8, v12;
    struct s_144d816d0_34 *v4;
    struct s_144d816d0_32 *v5, *v7, *v9, *v11;
    uint8_t local_88[48];
    uint8_t local_58[64];

    v1 = (struct s_144d816d0_33 *)a1->f0x88_64;
    sub_14518b010(v1, sub_14059d080(*(uint64_u *)(a2->f0x40_64 + 72)));
    v2 = (struct s_144d816d0_33 *)a1->f0x88_64;
    v3 = v2->f0x48_64;
    if (v3 != 0) {
        v4 = (struct s_144d816d0_34 *)sub_145159620(((void *)(v3)));
        v2 = (struct s_144d816d0_33 *)a1->f0x88_64;
        if (__builtin_expect(!!((v4->f0xb_8 & 2) != 0), 1)) {
            v5 = (struct s_144d816d0_32 *)a2->f0x40_64;
            v6 = VCALL(v5, 5)(v5);
            VCALL(v2, 6)(v2, v6);
            goto L_144d81751;
        }
    }
    v7 = (struct s_144d816d0_32 *)a2->f0x40_64;
    v8 = VCALL(v7, 3)(v7);
    VCALL(v2, 4)(v2, v8);
L_144d81751:
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    v9 = (struct s_144d816d0_32 *)a2->f0x40_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 10))(v9, local_88, 0, __noarg, 0x3f800000)   != 0) {
        v10 = (struct s_144d816d0_33 *)a1->f0x88_64;
        VCALL(v10, 11)(v10, local_88);
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_58 = 0x3f800000;
    *(uint32_u *)&local_58[20] = 0x3f800000;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    *(uint32_u *)&local_58[60] = 0x3f800000;
    v11 = (struct s_144d816d0_32 *)a2->f0x40_64;
    v12 = VCALL(v11, 7)(v11, local_58, 0);
    if ((uint8_t)v12 != 0) {
        v13 = (struct s_144d816d0_33 *)a1->f0x88_64;
        v12 = VCALL(v13, 8)(v13, local_58);
    }
    return v12;
}

void sub_144d817f0(struct s_144d817f0_0 *a1, void *a2)
{
    struct s_144d817f0_32 *v1, *v3;
    uint64_t v2, v5, v6, v8, v9, v10;
    struct s_144d817f0_34 *v4;
    void *v7;

    v1 = (struct s_144d817f0_32 *)a1->f0x88_64;
    if ((uint8_t)sub_140d05220(((struct s_140d047b0_0 *)(((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2)))) == 0) {
        if (*(uint64_u *)a2 == 0) {
            return;
        }
        v2 = 0;
    } else {
        v3 = (struct s_144d817f0_32 *)a1->f0x88_64;
        v4 = (struct s_144d817f0_34 *)sub_1445efdf0(((struct s_1400d5340_48 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2) + 24) + 32))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x6d_8;
            v7 = ((char *)((void *)v4)) + (v6 << 2);
            v8 = VCALL(v7, 5)(v7, v6);
            v5 = v8 == 0 ? v8 : v8 - 72;
        }
        VCALL(v5, 14)(v5, 1);
        v9 = *(uint64_u *)(v5 + 16);
        if (v9 == 0) {
            v9 = *(uint64_u *)(v5 + 8);
        }
        v2 = ((uint8_t)v9 & 1) == 0 ? v9 : v9 - 1;
        if (*(uint64_u *)a2 == v2) {
            return;
        }
        if (v2 != 0) {
            v10 = v2 + 8;
            *(uint32_u *)v10 = (*(uint32_u *)v10 + 1) & 0x8fffffff;
        }
    }
    sub_1445dbb40(a2);
    *(uint64_u *)a2 = v2;
    return;
}

void sub_144d818b0(struct s_1445b2440_0 *a1, struct s_144d818b0_1 *a2)
{
    uint128_t v1, v2, v3;
    double v4;
    uint8_t local_68[32];

    if (a2 == NULL) {
        sub_1445b2440(a1, 0); return;
    }
    v1 = sub_14534a100(a2->f0x40_64);
    v2 = sub_14534a100(a2->f0x48_64);
    v3 = sub_14534a100(a2->f0x58_64);
    v4 = as_f64((uint64_t)sub_14534a100(a2->f0x50_64));
    *(double_u *)local_68 = v4;
    *(uint64_u *)&local_68[8] = v3;
    *(double_u *)&local_68[16] = v4 + as_f64((uint64_t)v2);
    *(double_u *)&local_68[24] = as_f64((uint64_t)v3) + as_f64((uint64_t)v1);
    sub_1445b2440(a1, ((struct s_14028eb30_1 *)(local_68)));
    return;
}

void sub_144d81970(struct s_144d81970_0 *a1, struct s_144d81970_1 *a2, void *a3)
{
    double v1, v2, v3, v4, v5, v6, v7, v9;
    void *v8;
    uint32_t v10, v11, v12, v13;
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (*(uint64_u *)a3 != 0) {
            sub_1445dbb40(a3);
            *(uint64_u *)a3 = 0;
        }
    } else {
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_48[8] = 0;
        v1 = a2->f0x0_f64;
        v2 = a2->f0x8_f64;
        *(uint32_u *)local_a8 = 4;
        v3 = v1 * 0.05;
        *(double_u *)&local_a8[16] = f64_round_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v3), 0x3fe0000000000000, 0xbfe0000000000000)) + v3);
        v4 = v2 * 0.05;
        v5 = a2->f0x10_f64;
        *(uint32_u *)local_88 = 4;
        *(double_u *)&local_88[16] = f64_round_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v4), 0x3fe0000000000000, 0xbfe0000000000000)) + v4);
        v6 = a2->f0x18_f64;
        *(uint32_u *)local_68 = 4;
        v7 = (v5 - v1) * 0.05;
        *(double_u *)&local_68[16] = f64_round_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v7), 0x3fe0000000000000, 0xbfe0000000000000)) + v7);
        v8 = (void *)a1->f0x3d0_64;
        *(uint32_u *)local_48 = 4;
        v9 = (v6 - v2) * 0.05;
        *(double_u *)&local_48[16] = f64_round_trunc(as_f64((uint64_t)v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v9), 0x3fe0000000000000, 0xbfe0000000000000)) + v9);
        sub_140d04910(((struct s_1402bc1e0_32 *)(a1)), a3, v8, 4, ((uint64_t)(local_a8)));
        v10 = *(uint32_u *)local_48;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
            }
        }
        v11 = *(uint32_u *)local_68;
        if ((v11 & 0x1e) >= 10) {
            if ((v11 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v12 = *(uint32_u *)local_88;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v13 = *(uint32_u *)local_a8;
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
            }
        }
    }
    return;
}

uint64_t sub_144d81b60(void *a1, uint128_t a2)
{
    return VCALL(a1, 32)(a1, insert128(a2, as_u64(as_f64((uint64_t)a2) * 100.0), 0, 64));
}

void sub_144d81b80(void *a1, void *a2)
{
    *(double_u *)a2 = as_f64((uint64_t)VCALL(a1, 33)(a1)) * 0.01;
    return;
}

void sub_144d81bb0(void *a1, void *a2)
{
    *(double_u *)a2 = as_f64((uint64_t)VCALL(a1, 31)(a1)) * 0.01;
    return;
}

void sub_144d81be0(void *a1, void *a2)
{
    *(double_u *)a2 = as_f64((uint64_t)VCALL(a1, 29)(a1)) * 0.01;
    return;
}

uint64_t sub_144d81c10(void *a1, struct s_144d81c10_1 *a2)
{
    struct s_144d81c10_32 *v1;
    uint64_t v2;
    uint128_t v3, v7;
    double v4, v6, v8, v9;
    float v5, v10;
    uint8_t local_48[16];

    if (a2 == NULL) {
        *(uint128_t *)local_48 = 0;
        v1 = ((struct s_1400b6b50_32 *)(*(ptr_u *)a1));
        v2 = (uint64_t)local_48;
        v3 = 0;
    } else {
        v4 = a2->f0x50_f64;
        v5 = as_f32((uint32_t)sub_145389d90(insert128((uint128_t)as_u64(v4), as_u32((float)v4), 0, 32)));
        *(float_u *)local_48 = v5;
        v6 = a2->f0x58_f64;
        v7 = sub_145389d90(insert128((uint128_t)as_u64(v6), as_u32((float)v6), 0, 32));
        v8 = a2->f0x48_f64;
        *(uint32_u *)&local_48[4] = v7;
        *(float_u *)&local_48[8] = v5 + as_f32((uint32_t)sub_145389d90(insert128((uint128_t)as_u64(v8), as_u32((float)v8), 0, 32)));
        v9 = a2->f0x40_f64;
        v10 = as_f32((uint32_t)v7) + as_f32((uint32_t)sub_145389d90(insert128((uint128_t)as_u64(v9), as_u32((float)v9), 0, 32)));
        *(float_u *)&local_48[12] = v10;
        v1 = ((struct s_1400b6b50_32 *)(*(ptr_u *)a1));
        v2 = (uint64_t)local_48;
        v3 = insert128(v7, as_u32(v10), 0, 32);
    }
    return ((fn_t)v1->f0xa0_64)(v3, v2);
}

void sub_144d81cd0(struct s_144d81cd0_0 *a1, void *a2)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6;
    void *v7;
    struct s_144d81cd0_33 *v8;
    uint32_t v9, v10, v11, v12, v13;
    uint32_t local_cc;
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];
    uint8_t local_28[16];

    sub_140d081c0(((struct class_14663d2d0 *)(a1->f0x88_64)), local_a8);
    v1 = *(uint64_u *)&local_a8[8];
    v2 = v_fcmp_ugt32x4(v1, (uint128_t)*(uint64_u *)local_a8);
    if ((~v_shuffle32x4(v2, v2, 0, 0, 5, 5) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        if (*(uint64_u *)a2 != 0) {
            sub_1445dbb40(a2);
            *(uint64_u *)a2 = 0;
        }
    } else {
        sub_140d081c0(((struct class_14663d2d0 *)(a1->f0x88_64)), local_28);
        v3 = *(float_u *)local_28;
        v4 = *(float_u *)&local_28[4];
        v5 = *(float_u *)&local_28[8];
        *(uint32_u *)local_a8 = 4;
        *(uint64_u *)&local_a8[8] = 0;
        *(double_u *)&local_a8[16] = (double)(v3 * 0.05f);
        *(uint32_u *)local_88 = 4;
        *(uint64_u *)&local_88[8] = 0;
        *(double_u *)&local_88[16] = (double)(v4 * 0.05f);
        *(uint32_u *)local_68 = 4;
        *(uint64_u *)&local_68[8] = 0;
        *(double_u *)&local_68[16] = (double)((v5 - v3) * 0.05f);
        v6 = *(float_u *)&local_28[12];
        *(uint32_u *)local_48 = 4;
        *(uint64_u *)&local_48[8] = 0;
        *(uint32_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = 0;
        *(double_u *)&local_48[16] = (double)((v6 - v4) * 0.05f);
        v7 = *(ptr_u *)(a1->f0x40_64 + 976);
        local_cc = 4;
        VCALL(v7, 12)(v7, local_c8, &local_cc, local_a8, 1, 1);
        v8 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_c8[16]));
        if (*(uint64_u *)a2 != (uint64_t)v8) {
            if (v8 != NULL) {
                v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_1445dbb40(a2);
            *(ptr_u *)a2 = v8;
        }
        v9 = *(uint32_u *)local_c8;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
            }
        }
        v10 = *(uint32_u *)local_48;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
            }
        }
        v11 = *(uint32_u *)local_68;
        if ((v11 & 0x1e) >= 10) {
            if ((v11 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v12 = *(uint32_u *)local_88;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
        v13 = *(uint32_u *)local_a8;
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
            }
        }
    }
    return;
}

void sub_144d81f10(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 35)(a1);
    return;
}

uint64_t sub_144d81f30(void *a1)
{
    return VCALL(a1, 38)(a1);
}

void sub_144d81f40(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 39)(a1);
    return;
}

uint64_t sub_144d81f60(void *a1)
{
    return VCALL(a1, 36)(a1);
}

void sub_144d81f70(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 37)(a1);
    return;
}

void sub_144d81f90(struct s_144d81f90_0 *a1, void *a2)
{
    struct s_144d81f90_32 *v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = (struct s_144d81f90_32 *)sub_1445efd90(((struct s_1445efd90_0 *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x6d_8 << 2))));
    if (v1 == NULL) {
        if (*(uint64_u *)a2 == 0) {
            return;
        }
        v2 = 0;
    } else {
        v3 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
        VCALL(v3, 14)(v3, 1);
        v4 = *(uint64_u *)(((char *)(v3)) + 16);
        if (v4 == 0) {
            v4 = *(uint64_u *)(((char *)(v3)) + 8);
        }
        v2 = ((uint8_t)v4 & 1) == 0 ? v4 : v4 - 1;
        if (*(uint64_u *)a2 == v2) {
            return;
        }
        if (v2 != 0) {
            v5 = v2 + 8;
            *(uint32_u *)v5 = (*(uint32_u *)v5 + 1) & 0x8fffffff;
        }
    }
    sub_140ea94a0(a2);
    *(uint64_u *)a2 = v2;
    return;
}

void sub_144d82010(struct s_144d82010_0 *a1, uint32_t a2, struct s_144d82010_2 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a2 & 0x1f;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (v1 == 10) {
        if (a3->f0x8_64 + 128 == (uint64_t)a3) {
            return;
        }
    } else if (v1 == 12 && a3 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    VCALL(v2, 1)(v2, 2, "The method DisplayObject::opaqueBackgroundSet() is not implemented\n"); return;
}

uint64_t sub_144d82050(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method DisplayObject::opaqueBackgroundGet() is not implemented\n");
}

void sub_144d82070(struct s_144d82070_0 *a1, void *a2)
{
    struct s_144d82070_33 *v1, *v2, *v5, *v6;
    struct s_144d82070_34 *v3;
    uint32_t v4, v7, v8;
    uint64_t local_20;

    sub_140ea99f0(((struct s_140d047b0_32 *)(a1->f0x88_64)), &local_20);
    v1 = (struct s_144d82070_33 *)local_20;
    if (v1->f0x20_32 == 0) {
        if ((*(uint8_t *)(a1->f0x88_64 + 136) & 2) != 0) {
            v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
            v3 = (struct s_144d82070_34 *)v2->f0x8_64;
            v3->f0x98_32 = v3->f0x98_32 + 1;
            v4 = v2->f0x18_32;
            v2->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_140d0a190(v2, __noarg);
            }
            v5 = ((struct s_1402bd670_32 *)(((char *)((void *)v3)) + 128));
            goto L_b7;
        }
    }
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 != 1), 0)) {
        v5 = v1;
    } else {
        sub_140d0a190(v6, __noarg);
        v5 = v1;
    }
L_b7:
    *(ptr_u *)a2 = v5;
    v8 = v1->f0x18_32;
    v1->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void sub_144d82100(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 51)(a1);
    return;
}

void sub_144d82120(void *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)VCALL(a1, 50)(a1);
    return;
}

void sub_144d82140(struct s_144d82140_0 *a1, void *a2)
{
    struct s_1402bd080_0 *v1;
    struct s_144d82140_32 *v2;
    void *v3;
    struct s_144d82140_33 *v4, *v5;

    if (*(uint64_u *)a2 != 0) {
        sub_140ea94a0(a2);
        *(uint64_u *)a2 = 0;
    }
    v1 = (struct s_1402bd080_0 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (sub_1402bd080(v1) == 0) {
        return;
    }
    v2 = (struct s_144d82140_32 *)sub_1402bd080(((struct class_14663d2d0 *)(a1->f0x88_64)));
    v3 = ((char *)((void *)v2)) + ((uint64_t)v2->f0x6d_8 << 2);
    v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 16)));
    if (v4 == NULL) {
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
    }
    v5 = (struct s_144d82140_33 *)(((uint8_t)(uint64_t)v4 & 1) == 0 ? (uint64_t)v4 : (uint64_t)v4 - 1);
    if (*(uint64_u *)a2 != (uint64_t)v5) {
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ea94a0(a2);
        *(ptr_u *)a2 = v5;
    }
    return;
}

void sub_144d821d0(struct s_1408febf0_0 *a1, void *a2)
{
    struct s_144d821d0_32 *v1;

    v1 = (struct s_144d821d0_32 *)sub_1408febf0(a1);
    if (*(uint64_u *)a2 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140ead380(a2);
        *(ptr_u *)a2 = v1;
    }
    return;
}

void sub_144d82210(struct s_144d82210_0 *a1, struct s_144d82210_1 *a2)
{
    struct class_14663bde0 *v1;
    struct class_146631240 *v2;
    uint64_t v3, v4, v12;
    struct s_144d82210_33 *v5;
    void *v6, *v7, *v11, *v13, *v14;
    struct s_144567c20_1 *v8;
    struct s_144d82210_35 *v9;
    uint32_t v10;
    uint64_t local_48;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146631240 *)v1->vt->vf10__purecall(v1, 56, 0);
    ((struct class_146631240 *)(v2))->ctor(0);
    if (a2 != NULL) {
        if (a2->f0x40_64 != 0) {
            v3 = 0;
            do {
                v4 = ((uint64_t)(((char *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a2)) + 64)), v3))) + 16));
                v5 = ((struct s_14431f7b0_34 *)(*(ptr_u *)v4));
                VCALL(v5, 17)(v5, &local_48, 0);
                v6 = *(ptr_u *)local_48;
                if ((uint32_t)strcmp(v6, ((void *)("flash.filters::GlowFilter"))) != 0) {
                    if ((uint32_t)strcmp(v6, ((void *)("flash.filters::BevelFilter"))) != 0) {
                        if ((uint32_t)strcmp(v6, ((void *)("flash.filters::DropShadowFilter"))) != 0) {
                            if ((uint32_t)strcmp(v6, ((void *)("flash.filters::BlurFilter"))) != 0) {
                                if ((uint32_t)strcmp(v6, ((void *)("flash.filters::GradientGlowFilter"))) != 0) {
                                    if ((uint32_t)strcmp(v6, ((void *)("flash.filters::GradientBevelFilter"))) != 0) {
                                        if ((uint32_t)strcmp(v6, ((void *)("flash.filters::ColorMatrixFilter"))) != 0) {
                                            if ((uint32_t)strcmp(v6, ((void *)("flash.filters::DisplacementMapFilter"))) != 0) goto L_b13;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v7 = *(ptr_u *)(*(uint64_u *)v4 + 64);
                v8 = (struct s_144567c20_1 *)VCALL(v7, 1)(v7, *(uint64_u *)(a1->f0x40_64 + 72));
                sub_144567c20(v2, v8);
                if (v8 != NULL) {
                    sub_14503e5c0(((struct class_146568df0 *)(v8)));
                }
            L_b13:
                v9 = (struct s_144d82210_35 *)local_48;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 == 1) {
                    sub_140d0a190(v9, __noarg);
                }
                v3 = v3 + 1;
            } while (v3 < a2->f0x40_64);
        }
    }
    v11 = (void *)a1->f0x88_64;
    v12 = VCALL(v11, 55)(v11);
    sub_14457fd00(v2, (uint8_t)v12);
    v13 = (void *)a1->f0x88_64;
    VCALL(v13, 57)(v13, v2);
    v14 = (void *)a1->f0x88_64;
    VCALL(v14, 54)(v14, 0);
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return;
}

void sub_144d823e0(struct s_144d823e0_0 *a1, void *a2)
{
    void *v1, *v9;
    struct s_144d823e0_34 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_144d823e0_35 *v7;
    uint32_t v8, v14, v16;
    struct s_14503e5b0_0 *v10, *v13;
    struct s_144d823e0_36 *v11;
    bool v12;
    struct s_141496e10_0 *v15;
    uint8_t local_a0[40];
    uint64_t local_78;
    uint8_t local_70[24];

    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 584) + 208))), local_70);
    v1 = (void *)a1->f0x88_64;
    v2 = (struct s_144d823e0_34 *)VCALL(v1, 58)(v1);
    if (v2 == NULL) {
        v3 = *(uint64_u *)local_70;
    } else {
        v4 = v2->f0x18_64;
        if (__builtin_expect(!!((uint32_t)sub_1406151a0(((void *)(v4))) == 0), 1)) {
            v3 = *(uint64_u *)local_70;
        } else {
            v5 = *(uint64_u *)local_70;
            *(ptr_u *)&local_70[16] = a2;
            *(uint64_u *)&local_70[8] = v5;
            *(uint64_u *)&local_a0[32] = v5 + 64;
            v6 = 0;
            for (;;) {
                if (v6 >= (uint32_t)sub_1406151a0(((void *)(v4)))) break;
                v7 = (struct s_144d823e0_35 *)sub_1445620d0(((void *)(v2->f0x10_64)), v6);
                local_78 = 0;
                v8 = v7->f0x10_32;
                if (v8 <= 12) {
                    switch ((uint64_t)v8) {
                    case 0:
                        v9 = (void *)"flash.filters.BlurFilter";
                        break;
                    case 1:
                        v9 = (void *)"flash.filters.DropShadowFilter";
                        break;
                    case 2:
                        v9 = (void *)"flash.filters.GlowFilter";
                        break;
                    case 3:
                        v9 = (void *)"flash.filters.BevelFilter";
                        break;
                    case 4:
                        v9 = (void *)"flash.filters.GradientGlowFilter";
                        break;
                    case 5:
                        v9 = (void *)"flash.filters.GradientBevelFilter";
                        break;
                    case 6: case 7: case 9: case 11:
                        goto L_b25;
                    case 8:
                        v9 = (void *)"flash.filters.ColorMatrixFilter";
                        break;
                    case 10:
                        v9 = (void *)"flash.filters.DisplacementMapFilter";
                        break;
                    case 12:
                        goto continue_b24;
                    default:
                        __unreachable();
                    }
                    sub_14191d720(((struct s_1402bc1e0_32 *)(a1->f0x40_64)), local_a0, &local_78, v9, 0, 0);
                    if (*(uint8_t *)local_a0 != 1) goto continue_b24;
                    v10 = (struct s_14503e5b0_0 *)VCALL(v7, 1)(v7, 0);
                    v11 = (struct s_144d823e0_36 *)local_78;
                    v12 = v10 == NULL;
                    if (!v12) {
                        sub_14503e5b0(v10);
                    }
                    v13 = (struct s_14503e5b0_0 *)v11->f0x40_64;
                    if (v13 != NULL) {
                        sub_14503e5c0(v13);
                    }
                    v11->f0x40_64 = (uint64_t)v10;
                    *(uint32_u *)local_a0 = 0;
                    *(uint64_u *)&local_a0[8] = 0;
                    sub_140dc9370(((struct s_140dc9340_0 *)(local_a0)), ((struct s_140dc9370_1 *)(v11)));
                    sub_141496e10(((struct class_146731200 *)(*(uint64_u *)&local_a0[32])), ((struct s_14041fc70_0 *)(local_a0)));
                    v14 = *(uint32_u *)local_a0;
                    if ((v14 & 0x1e) >= 10) {
                        if ((v14 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                        }
                    }
                    if (v12) goto continue_b24;
                    sub_14503e5c0(v10);
                    goto continue_b24;
                }
            L_b25:
                v15 = ((struct class_146731200 *)(*(ptr_u *)&local_a0[32]));
                *(uint128_u *)&local_a0[8] = 0;
                *(uint32_u *)local_a0 = 12;
                sub_141496e10(v15, ((struct s_14041fc70_0 *)(local_a0)));
                v16 = *(uint32_u *)local_a0;
                if ((v16 & 0x1e) < 10) goto continue_b24;
                if (__builtin_expect(!!((v16 >> 9) & 1), 0)) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                }
            continue_b24:
                sub_1445dbb40(&local_78);
                v4 = v2->f0x18_64;
                v6 = v6 + 1;
            }
            a2 = *(ptr_u *)&local_70[16];
            v3 = *(uint64_u *)&local_70[8];
        }
    }
    if (*(uint64_u *)a2 != v3) {
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = v3;
    }
    return;
}

uint64_t sub_144d82680(void *a1)
{
    return VCALL(a1, 56)(a1);
}

void sub_144d82690(void *a1, void *a2)
{
    *(uint8_t *)a2 = VCALL(a1, 58)(a1)   != 0;
    return;
}

void sub_144d826b0(struct s_144d826b0_0 *a1, void *a2)
{
    void *v1, *v2;
    struct s_140d3da50_0 *v3;
    struct s_144d826b0_34 *v4, *v5;
    uint32_t v6, v7;

    v1 = (void *)a1->f0x88_64;
    v2 = *(ptr_u *)(g_146737120 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1)   << 3));
    v3 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536)));
    v4 = (struct s_144d826b0_34 *)sub_140d3da50(v3, v2, strlen(v2), 0);
    v4->f0x18_32 = v4->f0x18_32 + 2;
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    *(ptr_u *)a2 = v4;
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v4, __noarg); return;
    }
    return;
}

uint64_t sub_144d82740(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method instance::DisplayObject::accessibilityPropertiesSet() is not implemented\n");
}

void sub_144d82760(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method instance::DisplayObject::accessibilityPropertiesGet() is not implemented\n"); return;
}
