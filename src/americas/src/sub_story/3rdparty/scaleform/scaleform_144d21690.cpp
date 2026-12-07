#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_14053c1f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf7c0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/scene/scene_14132da20.h"
#include "americas/src/sub_story/game/frontend/frontend_141618680.h"
#include "americas/src/sub_story/game/text/text_14174acf0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/control/control_141857060.h"
#include "americas/src/sub_story/game/control/control_141857070.h"
#include "americas/src/sub_story/game/scene/scene_141857080.h"
#include "americas/src/sub_story/game/scene/scene_141857090.h"
#include "americas/src/sub_story/game/scene/scene_1418570a0.h"
#include "americas/src/sub_story/game/text/text_1418570b0.h"
#include "americas/src/sub_story/game/text/text_1418570c0.h"
#include "americas/src/sub_story/game/text/text_1418570d0.h"
#include "americas/src/sub_story/game/text/text_1418570e0.h"
#include "americas/src/sub_story/game/text/text_1418570f0.h"
#include "americas/src/sub_story/game/text/text_141857100.h"
#include "americas/src/sub_story/game/text/text_141857110.h"
#include "americas/src/sub_story/game/text/text_141857120.h"
#include "americas/src/sub_story/game/text/text_141857130.h"
#include "americas/src/sub_story/game/text/text_141857140.h"
#include "americas/src/sub_story/game/scene/scene_141857150.h"
#include "americas/src/sub_story/game/control/control_141857160.h"
#include "americas/src/sub_story/game/scene/scene_141857170.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vfx/vfx_141af46c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ad40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458b800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1750.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d17d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d18d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d18f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d23f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d24c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d24f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2530.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/peds/peds_145bb0290.h"

void sub_144d21690(uint32_t a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)(a1 >> 9) & 1;
    return;
}

int32_t sub_144d216a0(struct s_144d216a0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0xfc_32 & 0xfffffdff;
    a1->f0xfc_32 = ((uint32_t)a2 << 9) | v1;
    return v1;
}

void sub_144d216c0(struct s_140d3da50_0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    struct s_144d216c0_32 *v2, *v3;
    uint32_t v4, v5;

    v1 = a2 & 0x40;
    v2 = (struct s_144d216c0_32 *)sub_140d3da50(a1, ((void *)(v1 == 0 ? (uint64_t)"normal" : (uint64_t)"advanced")), ((uint64_t)(v1 >> 6) << 1) + 6, 0);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a3 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_140d0a190(v2, __noarg); return;
    }
    return;
}

void sub_144d21730(struct s_144d21730_0 *a1, struct s_144d21730_1 *a2, void *a3)
{
    struct s_144d21730_32 *v1, *v5, *v6, *v7;
    void *v2;
    struct s_140d3da50_0 *v3;
    uint64_t v4;
    struct s_144d21730_34 *v8, *v9;
    uint32_t v10, v11;

    if (__builtin_expect(!!((a2->f0xfc_8 & 1) != 0), 1)) {
        switch ((uint64_t)((uint32_t)*(uint8_t *)(a2->f0xe0_64 + 337) & 3)) {
        case 0:
            v1 = (struct s_144d21730_32 *)a1->f0x10_64;
            v2 = (void *)"left";
            v3 = (struct s_140d3da50_0 *)v1->f0x218_64;
            v4 = 4;
            break;
        case 1:
            v5 = (struct s_144d21730_32 *)a1->f0x10_64;
            v2 = (void *)"right";
            v4 = 5;
            v3 = (struct s_140d3da50_0 *)v5->f0x218_64;
            break;
        case 2:
            v6 = (struct s_144d21730_32 *)a1->f0x10_64;
            v2 = (void *)"center";
            v4 = 6;
            v3 = (struct s_140d3da50_0 *)v6->f0x218_64;
            break;
        case 3:
            return;
        default:
            __unreachable();
        }
    } else {
        v7 = (struct s_144d21730_32 *)a1->f0x10_64;
        v2 = (void *)"none";
        v3 = (struct s_140d3da50_0 *)v7->f0x218_64;
        v4 = 4;
    }
    v8 = (struct s_144d21730_34 *)sub_140d3da50(v3, v2, v4, 0);
    v8->f0x18_32 = v8->f0x18_32 + 2;
    v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v9, __noarg);
    }
    *(ptr_u *)a3 = v8;
    v11 = v8->f0x18_32;
    v8->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        sub_140d0a190(v8, __noarg); return;
    }
    return;
}

uint64_t sub_144d217f0(struct s_144d217f0_0 *a1, void *a2)
{
    uint64_t r14;
    void *v1, *v3, *v9;
    uint32_t v2, v5, v6;
    uint8_t v4, v7;
    uint64_t v8;
    bool v10;

    v1 = (void *)a1->f0xe0_64;
    v2 = a1->f0xfc_32;
    v3 = ((char *)(v1)) + 337;
    v4 = *(uint8_t *)v3;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    v6 = (uint32_t)strcmp(a2, ((void *)("none")));
    if (v6 == 0) {
        a1->f0xfc_32 = v2 & 0xfffffffe;
        v7 = v4 & 0xfc;
    } else {
        a1->f0xfc_32 = v2 | 1;
        if ((uint32_t)strcmp(a2, ((void *)("left"))) == 0) {
            v7 = v4 & 0xfc;
        } else if ((uint32_t)strcmp(a2, ((void *)("right"))) == 0) {
            v7 = (v4 & 0xfc) + 1;
        } else {
            v8 = strcmp(a2, ((void *)("center")));
            v7 = v5;
            if ((uint32_t)v8 != 0) goto L_b8;
            v7 = (v4 & 0xfc) | 2;
        }
    }
    *(uint8_t *)v3 = v7;
    v9 = ((char *)(v1)) + 339;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
L_b8:
    v10 = v6 != 0;
    if (((v7 ^ v4) & 3) != 0 || (((uint8_t)v2 ^ v10) & 1) != 0) {
        sub_144d218e0(a1);
    }
    return sub_140eb5080(a1);
}

void sub_144d218e0(struct s_144d218e0_0 *a1)
{
    uint32_t v1, v4;
    struct s_144d218e0_32 *v2;
    uint8_t v3;

    v1 = a1->f0xfc_32;
    v2 = (struct s_144d218e0_32 *)a1->f0xe0_64;
    v3 = v2->f0x14e_8;
    if (((uint8_t)v1 & 1) != 0) {
        if ((v3 & 8) != 0) {
            v2->f0x14e_8 = v3 & 0xfe;
        } else {
            sub_144593c40(v2);
            v2 = (struct s_144d218e0_32 *)a1->f0xe0_64;
        }
        sub_144593c60(v2);
        v4 = a1->f0xfc_32;
    } else {
        v2->f0x14e_8 = v3 & 0xfc;
        v4 = v1;
    }
    a1->f0xfc_32 = v4 | 0x2000;
    sub_140eb5080(a1); return;
}

void sub_144d21950(uint32_t a1, void *a2)
{
    *(uint8_t *)a2 = a1 > 0xffffff;
    return;
}

uint64_t sub_144d21960(struct s_1445d2480_0 *a1, uint8_t a2)
{
    return sub_1445d2480(a1, a2);
}

void sub_144d21970(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = a1 & 0xffffff;
    return;
}

uint64_t sub_144d21980(struct s_1445d24c0_0 *a1, uint32_t a2)
{
    return sub_1445d24c0(a1, a2);
}

uint64_t sub_144d21990(struct s_1445d24f0_0 *a1, uint8_t a2)
{
    return sub_1445d24f0(a1, a2);
}

uint64_t sub_144d219a0(struct s_1445d2530_0 *a1, uint32_t a2)
{
    return sub_1445d2530(a1, a2);
}

void sub_144d219b0(struct s_140eb4da0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_140eb4da0(a1) + 1;
    return;
}

void sub_144d219d0(struct s_1445d1850_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_1445d1850(a1);
    return;
}

void sub_144d219f0(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = (a1 >> 4) & 1;
    return;
}

int32_t sub_144d21a00(struct s_144d21a00_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0xfc_32 & 0xffffffef;
    a1->f0xfc_32 = ((uint32_t)a2 << 4) | v1;
    return v1;
}

void sub_144d21a20(struct s_144d21a20_0 *a1, struct s_144d21a60_1 *a2, struct s_144d21a60_2 *a3, void *a4)
{
    sub_140d04910(((struct s_1402bc1e0_32 *)(a1)), a4, ((void *)(a1->f0x3d8_64)), 0, 0);
    sub_144d21a60(((struct s_144d21a60_0 *)(*(uint64_u *)a4)), a2, a3); return;
}

