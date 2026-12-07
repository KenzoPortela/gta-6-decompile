#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/textInput.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/linkMouseOut.h"
#include "americas/src/sub_story/game/text/text_144d41530.h"
#include "americas/src/sub_story/game/text/text_144d417a0.h"
#include "americas/src/sub_story/game/text/text_144d41880.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/renderer/UncaughtErrorEvent.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void *sub_144d69f50(void *a1, struct s_144d69f50_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146740bb0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_42(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733838)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146740bb0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146740bb0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733838)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 96, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_35(v2);
    }
    return a1;
}

void sub_144d6a000(uint64_t a1, struct s_144d6a000_1 *a2, struct s_144d6a000_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6a000_34 *v1;
    struct s_144d6a000_32 *v2;
    void *v3, *v4;
    struct s_144d6a460_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d6a000_34 *)a6;
    v2 = (struct s_144d6a000_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d6a460_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d6a460(v5, v2);
        a2 = (struct s_144d6a000_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2))); return;
    }
    return;
}

uint64_t sub_144d6a080(uint64_t a1, struct s_144d6a080_1 *a2, struct s_144d6a080_2 *a3, uint64_t a4)
{
    struct s_144d6a0f0_0 *v1;
    struct s_144d6a080_33 *v2;
    struct s_144d6a080_34 *v3;
    struct s_144d6a080_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6a0f0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6a0f0(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d6a080_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d6a080_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d6a080_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d6a0f0(struct s_144d6a0f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v9;
    struct s_144d6a0f0_35 *v2;
    struct s_144d6a0f0_36 *v3;
    struct s_144d6a0f0_37 *v4;
    struct s_144d6a0f0_38 *v5;
    struct s_144d6a0f0_39 *v6;
    struct s_144d6a0f0_40 *v7;
    uint32_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_150 = 0;
    *(uint64_u *)&local_150[8] = 0;
    local_160 = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d6a0f0_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("TextEvent")), 9, 0);
    local_158 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_158);
    v3 = (struct s_144d6a0f0_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_110 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_110);
    v4 = (struct s_144d6a0f0_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_118 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_118);
    v5 = (struct s_144d6a0f0_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_120 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_120);
    v6 = (struct s_144d6a0f0_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_128 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_128);
    v7 = (struct s_144d6a0f0_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("text")), 4, 0);
    local_130 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_130);
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        v9 = (uint64_t)&local_130;
    } else {
        sub_140d0a190(v7, ((uint64_t)(&local_130)));
        v9 = __clobbered_rdx;
    }
    v10 = v6->f0x18_32;
    v6->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v6, v9);
        v9 = __clobbered_rdx;
    }
    v11 = v5->f0x18_32;
    v5->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(v5, v9);
        v9 = __clobbered_rdx;
    }
    v12 = v4->f0x18_32;
    v4->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v4, v9);
        v9 = __clobbered_rdx;
    }
    v13 = v3->f0x18_32;
    v3->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v3, v9);
        v9 = __clobbered_rdx;
    }
    v14 = v2->f0x18_32;
    v2->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v2, v9);
    }
    sub_144d42710(a1, ((uint64_t)(local_150)), 6, ((struct s_140aa0d40_1 *)(&local_108)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_150)), &local_158, ((void *)(local_160)));
    v15 = local_68;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v16 = local_88;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v17 = local_a8;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v18 = local_c8;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v19 = local_e8;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v20 = local_108;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v21 = *(uint32_u *)local_150;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_150)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_150)));
        }
    }
    return;
}

void sub_144d6a460(struct s_144d6a460_0 *a1, struct s_144d6a460_1 *a2)
{
    struct s_144d6a460_1 *v1;
    uint32_t v2;

    a2->f0x18_32 = a2->f0x18_32 + 1;
    v1 = (struct s_144d6a460_1 *)a1->f0x60_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, ((uint64_t)(a2)));
    }
    a1->f0x60_64 = (uint64_t)a2;
    return;
}

struct class_14663e7d0 *class_14663e7d0::ctor_35(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"link";
    this->f0x58_64 = (uint64_t)"textInput";
    return this;
}