void sub_144d21a60(struct s_144d21a60_0 *a1, struct s_144d21a60_1 *a2, struct s_144d21a60_2 *a3)
{
    struct s_144d21a60_34 *v1;
    struct s_144d21a60_35 *v2;
    void *v3, *v6, *v54;
    uint128_t v4, v12, v15, v18, v34, v37, v40, v43, v46;
    uint32_t v5, v10, v11, v13, v16, v19, v21, v23, v25, v28, v30, v32, v35, v38, v41, v44, v47, v50,
        v57, v59;
    bool v7;
    uint16_t v8, v22;
    struct s_144d21a60_37 *v9;
    uint8_t v14, v17, v20, v31;
    int32_t v24, v29, v36, v42, v45;
    struct s_144d21a60_38 *v26;
    uint64_t v27, v49, v51, v53, v55, v58;
    double v33;
    float v39;
    struct s_144d21a60_40 *v48;
    struct s_141857170_1 *v52;
    int64_t v56;
    uint8_t local_b8[32];
    uint8_t local_98[48];
    uint32_t local_64;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_144d21a60_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16)));
    v2 = (struct s_144d21a60_35 *)v1->f0x218_64;
    *(ptr_u *)&local_98[40] = v1;
    v3 = ((char *)((void *)v2)) + 128;
    *(ptr_u *)&local_60[8] = v2;
    *(ptr_u *)local_60 = v3;
    v2->f0x98_32 = v2->f0x98_32 + 1;
    *(ptr_u *)&local_98[32] = v3;
    sub_140d08860();
    v4 = *(uint128_u *)&g_149e31298;
    v5 = *(uint32_u *)&g_149e31288;
    v6 = *(ptr_u *)&g_149e31290;
    *(uint32_u *)local_98 = v5;
    *(ptr_u *)&local_98[8] = v6;
    *(uint128_u *)&local_98[16] = v4;
    v7 = (v5 & 0x1e) < 10;
    if (!v7) {
        if ((v5 >> 9) & 1) {
            sub_140d069b0(v6);
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(&g_149e31288)));
        }
    }
    v8 = a2->f0x24_16;
    if (((uint8_t)v8 & 1) != 0) {
        v9 = (struct s_144d21a60_37 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_98[40] + 536))), ((void *)(*(uint64_u *)(g_1467310c8 + ((uint64_t)(((uint32_t)v8 >> 9) & 3) << 3)))));
        *(ptr_u *)local_b8 = v9;
        v9->f0x18_32 = v9->f0x18_32 + 1;
        sub_141857060(a1, local_b8);
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (__builtin_expect(!!(v10 == 1), 0)) {
            sub_140d0a190(v9, __noarg);
        }
    } else {
        sub_141857060(a1, local_60);
    }
    if ((a2->f0x24_8 & 2) != 0) {
        v11 = a2->f0x18_16;
        *(uint32_u *)local_b8 = 3;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint32_u *)&local_b8[16] = v11;
    } else {
        v12 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v12;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_1418570b0(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v13 = *(uint32_u *)local_b8;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a3->f0x4c_8 & 0x10) != 0) {
        v14 = a3->f0x4a_8;
        *(uint32_u *)local_b8 = 1;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint8_t *)&local_b8[16] = v14 & 1;
    } else {
        v15 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v15;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_1418570d0(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v16 = *(uint32_u *)local_b8;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a3->f0x4c_8 & 0x20) != 0) {
        v17 = a3->f0x4a_8;
        *(uint32_u *)local_b8 = 1;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint8_t *)&local_b8[16] = (v17 >> 1) & 1;
    } else {
        v18 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v18;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_1418570e0(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v19 = *(uint32_u *)local_b8;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a3->f0x4c_8 & 0x40) != 0) {
        v20 = a3->f0x4a_8;
        *(uint32_u *)local_b8 = 1;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint8_t *)&local_b8[16] = (v20 >> 2) & 1;
    } else {
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = *(uint128_u *)&local_98[16];
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_1418570f0(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v21 = *(uint32_u *)local_b8;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    v22 = a2->f0x24_16;
    if ((int8_t)v22 < 0) {
        *(uint32_u *)local_b8 = 1;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint8_t *)&local_b8[16] = (~(uint32_t)v22 & 0x8080) == 0;
    } else {
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = *(uint128_u *)&local_98[16];
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_1418570c0(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v23 = *(uint32_u *)local_b8;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a3->f0x4c_8 & 1) != 0) {
        v24 = a3->f0x40_32 & 0xffffff;
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(double_u *)&local_b8[16] = (double)v24;
    } else {
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = *(uint128_u *)&local_98[16];
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_141857100(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v25 = *(uint32_u *)local_b8;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if (__builtin_expect(!!((a3->f0x4c_8 & 4) == 0), 0)) {
        v26 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_98[32]));
    } else {
        v27 = *(uint64_u *)sub_14132da20(((struct s_140eaf320_0 *)(a3))) & 0xfffffffffffffffc;
        v26 = (struct s_144d21a60_38 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_98[40] + 536))), ((void *)(v27 + 12)), *(uint64_u *)v27 & 0x7fffffffffffffff);
    }
    v26->f0x18_32 = v26->f0x18_32 + 1;
    *(ptr_u *)local_b8 = v26;
    sub_141857070(a1, local_b8);
    v28 = v26->f0x18_32;
    v26->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_140d0a190(v26, __noarg);
    }
    if ((a2->f0x24_8 & 4) != 0) {
        v29 = (int16_t)a2->f0x1a_16;
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(double_u *)&local_b8[16] = (double)v29;
    } else {
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = *(uint128_u *)&local_98[16];
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_141857110(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v30 = *(uint32_u *)local_b8;
    if ((v30 & 0x1e) >= 10) {
        if ((v30 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((int8_t)a3->f0x4c_8 < 0) {
        v31 = a3->f0x4a_8;
        *(uint32_u *)local_b8 = 1;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint8_t *)&local_b8[16] = (v31 >> 3) & 1;
    } else {
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = *(uint128_u *)&local_98[16];
        if (__builtin_expect(!!(!v7), 0)) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_141857120(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v32 = *(uint32_u *)local_b8;
    if ((v32 & 0x1e) >= 10) {
        if ((v32 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a2->f0x24_8 & 8) != 0) {
        v33 = (double)a2->f0x1c_f32;
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(double_u *)&local_b8[16] = v33;
    } else {
        v34 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v34;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_141857080(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v35 = *(uint32_u *)local_b8;
    if ((v35 & 0x1e) >= 10) {
        if ((v35 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a2->f0x24_8 & 0x10) != 0) {
        v36 = a2->f0x20_16;
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(double_u *)&local_b8[16] = (double)v36;
    } else {
        v37 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v37;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_141857130(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v38 = *(uint32_u *)local_b8;
    if ((v38 & 0x1e) >= 10) {
        if ((v38 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a3->f0x4c_8 & 2) != 0) {
        v39 = a3->f0x44_f32;
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(double_u *)&local_b8[16] = (double)(v39 * 0.05f);
    } else {
        v40 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v40;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_141857090(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v41 = *(uint32_u *)local_b8;
    if ((v41 & 0x1e) >= 10) {
        if ((v41 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a2->f0x24_8 & 0x20) != 0) {
        v42 = a2->f0x22_16;
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(double_u *)&local_b8[16] = (double)v42;
    } else {
        v43 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v43;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_141857140(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v44 = *(uint32_u *)local_b8;
    if ((v44 & 0x1e) >= 10) {
        if ((v44 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    if ((a3->f0x4c_8 & 8) != 0) {
        v45 = a3->f0x48_16;
        *(uint32_u *)local_b8 = 4;
        *(uint64_u *)&local_b8[8] = 0;
        *(double_u *)&local_b8[16] = (double)((float)v45 * 0.05f);
    } else {
        v46 = *(uint128_u *)&local_98[16];
        *(uint32_u *)local_b8 = v5;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint128_u *)&local_b8[16] = v46;
        if (!v7) {
            if ((v5 >> 9) & 1) {
                sub_140d069b0(v6);
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    sub_1418570a0(a1, ((struct s_140d5fa90_0 *)(local_b8)));
    v47 = *(uint32_u *)local_b8;
    if ((v47 & 0x1e) >= 10) {
        if ((v47 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
        }
    }
    sub_141857150(a1, local_60);
    if ((a3->f0x4d_8 & 1) == 0) {
        v48 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_98[32]));
    } else if (sub_140d41470(a3->f0x20_64) == 0) {
        v48 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_98[32]));
    } else {
        v49 = a3->f0x20_64 & 0xfffffffffffffffc;
        v48 = (struct s_144d21a60_40 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_98[40] + 536))), ((void *)(v49 + 12)), *(uint64_u *)v49 & 0x7fffffffffffffff);
    }
    *(ptr_u *)local_b8 = v48;
    v48->f0x18_32 = v48->f0x18_32 + 1;
    sub_141857160(a1, local_b8);
    v50 = v48->f0x18_32;
    v48->f0x18_32 = v50 - 1;
    if (v50 == 1) {
        sub_140d0a190(v48, __noarg);
    }
    if (__builtin_expect(!!((a2->f0x24_8 & 0x40) != 0), 0)) {
        local_64 = 0;
        v51 = ((uint64_t)(sub_14458b800(((void *)(a2->f0x10_64)), &local_64)));
        sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 584) + 208))), &local_48);
        v52 = (struct s_141857170_1 *)local_48;
        v53 = (int32_t)local_64;
        v54 = ((char *)((void *)v52)) + 64;
        local_50 = (uint64_t)v52;
        sub_145bb0290(((struct s_140e76630_0 *)(v54)), v53);
        if (local_64 != 0) {
            v55 = 0;
            do {
                v56 = *(uint32_u *)(v51 + (v55 << 2));
                *(uint32_u *)local_b8 = 4;
                *(uint64_u *)&local_b8[8] = 0;
                *(double_u *)&local_b8[16] = (double)v56;
                sub_14174acf0(((struct s_140e76630_0 *)(v54)), v55, ((struct s_140d5fa90_0 *)(local_b8)));
                v57 = *(uint32_u *)local_b8;
                if ((v57 & 0x1e) < 10) goto continue_b162;
                if ((v57 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_b8)));
                }
            continue_b162:
                v55 = v55 + 1;
            } while (v55 < local_64);
        }
        sub_141857170(((struct class_14672bf60 *)(a1)), v52);
        sub_1417f3cb0(&local_50);
    } else {
        sub_141857170(((struct class_14672bf60 *)(a1)), 0);
    }
    if (!v7) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v58 = *(uint64_u *)&local_60[8] + 152;
    v59 = *(uint32_u *)v58;
    *(uint32_u *)v58 = v59 - 1;
    if (__builtin_expect(!!(v59 == 1), 0)) {
        sub_140d0a190(((struct s_1402bd670_32 *)(*(uint64_u *)&local_98[32])), __noarg);
    }
    return;
}

void sub_144d22570(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = (a1 >> 2) & 1;
    return;
}

uint64_t sub_144d22580(struct s_144d22580_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    uint8_t v4;

    v1 = a1->f0xfc_32;
    if (__builtin_expect(!!((uint8_t)((v1 & 4) >> 2) == a2), 0)) {
        return sub_140eb5080(a1);
    }
    v2 = (void *)a1->f0xe0_64;
    v3 = ((char *)(v2)) + 334;
    v4 = (a2 << 4) | (*(uint8_t *)v3 & 0xef);
    *(uint8_t *)v3 = v4;
    a1->f0xfc_32 = (v1 & 0xfffffffb) + ((uint64_t)a2 << 2);
    v5 = ((char *)(v2)) + 339;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
    return ((uint64_t (*)(FD_ANYARGS))sub_140eb5080)(a1, v4);
}

void sub_144d225e0(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = (a1 & 0x20) == 0;
    return;
}

int8_t sub_144d225f0(struct s_144d225f0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x14e_8 & 0xdf;
    a1->f0x14e_8 = ((a2 ^ 1) << 5) | v1;
    return v1;
}

uint64_t sub_144d22610(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method TextField::gridFitTypeGet() is not implemented\n");
}

uint64_t sub_144d22630(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method TextField::gridFitTypeSet() is not implemented\n");
}

void sub_144d22650(struct s_1445d17d0_0 *a1, void *a2)
{
    struct s_144d22650_32 *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_18;

    sub_1445d17d0(a1, &local_18);
    v1 = (struct s_144d22650_32 *)local_18;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    *(ptr_u *)a2 = v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

uint64_t sub_144d226a0(struct s_144d226a0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a1->f0xfc_32;
    if (((uint8_t)v1 & 2) == 0) {
        a1->f0xfc_32 = v1 | 0x10002;
    }
    return sub_141af4790(a1, ((void *)(*(uint64_u *)a2)), (a3 & 0xffffffffffffff00) | 1, 1);
}

void sub_144d226d0(void *a1, int64_t a2, void *a3)
{
    *(uint32_u *)a3 = (uint32_t)sub_140ebea30(a1, a2);
    return;
}

void sub_144d226f0(struct s_144d226f0_0 *a1, int32_t a2)
{
    if (a2 >= 0) {
        *(uint32_u *)(a1->f0xe0_64 + 192) = a2;
    }
    return;
}

void sub_144d22710(struct s_140eb4af0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = f64_to_i32_trunc((double)(int64_t)(uint64_t)(uint32_t)sub_140eb4af0(a1) * 0.05);
    return;
}

void sub_144d22740(struct s_140eb4f00_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_140eb4f00(a1) + 1;
    return;
}

void sub_144d22760(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = a1 >> 7;
    return;
}

int32_t sub_144d22770(struct s_144d22770_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0xfc_32 & 0xffffff7f;
    a1->f0xfc_32 = ((uint32_t)a2 << 7) | v1;
    return v1;
}

void sub_144d22790(struct s_144593c10_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_144593c10(a1);
    return;
}

void sub_144d227b0(struct s_144d227b0_0 *a1, struct s_1445d2620_0 *a2, void *a3)
{
    uint64_t v1, v5;
    struct s_144d227b0_33 *v2, *v6, *v7;
    struct s_144d227b0_34 *v3;
    uint32_t v4, v8, v9;

    v1 = sub_1445d2620(a2);
    if (v1 == 0) {
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v3 = (struct s_144d227b0_34 *)v2->f0x8_64;
        v3->f0x98_32 = v3->f0x98_32 + 1;
        v4 = v2->f0x18_32;
        v2->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v2, ((uint64_t)(a2)));
        }
        *(ptr_u *)a3 = ((char *)((void *)v3)) + 128;
    } else {
        v5 = *(uint64_u *)v1 & 0xfffffffffffffffc;
        v6 = (struct s_144d227b0_33 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))), ((void *)(v5 + 12)), *(uint64_u *)v5 & 0x7fffffffffffffff);
        v6->f0x18_32 = v6->f0x18_32 + 2;
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        *(ptr_u *)a3 = v6;
        v9 = v6->f0x18_32;
        v6->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v6, __noarg); return;
        }
    }
    return;
}

void sub_144d22840(struct s_144d22840_0 *a1, void *a2)
{
    struct s_144d22840_32 *v1;

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)a2));
    if ((uint64_t)v1 != v1->f0x8_64 + 128) {
        sub_1445d2590(a1, a2); return;
    }
    sub_1445d2640(((struct s_1445d56e0_0 *)(*(uint64_u *)(a1->f0xe0_64 + 208)))); return;
}

void sub_144d22870(struct s_144593b30_0 *a1, void *a2)
{
    *(uint32_u *)a2 = f64_to_i32_trunc((double)(int64_t)(uint64_t)(uint32_t)sub_144593b30(a1) * 0.05);
    return;
}

uint64_t sub_144d228a0(struct s_144d228a0_0 *a1, int32_t a2)
{
    uint128_t xmm0;
    struct s_14458ad90_0 *v1;

    v1 = (struct s_14458ad90_0 *)a1->f0xe0_64;
    sub_14458ad90(v1, f64_to_i64_trunc(as_f64((uint64_t)sub_14534a100(insert128(xmm0, as_u64((double)(~(a2 >> 31) & a2)), 0, 64)))));
    return sub_140eb5080(a1);
}

void sub_144d228e0(struct s_144593b60_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_144593b60(a1) + 1;
    return;
}

uint64_t sub_144d22900(struct s_144d22900_0 *a1, int32_t a2)
{
    sub_14458ad40(((struct s_140285030_32 *)(a1->f0xe0_64)), (uint32_t)((a2 < 2 ? 1 : a2) - 1));
    return sub_140eb5080(a1);
}

void sub_144d22930(void *a1, void *a2, void *a3)
{
    *(uint8_t *)a3 = (uint8_t)sub_1445b61f0(a1, a2);
    return;
}

void sub_144d22950(struct s_1445d1480_0 *a1, uint8_t a2)
{
    sub_1445d1480(a1, a2); return;
}

void sub_144d22960(struct s_1445d18d0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_1445d18d0(a1);
    return;
}

void sub_144d22980(struct s_1445d18f0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_1445d18f0(a1);
    return;
}

uint64_t sub_144d229a0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method TextField::sharpnessGet() is not implemented\n");
}

uint64_t sub_144d229c0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method TextField::sharpnessSet() is not implemented\n");
}

void sub_144d229e0(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method TextField::styleSheetGet() is not supported because core dependencies have been removed\n"); return;
}

uint64_t sub_144d22a00(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method TextField::styleSheetSet() is not supported because core dependencies have been removed\n");
}

void sub_144d22a20(struct s_1445d1750_0 *a1, void *a2)
{
    struct s_144d22a20_32 *v1, *v2;
    uint32_t v3, v4;
    uint64_t local_18;

    sub_1445d1750(a1, &local_18);
    v1 = (struct s_144d22a20_32 *)local_18;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    *(ptr_u *)a2 = v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v1, __noarg); return;
    }
    return;
}

void sub_144d22a70(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_1445d2560(a1);
    return;
}

void sub_144d22a90(struct s_140eacf20_0 *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)sub_1445d1460(a1);
    return;
}

void sub_144d22ab0(struct s_140eacef0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = (uint64_t)sub_1445d1440(a1);
    return;
}

uint64_t sub_144d22ad0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method TextField::thicknessGet() is not implemented\n");
}

uint64_t sub_144d22af0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method TextField::thicknessSet() is not implemented\n");
}

void sub_144d22b10(struct s_144d22b10_0 *a1, struct s_141af5030_0 *a2, void *a3, void *a4)
{
    uint8_t v1;
    struct s_144d22b10_32 *v2, *v3;
    uint32_t v4, v5;

    v1 = (uint8_t)sub_141af5030(a2, a3);
    v2 = (struct s_144d22b10_32 *)sub_140d3da50(((struct class_146634c98 *)(a1->f0x218_64)), ((void *)(v1 != 0 ? (uint64_t)"dynamic" : (uint64_t)"input")), ((uint64_t)v1 << 1) + 5, 0);
    v2->f0x18_32 = v2->f0x18_32 + 2;
    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a4));
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    *(ptr_u *)a4 = v2;
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_140d0a190(v2, __noarg); return;
    }
    return;
}

struct s_144d22b90_16 *sub_144d22b90(struct s_144d22b90_0 *a1, void *a2)
{
    struct s_144d22b90_33 *v1;
    struct s_144d22b90_16 *v2;
    struct s_144d22b90_32 *v3;
    uint64_t local_18;

    if ((uint32_t)strcmp(a2, ((void *)("dynamic"))) == 0) {
        v1 = ((struct class_146632c30 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
        if (v1 != NULL) {
            v1->f0xa0_8 = v1->f0xa0_8 | 1;
        }
    } else {
        if ((uint32_t)strcmp(a2, ((void *)("input"))) != 0) {
            v2 = (struct s_144d22b90_16 *)a1->f0xe0_64;
            v2->f0x153_8 = v2->f0x153_8 | 1;
            return v2;
        }
        if ((uint8_t)sub_141af5000(((struct s_140d047b0_32 *)(a1))) == 0) {
            sub_140d0b650(a1, &local_18);
            v3 = (struct s_144d22b90_32 *)local_18;
            if (v3 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v3)));
            }
            v3->f0xa0_8 = v3->f0xa0_8 & 0xfe;
        }
    }
    v2 = (struct s_144d22b90_16 *)a1->f0xe0_64;
    v2->f0x153_8 = v2->f0x153_8 | 1;
    return v2;
}

void sub_144d22c30(uint16_t a1, void *a2)
{
    *(uint8_t *)a2 = (uint8_t)(a1 >> 8) & 1;
    return;
}

uint64_t sub_144d22c40(struct s_144d22c40_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144d22c40_16 *v2;

    v1 = a1->f0xfc_32;
    if (a2 == 0) {
        a1->f0xfc_32 = v1 & 0xfffffeff;
        v2 = ((struct s_1400f3720_67 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
        if (v2 != NULL) {
            v2->f0xa0_8 = v2->f0xa0_8 & 0xfb;
        }
    } else {
        a1->f0xfc_32 = v1 | 0x100;
        v2 = ((struct s_1400f3720_67 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
        if (v2 != NULL) {
            v2->f0xa0_8 = v2->f0xa0_8 | 4;
            return (uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}

void sub_144d22ca0(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = (a1 >> 3) & 1;
    return;
}

uint64_t sub_144d22cb0(struct s_144d22cb0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_141af5000(a1);
    if ((uint8_t)v1 == 0) {
        sub_1445939c0(((struct s_1402bd670_32 *)(a1->f0xe0_64)), ((void *)(*(uint64_u *)*(uint64_u *)a2)));
        a1->f0xfe_8 = a1->f0xfe_8 | 1;
        return sub_140eb5080(((struct class_14663d2d0 *)(a1)));
    }
    return v1;
}

void sub_144d22d00(struct s_144d22d00_0 *a1, void *a2, int32_t a3)
{
    float v1, v2, v3, v4;
    struct s_144d22d00_33 *v5;
    void *v6;
    uint32_t v7, v8, v9, v10;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint8_t local_58[24];
    uint8_t local_38[24];

    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_1445946e0(((struct s_140285030_32 *)(*(uint64_u *)(a1->f0x88_64 + 224))), ((struct s_1409a05a0_42 *)(local_a8)), (int64_t)a3) == 0) {
        return;
    }
    v1 = *(float_u *)local_a8;
    v2 = *(float_u *)&local_a8[4];
    v3 = *(float_u *)&local_a8[8];
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)local_98 = 4;
    *(double_u *)&local_98[16] = (double)(v1 * 0.05f);
    *(uint32_u *)local_78 = 4;
    v4 = *(float_u *)&local_a8[12];
    *(double_u *)&local_78[16] = (double)(v2 * 0.05f);
    *(uint32_u *)local_58 = 4;
    *(double_u *)&local_58[16] = (double)((v3 - v1) * 0.05f);
    v5 = (struct s_144d22d00_33 *)a1->f0x40_64;
    v6 = (void *)v5->f0x3d0_64;
    *(uint32_u *)local_38 = 4;
    *(double_u *)&local_38[16] = (double)((v4 - v2) * 0.05f);
    sub_140d04910(((struct s_1402bc1e0_32 *)(v5)), a2, v6, 4, ((uint64_t)(local_98)));
    v7 = *(uint32_u *)local_38;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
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

void sub_144d22e90(struct s_144593c80_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3;

    v1 = sub_14534a100(a4);
    v2 = insert128(v1, as_u32((float)as_f64((uint64_t)v1)), 0, 32);
    v3 = sub_14534a100(a3);
    *(uint32_u *)a2 = (uint32_t)sub_144593c80(a1, insert128(v3, as_u32((float)as_f64((uint64_t)v3)), 0, 32), v2);
    return;
}

void sub_144d22ef0(struct s_144d22ef0_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 0) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_140d0a990(((struct class_146632c50 *)(*(uint64_u *)(a1->f0xe0_64 + 16))), (uint32_t)a3);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d22f20(void *a1)
{
    VCALL(a1, 1)(a1, 2, "The method TextField::getImageReference() is not implemented\n"); return;
}

void sub_144d22f40(struct s_14053c1f0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1;

    v1 = sub_14534a100(a4);
    *(uint32_u *)a2 = (uint32_t)sub_144594330(a1, insert128(v1, as_u32((float)as_f64((uint64_t)v1)), 0, 32));
    return;
}

void sub_144d22f70(struct s_144d22f70_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 0) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_140d0b130(((struct s_140285030_32 *)(a1->f0xe0_64)), (uint32_t)a3);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d22fa0(struct s_144d22fa0_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 0) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_144594410(((struct s_140285030_32 *)(a1->f0xe0_64)), (uint32_t)a3, 0);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d22fd0(struct s_144d22fd0_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1, v2, v3, v4;
    double v5, v6;
    struct s_144d22fd0_33 *v7;
    struct s_141126d90_0 *v8;
    struct s_144d22fd0_34 *v9;
    uint32_t v10, v11, v12, v13, v14, v15;
    uint64_t local_118;
    uint8_t local_108[24];
    uint64_t local_f0;
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];
    uint8_t local_20[16];

    if ((uint8_t)sub_144594600(((struct s_140285030_32 *)(*(uint64_u *)(a1->f0x88_64 + 224))), a3, ((struct s_14013b5a0_40 *)(local_108))) == 0) {
        return;
    }
    v1 = *(uint32_u *)&local_108[4];
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_48[8] = 0;
    v2 = *(uint32_u *)&local_108[8];
    *(uint32_u *)local_e8 = 4;
    v3 = *(uint32_u *)&local_108[12];
    *(double_u *)&local_e8[16] = (double)v2 * 0.05;
    *(uint32_u *)local_c8 = 4;
    v4 = *(uint32_u *)local_108;
    *(double_u *)&local_c8[16] = (double)v3 * 0.05;
    *(uint32_u *)local_a8 = 4;
    *(double_u *)&local_a8[16] = (double)v1 * 0.05;
    v5 = (double)*(int32_u *)&local_108[20];
    *(uint32_u *)local_88 = 4;
    *(double_u *)&local_88[16] = v5 * 0.05;
    *(uint32_u *)local_68 = 4;
    *(double_u *)&local_68[16] = (double)v4 * 0.05;
    v6 = (double)*(int32_u *)&local_108[16];
    v7 = (struct s_144d22fd0_33 *)a1->f0x40_64;
    v8 = (struct s_141126d90_0 *)v7->f0x1c8_64;
    *(uint32_u *)local_48 = 4;
    *(ptr_u *)local_20 = ((ptr_u)("flash.text.TextLineMetrics"));
    *(uint64_u *)&local_20[8] = 26;
    *(double_u *)&local_48[16] = v6 * 0.05;
    v9 = (struct s_144d22fd0_34 *)sub_1411db8b0(v7, ((struct s_140045f20_0 *)(local_20)), v8);
    local_f0 = (uint64_t)v9;
    if (v9 == NULL) {
        local_118 = (uint64_t)local_e8;
        v9 = NULL;
    } else {
        v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
        local_118 = (uint64_t)local_e8;
    }
    sub_140d04910(v7, a2, v9, 6, local_118);
    sub_140d04a30(&local_f0);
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
    v14 = *(uint32_u *)local_c8;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    v15 = *(uint32_u *)local_e8;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return;
}

void sub_144d23260(struct s_144d23260_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 0) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_1445943b0(((struct s_140285030_32 *)(a1->f0xe0_64)), (uint32_t)a3);
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144d23290(struct s_144d23290_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v11, *v12;
    struct s_144d23290_35 *v2, *v3, *v7, *v8;
    uint32_t v4, v5, v9, v10, v13;
    uint64_t v6;
    struct class_14663bde0 *v14;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0;
    v1 = (void *)sub_1445944b0(((struct s_140285030_32 *)(*(uint64_u *)(a1->f0x88_64 + 224))), a3, &local_28);
    if (v1 == NULL) {
        v2 = (struct s_144d23290_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536))), ((void *)(&g_14678d1bb)), 0, 0);
        v2->f0x18_32 = v2->f0x18_32 + 2;
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        *(ptr_u *)a2 = v2;
        v5 = v2->f0x18_32;
        v2->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        sub_140ebb920(&local_30);
        sub_140ebf7c0(((struct s_140343780_0 *)(&local_30)), v1, local_28);
        v6 = local_30 & 0xfffffffffffffffc;
        v7 = (struct s_144d23290_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 16) + 536))), ((void *)(v6 + 12)), *(uint64_u *)v6 & 0x7fffffffffffffff);
        v7->f0x18_32 = v7->f0x18_32 + 2;
        v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
        *(ptr_u *)a2 = v7;
        v10 = v7->f0x18_32;
        v7->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v7, __noarg);
        }
        v11 = (void *)(local_30 & 0xfffffffffffffffc);
        v12 = ((char *)(v11)) + 8;
        v13 = atomic_add32((uint64_t)v12, 0xffffffff);
        if (v13 == 1) {
            v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v14->vt->vf12__purecall(v14, v11);
        }
    }
    return;
}

void sub_144d233b0(struct s_144594590_0 *a1, void *a2, int32_t a3)
{
    *(uint32_u *)a2 = (uint32_t)sub_144594590(a1, (int64_t)a3);
    return;
}

void sub_144d233d0(struct s_144d233d0_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    struct s_144d233d0_32 *v1;
    int32_t v2, v3;
    void *v4;
    struct s_144d233d0_33 *v5;
    uint64_t local_b0;
    uint8_t local_a8[38];
    uint8_t local_80[80];

    v1 = (struct s_144d233d0_32 *)a1->f0x40_64;
    local_b0 = 0;
    v2 = a3 == -1 ? 0 : a3;
    v3 = a4 != -1 ? a4 : 2147483647;
    sub_140d04910(v1, &local_b0, ((void *)(v1->f0x3d8_64)), 0, 0);
    if (v2 <= v3) {
        v4 = *(ptr_u *)(v1->f0x300_64 + 16);
        sub_140eaf3a0(((struct s_140ead6a0_1 *)(local_80)), ((void *)(VCALL(v4, 47)(v4))));
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)&local_a8[8] = 1;
        *(uint128_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[30] = 0;
        sub_141618700(((struct class_146632c50 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 224) + 16))), ((uint64_t)(local_80)), ((struct s_140eb2a30_32 *)(local_a8)), (int64_t)v2, (int64_t)v3);
        v5 = (struct s_144d233d0_33 *)local_b0;
        sub_144d21a60(((struct s_144d21a60_0 *)(v5)), ((struct s_144d21a60_1 *)(local_a8)), ((struct s_144d21a60_2 *)(local_80)));
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(local_a8)));
        sub_140eaf320(((struct s_140eaf320_0 *)(local_80)));
    } else {
        v5 = (struct s_144d233d0_33 *)local_b0;
    }
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1445dbb40(a2);
    *(ptr_u *)a2 = v5;
    sub_1445dbb40(&local_b0);
    return;
}

uint64_t sub_144d23500(struct s_144d23500_0 *a1, void *a2)
{
    uint64_t v1, v8, v9, v11, v12, v18;
    struct s_144d23500_33 *v2;
    struct s_144d23500_34 *v3;
    struct s_144d23500_35 *v4;
    bool v5, v10, v19;
    uint32_t v6, v20, v22;
    struct s_144d23500_38 *v7;
    struct class_14663bde0 *v13;
    int64_t v14;
    void *v15;
    struct s_144d23500_36 *v16;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v23;
    uint64_t local_850;
    uint8_t local_848[2056];

    v1 = sub_141af5000(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v2 = ((struct class_146632c50 *)(*(ptr_u *)(a1->f0xe0_64 + 16)));
    v3 = (struct s_144d23500_34 *)v2->f0x38_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = (struct s_144d23500_35 *)v2->f0x30_64;
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    v6 = (uint32_t)sub_140d42760(((struct s_140d42660_33 *)(*(uint64_u *)a2)));
    v7 = ((struct s_140d0a4c0_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0xe0_64 + 208) + 16)));
    v8 = v7->f0x38_64;
    v9 = v7->f0x40_64;
    v10 = v8 < v9;
    v11 = v10 ? v8 : v9;
    v12 = v10 ? v9 : v8;
    if (v6 > 1023) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14 = v6 + 1;
        v15 = (void *)v13->vt->vf10__purecall(v13, v14 << 1, 0);
        v16 = ((struct s_140d42660_33 *)(*(ptr_u *)a2));
        local_850 = (uint64_t)v3;
        sub_140eb5b50(v15, v14, v16->f0x0_64, 0xffffffffffffffff);
        sub_1445d23f0(a1, v15, v11, v12);
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = (struct s_144d23500_34 *)local_850;
        v17->vt->vf12__purecall(v17, v15);
    } else {
        sub_140eb5b50(local_848, 1024, *(uint64_u *)*(uint64_u *)a2, 0xffffffffffffffff);
        sub_1445d23f0(a1, local_848, v11, v12);
    }
    v18 = v6 + v11;
    sub_140d0a4c0(((struct class_146639240 *)(*(uint64_u *)(a1->f0xe0_64 + 208))), v18, 0);
    if (!v5) {
        sub_140eb85d0(((struct class_146632c30 *)(a1->f0xe0_64)), v4, v11, v18);
    }
    v19 = v3 == NULL;
    if (!v19) {
        sub_140ead580(((struct class_146632c30 *)(a1->f0xe0_64)), ((struct s_140eaede0_1 *)(v3)), v11, v18);
    }
    v1 = sub_140eb5080(((struct class_14663d2d0 *)(a1)));
    if (!v5) {
        v20 = v4->f0x8_32;
        v4->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v4)));
            v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v1 = v21->vt->vf12__purecall(v21, v4);
        }
    }
    if (!v19) {
        v22 = v3->f0x8_32;
        v3->f0x8_32 = v22 - 1;
        if (v22 == 1) {
            sub_140eaf320(v3);
            v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v1 = v23->vt->vf12__purecall(v23, v3);
        }
    }
    return v1;
}

uint64_t sub_144d236d0(struct s_144d236d0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v5, v8, v9, v24;
    uint32_t v2, v11, v14, v16, v27, v29;
    int32_t v3;
    uint8_t v4;
    struct s_144d236d0_33 *v6;
    struct s_144d236d0_34 *v7;
    struct s_144d236d0_35 *v10;
    struct class_14663bde0 *v12;
    struct s_144d236d0_36 *v13;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v18;
    int64_t v19;
    void *v20;
    struct s_144d236d0_32 *v21;
    struct class_14663bde0 *v22;
    struct s_144d236d0_37 *v23;
    bool v25, v26;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v30;
    uint64_t local_870;
    uint64_t local_868;
    uint64_t local_860;
    uint64_t local_858;
    uint64_t local_850;
    uint64_t local_848;

    v1 = sub_141af5000(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (uint32_t)sub_140d42760(((struct s_140d42660_33 *)(*(uint64_u *)a4)));
    v3 = a3 | a2;
    v4 = v3 < 0;
    v5 = a3 - a2;
    if (((a3 < a2) | v4) != 0) {
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | v4;
    }
    v6 = (struct s_144d236d0_33 *)a1->f0xe0_64;
    local_858 = v5;
    v7 = (struct s_144d236d0_34 *)v6->f0x10_64;
    v8 = sub_140ebea30(((void *)(v7->f0x18_64)), v7->f0x20_64);
    v9 = a2;
    local_860 = v8;
    if (v8 <= v9) {
        v10 = (struct s_144d236d0_35 *)v7->f0x38_64;
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v11 = v10->f0x8_32;
            v10->f0x8_32 = v11 + 1;
            if (v11 == -1) {
                sub_140eaf320(v10);
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v12->vt->vf12__purecall(v12, v10);
                v7 = ((struct class_146632c50 *)(*(ptr_u *)(a1->f0xe0_64 + 16)));
            }
        }
        v13 = (struct s_144d236d0_36 *)v7->f0x30_64;
        if (v13 == NULL) goto L_b15;
    } else {
        sub_144593920(v7, &local_848, &local_850, v9);
        v10 = (struct s_144d236d0_35 *)local_848;
        if (v10 != NULL) {
            v14 = v10->f0x8_32;
            v10->f0x8_32 = v14 + 1;
            if (v14 == -1) {
                sub_140eaf320(v10);
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v15->vt->vf12__purecall(v15, v10);
            }
        }
        v13 = (struct s_144d236d0_36 *)local_850;
        if (v13 == NULL) goto L_b15;
    }
    v16 = v13->f0x8_32;
    v13->f0x8_32 = v16 + 1;
    if (v16 == -1) {
        sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v13)));
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, v13);
    }
L_b15:
    if (!(v2 > 1023)) {
        sub_140eb5b50(&local_848, 1024, *(uint64_u *)*(uint64_u *)a4, 0xffffffffffffffff);
        sub_1445d23f0(a1, &local_848, v9, a3);
    } else {
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_870 = v9;
        v19 = v2 + 1;
        v20 = (void *)v18->vt->vf10__purecall(v18, v19 << 1, 0);
        v21 = ((struct s_140d42660_33 *)(*(ptr_u *)a4));
        v9 = local_870;
        local_868 = (uint64_t)v10;
        sub_140eb5b50(v20, v19, v21->f0x0_64, 0xffffffffffffffff);
        sub_1445d23f0(a1, v20, v9, a3);
        v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10 = (struct s_144d236d0_35 *)local_868;
        v22->vt->vf12__purecall(v22, v20);
    }
    v23 = ((struct class_146639240 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = v2 + (local_860 - local_858);
        if (v23->f0x38_64 > v24) {
            sub_140d0a4c0(v23, v24, 0);
        }
    }
    v25 = v13 == NULL;
    if (!v25) {
        sub_140eb85d0(((struct class_146632c30 *)(a1->f0xe0_64)), v13, v9, v2 + a2);
    }
    v26 = v10 == NULL;
    if (!v26) {
        sub_140ead580(((struct class_146632c30 *)(a1->f0xe0_64)), ((struct s_140eaede0_1 *)(v10)), v9, v2 + a2);
    }
    v1 = sub_140eb5080(((struct class_14663d2d0 *)(a1)));
    if (!v25) {
        v27 = v13->f0x8_32;
        v13->f0x8_32 = v27 - 1;
        if (v27 == 1) {
            sub_140eb2cc0(((struct s_140eb2cc0_0 *)(v13)));
            v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v1 = v28->vt->vf12__purecall(v28, v13);
        }
    }
    if (__builtin_expect(!!(!v26), 0)) {
        v29 = v10->f0x8_32;
        v10->f0x8_32 = v29 - 1;
        if (v29 == 1) {
            sub_140eaf320(v10);
            v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v1 = v30->vt->vf12__purecall(v30, v10);
        }
    }
    return v1;
}

uint64_t sub_144d23970(struct s_140d0a380_0 *a1, int32_t a2, int32_t a3)
{
    return ((uint64_t)(sub_140d0a380(a1, (int64_t)a2, (int64_t)a3)));
}

struct class_146739880 *class_146739880::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t sub_144d239b0(uint64_t a1, uint64_t a2, struct s_144d239b0_2 *a3, uint64_t a4)
{
    struct s_144d239b0_32 *v1;
    struct s_144d239b0_34 *v2;
    struct s_144d239b0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d239b0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d21690(*(uint32_u *)(v1->f0x88_64 + 252), &local_18);
    v2 = (struct s_144d239b0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d239b0_35 *)local_20;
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

void sub_144d23a30(uint64_t a1, struct s_144d23a30_1 *a2, struct s_144d23a30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d23a30_33 *v1;

    v1 = (struct s_144d23a30_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d216a0(((struct s_1401fc5c0_39 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d23a60(uint64_t a1, struct s_144d23a60_1 *a2, struct s_144d23a60_2 *a3, uint64_t a4)
{
    struct s_144d23a60_32 *v1;
    struct s_144d23a60_34 *v2;
    struct s_144d23a60_39 *v3;
    struct s_144d23a60_40 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d23a60_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d216c0(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 16) + 536))), *(uint8_t *)(*(uint64_u *)(v1->f0x88_64 + 224) + 334), &local_10);
    v3 = (struct s_144d23a60_39 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d23a60_39 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d23a60_40 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d23af0(uint64_t a1, struct s_144d23af0_1 *a2, struct s_144d23af0_2 *a3, uint64_t a4)
{
    struct s_144d23af0_32 *v1;
    struct s_144d23af0_34 *v2;
    struct s_144d23af0_35 *v3;
    struct s_144d23af0_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d23af0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d21730(((struct s_144d21730_0 *)(v1->f0x40_64)), ((struct s_144d21730_1 *)(v1->f0x88_64)), &local_10);
    v3 = (struct s_144d23af0_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d23af0_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d23af0_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d23b70(uint64_t a1, struct s_144d23b70_1 *a2, struct s_144d23b70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d23b70_35 *v1;
    struct s_144d23b70_32 *v2;
    void *v3, *v4;
    struct s_144d23b70_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d23b70_35 *)a6;
    v2 = (struct s_144d23b70_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d23b70_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d217f0(((struct class_14663d2d0 *)(v5->f0x88_64)), ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d23b70_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d23bf0(uint64_t a1, uint64_t a2, struct s_144d23bf0_2 *a3, uint64_t a4)
{
    struct s_144d23bf0_32 *v1;
    struct s_144d23bf0_35 *v2;
    struct s_144d23bf0_36 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d23bf0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d21950(*(uint32_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 324), &local_18);
    v2 = (struct s_144d23bf0_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d23bf0_36 *)local_20;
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

void sub_144d23c70(uint64_t a1, struct s_144d23c70_1 *a2, struct s_144d23c70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d23c70_33 *v1;

    v1 = (struct s_144d23c70_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d21960(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d23ca0(uint64_t a1, uint64_t a2, struct s_144d23ca0_2 *a3, uint64_t a4)
{
    struct s_144d23ca0_32 *v1;
    struct s_144d23ca0_35 *v2;
    struct s_144d23ca0_36 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d23ca0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d21970(*(uint32_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 324), &local_18);
    v2 = (struct s_144d23ca0_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d23ca0_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d23d30(uint64_t a1, struct s_144d23d30_1 *a2, struct s_144d23d30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d23d30_33 *v1;

    v1 = (struct s_144d23d30_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d21980(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d23d60(uint64_t a1, uint64_t a2, struct s_144d23d60_2 *a3, uint64_t a4)
{
    struct s_144d23d60_32 *v1;
    struct s_144d23d60_35 *v2;
    struct s_144d23d60_36 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d23d60_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d21950(*(uint32_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 320), &local_18);
    v2 = (struct s_144d23d60_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d23d60_36 *)local_20;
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

void sub_144d23de0(uint64_t a1, struct s_144d23de0_1 *a2, struct s_144d23de0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d23de0_33 *v1;

    v1 = (struct s_144d23de0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d21990(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d23e10(uint64_t a1, uint64_t a2, struct s_144d23e10_2 *a3, uint64_t a4)
{
    struct s_144d23e10_32 *v1;
    struct s_144d23e10_35 *v2;
    struct s_144d23e10_36 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d23e10_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d21970(*(uint32_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 320), &local_18);
    v2 = (struct s_144d23e10_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d23e10_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d23ea0(uint64_t a1, struct s_144d23ea0_1 *a2, struct s_144d23ea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d23ea0_33 *v1;

    v1 = (struct s_144d23ea0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d219a0(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d23ed0(uint64_t a1, uint64_t a2, struct s_144d23ed0_2 *a3, uint64_t a4)
{
    struct s_144d23ed0_32 *v1;
    struct s_144d23ed0_34 *v2;
    struct s_144d23ed0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d23ed0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d219b0(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_18);
    v2 = (struct s_144d23ed0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d23ed0_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d23f50(uint64_t a1, uint64_t a2, struct s_144d23f50_2 *a3, uint64_t a4)
{
    struct s_144d23f50_32 *v1;
    struct s_144d23f50_33 *v2;
    struct s_144d23f50_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d23f50_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d219d0(((struct s_1445d1850_0 *)(v1->f0x88_64)), &local_18);
    v2 = (struct s_144d23f50_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d23f50_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d23fd0(uint64_t a1, uint64_t a2, struct s_144d23fd0_2 *a3, uint64_t a4)
{
    struct s_144d23fd0_32 *v1;
    struct s_144d23fd0_34 *v2;
    struct s_144d23fd0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d23fd0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d219f0((uint8_t)*(uint32_u *)(v1->f0x88_64 + 252), &local_18);
    v2 = (struct s_144d23fd0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d23fd0_35 *)local_20;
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

void sub_144d24050(uint64_t a1, struct s_144d24050_1 *a2, struct s_144d24050_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24050_33 *v1;

    v1 = (struct s_144d24050_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d21a00(((struct s_1401fc5c0_39 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

void sub_144d24080(uint64_t a1, uint64_t a2, struct s_144d24080_2 *a3, uint64_t a4)
{
    struct s_144d24080_32 *v1;
    struct s_144d24080_35 *v2;
    struct s_144d24080_37 *v3;
    struct s_140ea9f40_0 *v4;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d24080_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    v2 = ((struct s_144d24080_35 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 16)));
    sub_144d21a20(((struct s_144d21a20_0 *)(v1->f0x40_64)), ((struct s_144d21a60_1 *)(v2->f0x30_64)), ((struct s_144d21a60_2 *)(v2->f0x38_64)), &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v3 = (struct s_144d24080_37 *)local_10;
    v4 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v3;
    if (v3 != NULL) {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v4, v3);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

uint64_t sub_144d24120(uint64_t a1, uint64_t a2, struct s_144d24120_2 *a3, uint64_t a4)
{
    struct s_144d24120_32 *v1;
    struct s_144d24120_34 *v2;
    struct s_144d24120_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d24120_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22570((uint8_t)*(uint32_u *)(v1->f0x88_64 + 252), &local_18);
    v2 = (struct s_144d24120_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24120_35 *)local_20;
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

void sub_144d241a0(uint64_t a1, struct s_144d241a0_1 *a2, struct s_144d241a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d241a0_33 *v1;

    v1 = (struct s_144d241a0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d22580(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d241d0(uint64_t a1, uint64_t a2, struct s_144d241d0_2 *a3, uint64_t a4)
{
    struct s_144d241d0_32 *v1;
    struct s_144d241d0_35 *v2;
    struct s_144d241d0_36 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d241d0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d225e0(*(uint8_t *)(*(uint64_u *)(v1->f0x88_64 + 224) + 334), &local_18);
    v2 = (struct s_144d241d0_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d241d0_36 *)local_20;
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

void sub_144d24250(uint64_t a1, struct s_144d24250_1 *a2, struct s_144d24250_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24250_34 *v1;

    v1 = (struct s_144d24250_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d225f0(((struct s_140231120_37 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 136) + 224))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d24280(uint64_t a1, struct s_144d24280_1 *a2, struct s_144d24280_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d24280_32 *v1;
    struct s_144d24280_34 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d24280_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = (uint64_t)a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    v3 = ((char *)((void *)v2)) + 72;
    local_28 = (uint64_t)v3;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v4 = sub_144d22610(((void *)(*(uint64_u *)(v1->f0x40_64 + 56))));
    if (a2->f0xb8_8 == 0) {
        v4 = sub_1412c7770(a4, &local_28);
    }
    v5 = v2->f0x60_32;
    v2->f0x60_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(((struct s_1402bd670_32 *)(v3)), __noarg)));
    }
    return v4;
}

uint64_t sub_144d24300(uint64_t a1, struct s_144d24300_1 *a2, struct s_144d24300_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24300_36 *v1;
    struct s_144d24300_32 *v2;
    void *v3, *v4;
    struct s_144d24300_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d24300_36 *)a6;
    v2 = (struct s_144d24300_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d24300_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d22630(((void *)(*(uint64_u *)(v5->f0x40_64 + 56))));
        a2 = (struct s_144d24300_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d24380(uint64_t a1, struct s_144d24380_1 *a2, struct s_144d24380_2 *a3, uint64_t a4)
{
    struct s_144d24380_32 *v1;
    struct s_144d24380_34 *v2;
    struct s_144d24380_35 *v3;
    struct s_144d24380_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d24380_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d22650(((struct s_1445d17d0_0 *)(v1->f0x88_64)), &local_10);
    v3 = (struct s_144d24380_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d24380_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d24380_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d243f0(uint64_t a1, struct s_144d243f0_1 *a2, struct s_144d243f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d243f0_35 *v1;
    struct s_144d243f0_32 *v2;
    void *v3, *v4;
    struct s_144d243f0_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d243f0_35 *)a6;
    v2 = (struct s_144d243f0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d243f0_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d226a0(((struct s_140d047b0_32 *)(v5->f0x88_64)), v2, ((uint64_t)(a3)));
        a2 = (struct s_144d243f0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d24470(uint64_t a1, uint64_t a2, struct s_144d24470_2 *a3, uint64_t a4)
{
    struct s_144d24470_32 *v1;
    struct s_144d24470_35 *v2;
    struct s_144d24470_36 *v3;
    struct s_144d24470_37 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24470_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    v2 = ((struct s_140059e60_1 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 16)));
    sub_144d226d0(((void *)(v2->f0x18_64)), v2->f0x20_64, &local_18);
    v3 = (struct s_144d24470_36 *)local_28;
    if (v3->f0xb8_8 != 0) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144d24470_37 *)local_20;
    v5 = local_18;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

uint64_t sub_144d24500(uint64_t a1, uint64_t a2, struct s_144d24500_2 *a3, uint64_t a4)
{
    struct s_144d24500_32 *v1;
    struct s_144d24500_35 *v2;
    struct s_144d24500_36 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24500_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(*(uint32_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 192), &local_18);
    v2 = (struct s_144d24500_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24500_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d24590(uint64_t a1, struct s_144d24590_1 *a2, struct s_144d24590_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24590_33 *v1;

    v1 = (struct s_144d24590_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d226f0(((struct s_144d226f0_0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d245c0(uint64_t a1, uint64_t a2, struct s_144d245c0_2 *a3, uint64_t a4)
{
    struct s_144d245c0_32 *v1;
    struct s_144d245c0_34 *v2;
    struct s_144d245c0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d245c0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22710(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_18);
    v2 = (struct s_144d245c0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d245c0_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d24640(uint64_t a1, uint64_t a2, struct s_144d24640_2 *a3, uint64_t a4)
{
    struct s_144d24640_32 *v1;
    struct s_144d24640_34 *v2;
    struct s_144d24640_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24640_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22740(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_18);
    v2 = (struct s_144d24640_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24640_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d246c0(uint64_t a1, uint64_t a2, struct s_144d246c0_2 *a3, uint64_t a4)
{
    struct s_144d246c0_32 *v1;
    struct s_144d246c0_34 *v2;
    struct s_144d246c0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d246c0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22760((uint8_t)*(uint32_u *)(v1->f0x88_64 + 252), &local_18);
    v2 = (struct s_144d246c0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d246c0_35 *)local_20;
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

void sub_144d24740(uint64_t a1, struct s_144d24740_1 *a2, struct s_144d24740_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24740_33 *v1;

    v1 = (struct s_144d24740_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d22770(((struct s_1401fc5c0_39 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d24770(uint64_t a1, uint64_t a2, struct s_144d24770_2 *a3, uint64_t a4)
{
    struct s_144d24770_32 *v1;
    struct s_144d24770_35 *v2;
    struct s_144d24770_36 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d24770_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22570(*(uint8_t *)(*(uint64_u *)(v1->f0x88_64 + 224) + 334), &local_18);
    v2 = (struct s_144d24770_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24770_36 *)local_20;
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

uint64_t sub_144d247f0(uint64_t a1, uint64_t a2, struct s_144d247f0_2 *a3, uint64_t a4)
{
    struct s_144d247f0_32 *v1;
    struct s_144d247f0_34 *v2;
    struct s_144d247f0_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d247f0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22790(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_18);
    v2 = (struct s_144d247f0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d247f0_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d24870(uint64_t a1, struct s_144d24870_1 *a2, struct s_144d24870_2 *a3, uint64_t a4)
{
    struct s_144d24870_32 *v1;
    struct s_144d24870_34 *v2;
    struct s_144d24870_37 *v3;
    struct s_144d24870_38 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d24870_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d227b0(((struct s_144d227b0_0 *)(v1->f0x40_64)), ((struct s_14002eb40_36 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 208))), &local_10);
    v3 = (struct s_144d24870_37 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d24870_37 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d24870_38 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d248f0(uint64_t a1, struct s_144d248f0_1 *a2, struct s_144d248f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d248f0_32 *v1;
    struct s_144d248f0_33 *v2;
    struct s_144d248f0_34 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d248f0_32 *)a6;
    v2 = (struct s_144d248f0_33 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d248f0_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d22840(((struct class_14663d2d0 *)(v2->f0x88_64)), &local_10);
        a2 = (struct s_144d248f0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v3, ((uint64_t)(a2))); return;
    }
    return;
}

uint64_t sub_144d24990(uint64_t a1, uint64_t a2, struct s_144d24990_2 *a3, uint64_t a4)
{
    struct s_144d24990_32 *v1;
    struct s_144d24990_34 *v2;
    struct s_144d24990_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24990_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22870(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_18);
    v2 = (struct s_144d24990_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24990_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d24a10(uint64_t a1, struct s_144d24a10_1 *a2, struct s_144d24a10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24a10_33 *v1;

    v1 = (struct s_144d24a10_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d228a0(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d24a40(uint64_t a1, uint64_t a2, struct s_144d24a40_2 *a3, uint64_t a4)
{
    struct s_144d24a40_32 *v1;
    struct s_144d24a40_34 *v2;
    struct s_144d24a40_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24a40_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d228e0(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_18);
    v2 = (struct s_144d24a40_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24a40_35 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d24ac0(uint64_t a1, struct s_144d24ac0_1 *a2, struct s_144d24ac0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24ac0_33 *v1;

    v1 = (struct s_144d24ac0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d22900(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d24af0(uint64_t a1, uint64_t a2, struct s_144d24af0_2 *a3, uint64_t a4)
{
    struct s_144d24af0_32 *v1;
    struct s_144d24af0_33 *v2;
    struct s_144d24af0_35 *v3;
    struct s_144d24af0_36 *v4;
    uint8_t v5;
    uint32_t v6, v7;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d24af0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    v2 = (struct s_144d24af0_33 *)v1->f0x88_64;
    sub_144d22930(((void *)(v2->f0xd8_64)), ((void *)(*(uint64_u *)(v2->f0xe0_64 + 208))), &local_18);
    v3 = (struct s_144d24af0_35 *)local_28;
    if (v3->f0xb8_8 != 0) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144d24af0_36 *)local_20;
    v5 = local_18;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) + 1;
    v4->f0x0_32 = v7;
    v4->f0x10_8 = v5;
    return v7;
}

void sub_144d24b80(uint64_t a1, struct s_144d24b80_1 *a2, struct s_144d24b80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d24b80_33 *v1;

    v1 = (struct s_144d24b80_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d22950(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d24bb0(uint64_t a1, uint64_t a2, struct s_144d24bb0_2 *a3, uint64_t a4)
{
    struct s_144d24bb0_32 *v1;
    struct s_144d24bb0_35 *v2;
    struct s_144d24bb0_36 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24bb0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22960(((struct class_146639240 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 208))), &local_18);
    v2 = (struct s_144d24bb0_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24bb0_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d24c40(uint64_t a1, uint64_t a2, struct s_144d24c40_2 *a3, uint64_t a4)
{
    struct s_144d24c40_32 *v1;
    struct s_144d24c40_35 *v2;
    struct s_144d24c40_36 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24c40_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22980(((struct class_146639240 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 208))), &local_18);
    v2 = (struct s_144d24c40_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24c40_36 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d24cd0(uint64_t a1, struct s_144d24cd0_1 *a2, struct s_144d24cd0_2 *a3, struct s_144d24cd0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d229a0(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56))));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if (__builtin_expect(!!((v2 & 0x1e) > 9), 0)) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) | 4;
    a4->f0x0_32 = v3;
    a4->f0x10_64 = 0xfff8000000000000;
    return v3;
}

void sub_144d24d40(uint64_t a1, struct s_144d24d40_1 *a2, struct s_144d24d40_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d229c0(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

void sub_144d24d60(uint64_t a1, struct s_144d24d60_1 *a2, struct s_144d24d60_2 *a3, struct s_140ea9f40_0 *a4)
{
    struct s_144d24d60_32 *v1;
    uint8_t local_38[24];
    uint64_t local_20;

    v1 = (struct s_144d24d60_32 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(ptr_u *)&local_38[16] = a4;
    local_20 = 0;
    sub_144d229e0(((void *)(*(uint64_u *)(v1->f0x40_64 + 56))));
    if (a2->f0xb8_8 == 0) {
        *(uint64_u *)local_38 = 0;
        sub_140ea9f40(a4, 0);
        sub_1445dbb40(local_38);
    }
    sub_1445dbb40(&local_20);
    return;
}

void sub_144d24dd0(uint64_t a1, struct s_144d24dd0_1 *a2, struct s_144d24dd0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d22a00(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

uint64_t sub_144d24df0(uint64_t a1, struct s_144d24df0_1 *a2, struct s_144d24df0_2 *a3, uint64_t a4)
{
    struct s_144d24df0_32 *v1;
    struct s_144d24df0_34 *v2;
    struct s_144d24df0_35 *v3;
    struct s_144d24df0_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d24df0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d22a20(((struct s_1445d1750_0 *)(v1->f0x88_64)), &local_10);
    v3 = (struct s_144d24df0_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d24df0_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d24df0_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d24e60(uint64_t a1, uint64_t a2, struct s_144d24e60_2 *a3, uint64_t a4)
{
    struct s_144d24e60_32 *v1;
    struct s_144d24e60_37 *v2;
    struct s_144d24e60_38 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d24e60_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22a70(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x88_64 + 224) + 16) + 56) + 64), &local_18);
    v2 = (struct s_144d24e60_37 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24e60_38 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d24ef0(uint64_t a1, uint64_t a2, struct s_144d24ef0_2 *a3, uint64_t a4)
{
    struct s_144d24ef0_32 *v1;
    struct s_144d24ef0_34 *v2;
    struct s_144d24ef0_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d24ef0_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d22a90(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_20);
    v2 = (struct s_144d24ef0_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24ef0_35 *)local_28;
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

uint64_t sub_144d24f90(uint64_t a1, uint64_t a2, struct s_144d24f90_2 *a3, uint64_t a4)
{
    struct s_144d24f90_32 *v1;
    struct s_144d24f90_34 *v2;
    struct s_144d24f90_35 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d24f90_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d22ab0(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_20);
    v2 = (struct s_144d24f90_34 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d24f90_35 *)local_28;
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

uint64_t sub_144d25030(uint64_t a1, struct s_144d25030_1 *a2, struct s_144d25030_2 *a3, struct s_144d25030_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d22ad0(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56))));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if (__builtin_expect(!!((v2 & 0x1e) > 9), 0)) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) | 4;
    a4->f0x0_32 = v3;
    a4->f0x10_64 = 0xfff8000000000000;
    return v3;
}

void sub_144d250a0(uint64_t a1, struct s_144d250a0_1 *a2, struct s_144d250a0_2 *a3)
{
    if (a2->f0xb8_8 == 0) {
        sub_144d22af0(((void *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 64) + 56)))); return;
    }
    return;
}

uint64_t sub_144d250c0(uint64_t a1, struct s_144d250c0_1 *a2, struct s_144d250c0_2 *a3, uint64_t a4)
{
    struct s_144d250c0_32 *v1;
    struct s_144d250c0_34 *v2;
    struct s_144d250c0_36 *v3;
    struct s_144d250c0_38 *v4;
    struct s_144d250c0_39 *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d250c0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    v3 = (struct s_144d250c0_36 *)v1->f0x88_64;
    sub_144d22b10(((struct s_140bd7660_34 *)(*(uint64_u *)(v1->f0x40_64 + 16))), ((struct class_146568df0 *)(v3->f0xd8_64)), ((void *)(*(uint64_u *)(v3->f0xe0_64 + 208))), &local_10);
    v4 = (struct s_144d250c0_38 *)local_20;
    if (v4->f0xb8_8 == 0) {
        v4 = (struct s_144d250c0_38 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v5 = (struct s_144d250c0_39 *)local_10;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        return ((uint64_t)(sub_140d0a190(v5, __noarg)));
    }
    return (uint64_t)v4;
}

uint64_t sub_144d25150(uint64_t a1, struct s_144d25150_1 *a2, struct s_144d25150_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25150_35 *v1;
    struct s_144d25150_32 *v2;
    void *v3, *v4;
    struct s_144d25150_34 *v5;
    uint32_t v6;

    v1 = (struct s_144d25150_35 *)a6;
    v2 = (struct s_144d25150_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d25150_34 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d22b90(((struct class_14663d2d0 *)(v5->f0x88_64)), ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d25150_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d251d0(uint64_t a1, uint64_t a2, struct s_144d251d0_2 *a3, uint64_t a4)
{
    struct s_144d251d0_32 *v1;
    struct s_144d251d0_34 *v2;
    struct s_144d251d0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d251d0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22c30((uint16_t)*(uint32_u *)(v1->f0x88_64 + 252), &local_18);
    v2 = (struct s_144d251d0_34 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d251d0_35 *)local_20;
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

void sub_144d25250(uint64_t a1, struct s_144d25250_1 *a2, struct s_144d25250_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25250_33 *v1;

    v1 = (struct s_144d25250_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d22c40(((struct s_144d22c40_0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d25280(uint64_t a1, uint64_t a2, struct s_144d25280_2 *a3, uint64_t a4)
{
    struct s_144d25280_32 *v1;
    struct s_144d25280_35 *v2;
    struct s_144d25280_36 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d25280_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d22ca0(*(uint8_t *)(*(uint64_u *)(v1->f0x88_64 + 224) + 334), &local_18);
    v2 = (struct s_144d25280_35 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d25280_36 *)local_20;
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

uint64_t sub_144d25300(uint64_t a1, struct s_144d25300_1 *a2, struct s_144d25300_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25300_32 *v1;
    struct s_144d25300_33 *v2;
    struct s_144d25300_34 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d25300_32 *)a6;
    v2 = (struct s_144d25300_33 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d25300_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        v2 = (struct s_144d25300_33 *)sub_144d22cb0(((struct s_140d047b0_32 *)(v2->f0x88_64)), &local_10);
        a2 = (struct s_144d25300_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v3, ((uint64_t)(a2)))));
    }
    return (uint64_t)v2;
}

void sub_144d253a0(uint64_t a1, struct s_144d253a0_1 *a2, struct s_144d253a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d253a0_32 *v1;
    struct s_144d22d00_0 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_144d253a0_33 *v6;
    struct s_144d253a0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[12];

    v1 = (struct s_144d253a0_32 *)a6;
    v2 = (struct s_144d22d00_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d22d00(v2, local_18, v3);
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

uint64_t sub_144d25440(uint64_t a1, struct s_144d25440_1 *a2, struct s_144d25440_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25440_32 *v1;
    uint8_t v2, v3;
    struct s_144d25440_33 *v4;
    struct s_144d25440_36 *v5;
    uint32_t v6, v7, v8;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d25440_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144d25440_33 *)a6;
        sub_144d22e90(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_28, v4->f0x10_64, v4->f0x30_64);
        v1 = (struct s_144d25440_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v5 = (struct s_144d25440_36 *)local_30;
    v6 = local_28;
    v7 = v5->f0x0_32;
    if ((v7 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v7 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v5)));
        }
    }
    v8 = (v5->f0x0_32 & 0xffffffe0) | 2;
    v5->f0x0_32 = v8;
    v5->f0x10_32 = v6;
    return v8;
}

uint64_t sub_144d254e0(uint64_t a1, struct s_144d254e0_1 *a2, struct s_144d254e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d254e0_32 *v1;
    uint8_t v2, v3;
    struct s_144d254e0_35 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d254e0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d22ef0(((struct s_144d22ef0_0 *)(v1->f0x88_64)), &local_20, *(uint32_u *)(a6 + 16));
        v1 = (struct s_144d254e0_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d254e0_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d25580(uint64_t a1, struct s_144d25580_1 *a2, struct s_144d25580_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25580_32 *v1;
    struct s_144d25580_33 *v2;
    struct s_144d25580_34 *v3;
    uint32_t v4, v9;
    uint8_t v5;
    uint64_t v6;
    void *v7, *v8;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint64_t local_20;

    v1 = (struct s_144d25580_32 *)a6;
    v2 = (struct s_144d25580_33 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a4;
    *(uint64_u *)local_30 = 0;
    v3 = (struct s_144d25580_34 *)v1->f0x10_64;
    v4 = v1->f0x0_32 & 0x1f;
    v5 = v4 == 12;
    v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    if (!(((v3 == NULL) & v5) != 1)) {
        v8 = *(ptr_u *)(a2->f0x10_64 + 536);
        v7 = ((char *)(v8)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v8)) + 128));
    } else {
        v7 = ((char *)((void *)v3)) + 24;
    }
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    *(ptr_u *)&local_30[8] = v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d22f20(((void *)(*(uint64_u *)(v2->f0x40_64 + 56))));
        v6 = __clobbered_rdx;
    }
    v9 = v3->f0x18_32;
    v3->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v3, v6);
    }
    if (a2->f0xb8_8 == 0) {
        local_20 = 0;
        sub_140ea9f40(a4, 0);
        sub_140ea94a0(&local_20);
    }
    sub_140ea94a0(local_30);
    return;
}

uint64_t sub_144d25660(uint64_t a1, struct s_144d25660_1 *a2, struct s_144d25660_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25660_32 *v1;
    uint8_t v2, v3;
    struct s_144d25660_36 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d25660_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d22f40(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_28, a3, *(uint64_u *)(a6 + 48));
        v1 = (struct s_144d25660_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d25660_36 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

uint64_t sub_144d25700(uint64_t a1, struct s_144d25700_1 *a2, struct s_144d25700_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25700_32 *v1;
    uint8_t v2, v3;
    struct s_144d25700_35 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d25700_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d22f70(((struct s_144d22d00_32 *)(v1->f0x88_64)), &local_20, *(uint32_u *)(a6 + 16));
        v1 = (struct s_144d25700_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d25700_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

uint64_t sub_144d257a0(uint64_t a1, struct s_144d257a0_1 *a2, struct s_144d257a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d257a0_32 *v1;
    uint8_t v2, v3;
    struct s_144d257a0_35 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d257a0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d22fa0(((struct s_144d22d00_32 *)(v1->f0x88_64)), &local_20, *(uint32_u *)(a6 + 16));
        v1 = (struct s_144d257a0_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d257a0_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d25840(uint64_t a1, struct s_144d25840_1 *a2, struct s_144d25840_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25840_32 *v1;
    struct s_144d22fd0_0 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    struct s_144d25840_33 *v6;
    struct s_144d25840_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[12];

    v1 = (struct s_144d25840_32 *)a6;
    v2 = (struct s_144d22fd0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d22fd0(v2, local_18, v3);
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

uint64_t sub_144d258e0(uint64_t a1, struct s_144d258e0_1 *a2, struct s_144d258e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d258e0_32 *v1;
    uint8_t v2, v3;
    struct s_144d258e0_35 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d258e0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d23260(((struct s_144d22d00_32 *)(v1->f0x88_64)), &local_20, *(uint32_u *)(a6 + 16));
        v1 = (struct s_144d258e0_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d258e0_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

uint64_t sub_144d25980(uint64_t a1, struct s_144d25980_1 *a2, struct s_144d25980_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25980_32 *v1;
    struct s_144d23290_0 *v2;
    struct s_144d25980_34 *v3;
    uint32_t v4, v9;
    uint8_t v5;
    uint64_t v6;
    struct s_144d25980_35 *v7;
    struct s_144d25980_36 *v8;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[12];

    v1 = (struct s_144d25980_32 *)a6;
    v2 = (struct s_144d23290_0 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    } else {
        sub_144d23290(v2, local_18, v4);
        v7 = (struct s_144d25980_35 *)local_28;
        v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0xb8_8;
        a2 = (struct s_144d25980_1 *)__clobbered_rdx;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v6 = sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        a2 = (struct s_144d25980_1 *)__clobbered_rdx;
    }
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        return ((uint64_t)(sub_140d0a190(v8, ((uint64_t)(a2)))));
    }
    return v6;
}

uint64_t sub_144d25a10(uint64_t a1, struct s_144d25a10_1 *a2, struct s_144d25a10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25a10_32 *v1;
    uint8_t v2, v3;
    struct s_144d25a10_36 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d25a10_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d233b0(((struct s_140285030_32 *)(*(uint64_u *)(v1->f0x88_64 + 224))), &local_20, *(uint32_u *)(a6 + 16));
        v1 = (struct s_144d25a10_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d25a10_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d25ab0(uint64_t a1, struct s_144d25ab0_1 *a2, struct s_144d25ab0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25ab0_32 *v1;
    struct s_144d233d0_0 *v2;
    uint32_t v3, v4;
    uint8_t v5, v6;
    struct s_144d25ab0_33 *v7;
    struct s_144d25ab0_34 *v8;
    struct s_140ea9f40_0 *v9;
    uint8_t local_38[24];
    uint8_t local_20[20];

    v1 = (struct s_144d25ab0_32 *)a6;
    v2 = (struct s_144d233d0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = v1->f0x10_32;
    *(uint32_u *)&local_20[8] = v3;
    v4 = v1->f0x30_32;
    *(uint32_u *)&local_20[16] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d233d0(v2, local_20, v3, v4);
        v7 = ((struct s_140adf960_34 *)(*(ptr_u *)&local_38[8]));
        v6 = v7->f0xb8_8;
    }
    if ((v6 & 1) != 0) {
        sub_1445dbb40(local_20);
        return;
    }
    v8 = ((struct class_14663e700 *)(*(ptr_u *)local_20));
    v9 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_38[16]));
    *(ptr_u *)local_38 = v8;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v9, v8);
    sub_1445dbb40(local_38);
    sub_1445dbb40(local_20);
    return;
}

uint64_t sub_144d25b50(uint64_t a1, struct s_144d25b50_1 *a2, struct s_144d25b50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25b50_32 *v1;
    struct s_144d25b50_33 *v2;
    struct s_144d25b50_34 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d25b50_32 *)a6;
    v2 = (struct s_144d25b50_33 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d25b50_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        v2 = (struct s_144d25b50_33 *)sub_144d23500(((struct s_140d047b0_32 *)(v2->f0x88_64)), &local_10);
        a2 = (struct s_144d25b50_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v3, ((uint64_t)(a2)))));
    }
    return (uint64_t)v2;
}

uint64_t sub_144d25bf0(uint64_t a1, struct s_144d25bf0_1 *a2, struct s_144d25bf0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25bf0_32 *v1;
    struct s_144d25bf0_33 *v2;
    uint32_t v3, v4, v9;
    struct s_144d25bf0_34 *v5;
    void *v6, *v7;
    uint64_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d25bf0_32 *)a6;
    v2 = (struct s_144d25bf0_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = v1->f0x10_32;
    local_20 = v3;
    v4 = v1->f0x30_32;
    local_18 = v4;
    v5 = (struct s_144d25bf0_34 *)v1->f0x50_64;
    if (((v5 == NULL) & ((v1->f0x40_32 & 0x1f) == 12)) != 1) {
        v6 = ((char *)((void *)v5)) + 24;
    } else {
        v7 = *(ptr_u *)(a2->f0x10_64 + 536);
        v6 = ((char *)(v7)) + 152;
        v5 = ((struct s_1402bd670_32 *)(((char *)(v7)) + 128));
    }
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    local_10 = (uint64_t)v5;
    if (a2->f0xb8_8 != 0) {
        v8 = v3;
    } else {
        a2 = (struct s_144d25bf0_1 *)sub_144d236d0(((struct s_140d047b0_32 *)(v2->f0x88_64)), v3, v4, &local_10);
        v8 = __clobbered_rdx;
    }
    v9 = v5->f0x18_32;
    v5->f0x18_32 = v9 - 1;
    if (__builtin_expect(!!(v9 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v5, v8)));
    }
    return (uint64_t)a2;
}

void sub_144d25ca0(uint64_t a1, struct s_144d25ca0_1 *a2, struct s_144d25ca0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d25ca0_33 *v1;

    v1 = (struct s_144d25ca0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d23970(((struct class_14663d2d0 *)(*(uint64_u *)(a3->f0x10_64 + 136))), v1->f0x10_32, v1->f0x30_32); return;
    }
    return;
}
