#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/contextMenu.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047cf0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d41880.h"
#include "americas/src/sub_story/game/control/controllerIdx.h"
#include "americas/src/sub_story/game/network/network_144d438a0.h"
#include "americas/src/sub_story/game/text/text_144d43a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/controlKey.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void *sub_144d6c1b0(void *a1, struct s_144d6c1b0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673f9a0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_42(((struct class_14663eae8 *)(a2)), ((struct s_140df03f0_2 *)(&g_146733778)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673f9a0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673f9a0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146733778)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_39(v2);
    }
    return a1;
}

uint64_t class_14673f3e0::vf28(uint64_t a2, struct s_144d6c260_2 *a3, uint64_t a4)
{
    struct s_144d6c260_32 *v1;
    struct s_144d6c260_33 *v2;
    struct s_144d6c260_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d6c260_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x84_8, &local_18);
    v2 = (struct s_144d6c260_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c260_34 *)local_20;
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

void sub_144d6c2e0(uint64_t a1, struct s_144d6c2e0_1 *a2, struct s_144d6c2e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6c2e0_32 *v1;

    v1 = (struct s_144d6c2e0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6d230(((struct s_1401648f0_34 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d6c300(uint64_t a1, uint64_t a2, struct s_144d6c300_2 *a3, uint64_t a4)
{
    struct s_144d6c300_32 *v1;
    struct s_144d6c300_33 *v2;
    struct s_144d6c300_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d6c300_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d6d220((uint8_t)v1->f0x80_32, &local_18);
    v2 = (struct s_144d6c300_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c300_34 *)local_20;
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

void sub_144d6c380(uint64_t a1, struct s_144d6c380_1 *a2, struct s_144d6c380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6c380_32 *v1;

    v1 = (struct s_144d6c380_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6d200(((struct s_140096f50_193 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d6c3a0(uint64_t a1, struct s_144d6c3a0_1 *a2, struct s_144d6c3a0_2 *a3, struct s_144d6c3a0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d6d1e0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56))));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a4)));
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) | 2;
    a4->f0x0_32 = v3;
    a4->f0x10_32 = 0;
    return v3;
}

uint64_t sub_144d6c410(uint64_t a1, uint64_t a2, struct s_144d6c410_2 *a3, uint64_t a4)
{
    struct s_144d6c410_32 *v1;
    struct s_144d6c410_33 *v2;
    struct s_144d6c410_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d6c410_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x85_8, &local_18);
    v2 = (struct s_144d6c410_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c410_34 *)local_20;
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

void sub_144d6c490(uint64_t a1, struct s_144d6c490_1 *a2, struct s_144d6c490_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6c490_32 *v1;

    v1 = (struct s_144d6c490_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6d1d0(((struct s_1403d2260_32 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d6c4b0(uint64_t a1, uint64_t a2, struct s_144d6c4b0_2 *a3, uint64_t a4)
{
    struct s_144d6c4b0_32 *v1;
    struct s_144d6c4b0_33 *v2;
    struct s_144d6c4b0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d6c4b0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x60_32, &local_18);
    v2 = (struct s_144d6c4b0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c4b0_34 *)local_20;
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

uint64_t sub_144d6c530(uint64_t a1, uint64_t a2, struct s_144d6c530_2 *a3, uint64_t a4)
{
    struct s_144d6c530_32 *v1;
    struct s_144d6c530_33 *v2;
    struct s_144d6c530_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6c530_32 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d658f0(v1->f0x70_64, &local_20);
    v2 = (struct s_144d6c530_33 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c530_34 *)local_28;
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

void sub_144d6c5c0(uint64_t a1, struct s_144d6c5c0_1 *a2, struct s_144d6c5c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6c5c0_32 *v1;

    v1 = (struct s_144d6c5c0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d6d1b0(((struct s_140218690_34 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d6c5e0(uint64_t a1, struct s_144d6c5e0_1 *a2, struct s_144d6c5e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6c5e0_32 *v1;

    v1 = (struct s_144d6c5e0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d6d190(((struct s_14003d350_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d6c600(uint64_t a1, uint64_t a2, struct s_144d6c600_2 *a3, uint64_t a4)
{
    struct s_144d6c600_32 *v1;
    struct s_144d6c600_33 *v2;
    struct s_144d6c600_34 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d6c600_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140047cf0(v1->f0x86_8, &local_18);
    v2 = (struct s_144d6c600_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c600_34 *)local_20;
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

void sub_144d6c680(uint64_t a1, struct s_144d6c680_1 *a2, struct s_144d6c680_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d6c680_32 *v1;

    v1 = (struct s_144d6c680_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d6d180(((struct s_140606b60_34 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d6c6a0(uint64_t a1, uint64_t a2, struct s_144d6c6a0_2 *a3, uint64_t a4)
{
    struct s_144d6d070_0 *v1;
    struct s_144d6c6a0_32 *v2;
    struct s_144d6c6a0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6d070_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d6d070(v1, &local_20);
    v2 = (struct s_144d6c6a0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c6a0_33 *)local_28;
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

uint64_t sub_144d6c730(uint64_t a1, uint64_t a2, struct s_144d6c730_2 *a3, uint64_t a4)
{
    struct s_144d6cf60_0 *v1;
    struct s_144d6c730_32 *v2;
    struct s_144d6c730_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d6cf60_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d6cf60(v1, &local_20);
    v2 = (struct s_144d6c730_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d6c730_33 *)local_28;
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

uint64_t sub_144d6c7c0(uint64_t a1, struct s_144d6c7c0_1 *a2, struct s_144d6c7c0_2 *a3, uint64_t a4)
{
    struct s_144d6c830_0 *v1;
    struct s_144d6c7c0_33 *v2;
    struct s_144d6c7c0_34 *v3;
    struct s_144d6c7c0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d6c830_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d6c830(v1, ((uint64_t)(&local_10)));
    v3 = (struct s_144d6c7c0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d6c7c0_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d6c7c0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d6c830(struct s_144d6c830_0 *a1, uint64_t a2)
{
    uint64_t v1, v17;
    struct s_144d6c830_35 *v2;
    struct s_144d6c830_36 *v3;
    struct s_144d6c830_37 *v4;
    struct s_144d6c830_38 *v5;
    struct s_144d6c830_39 *v6;
    struct s_144d6c830_40 *v7;
    struct s_144d6c830_41 *v8;
    struct s_144d6c830_42 *v9;
    struct s_144d6c830_43 *v10;
    struct s_144d6c830_44 *v11;
    struct s_144d6c830_45 *v12;
    struct s_144d6c830_46 *v13;
    struct s_144d6c830_47 *v14;
    struct s_144d6c830_48 *v15;
    uint32_t v16, v18, v19, v20, v21, v22, v23, v25, v27, v29, v31, v33, v35, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_144d6c830_49 *v24;
    struct s_144d6c830_50 *v26;
    struct s_144d6c830_51 *v28;
    struct s_144d6c830_52 *v30;
    struct s_144d6c830_53 *v32;
    struct s_144d6c830_54 *v34;
    struct s_144d6c830_55 *v36;
    uint8_t local_2a8[24];
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_260[16];
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_1e8;
    uint32_t local_1c8;
    uint32_t local_1a8;
    uint32_t local_188;
    uint32_t local_168;
    uint32_t local_148;
    uint32_t local_128;
    uint32_t local_108;
    uint32_t local_e8;
    uint32_t local_c8;
    uint32_t local_a8;
    uint32_t local_88;
    uint32_t local_68;

    *(uint32_u *)local_260 = 0;
    *(uint64_u *)&local_260[8] = 0;
    *(ptr_u *)&local_2a8[8] = a1;
    *(uint64_u *)&local_2a8[16] = a2;
    v1 = *(uint64_u *)(a1->f0x28_64 + 152) + 16;
    v2 = (struct s_144d6c830_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("MouseEvent")), 10, 0);
    *(ptr_u *)local_2a8 = v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_208)), local_2a8);
    v3 = (struct s_144d6c830_36 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("type")), 4, 0);
    local_268 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1e8)), &local_268);
    v4 = (struct s_144d6c830_37 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("bubbles")), 7, 0);
    local_270 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1c8)), &local_270);
    v5 = (struct s_144d6c830_38 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("cancelable")), 10, 0);
    local_278 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_1a8)), &local_278);
    v6 = (struct s_144d6c830_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("eventPhase")), 10, 0);
    local_280 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_188)), &local_280);
    v7 = (struct s_144d6c830_40 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localX")), 6, 0);
    local_288 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_168)), &local_288);
    v8 = (struct s_144d6c830_41 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("localY")), 6, 0);
    local_290 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_148)), &local_290);
    v9 = (struct s_144d6c830_42 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageX")), 6, 0);
    local_210 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_128)), &local_210);
    v10 = (struct s_144d6c830_43 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("stageY")), 6, 0);
    local_218 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_108)), &local_218);
    v11 = (struct s_144d6c830_44 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("relatedObject")), 13, 0);
    local_220 = (uint64_t)v11;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_e8)), &local_220);
    v12 = (struct s_144d6c830_45 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("ctrlKey")), 7, 0);
    local_228 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_c8)), &local_228);
    v13 = (struct s_144d6c830_46 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("altKey")), 6, 0);
    local_230 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_a8)), &local_230);
    v14 = (struct s_144d6c830_47 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("shiftKey")), 8, 0);
    local_238 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_88)), &local_238);
    v15 = (struct s_144d6c830_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)v1 + 536))), ((void *)("delta")), 5, 0);
    local_240 = (uint64_t)v15;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_68)), &local_240);
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 != 1) {
        v17 = (uint64_t)&local_240;
    } else {
        sub_140d0a190(v15, ((uint64_t)(&local_240)));
        v17 = __clobbered_rdx;
    }
    v18 = v14->f0x18_32;
    v14->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_140d0a190(v14, v17);
        v17 = __clobbered_rdx;
    }
    v19 = v13->f0x18_32;
    v13->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_140d0a190(v13, v17);
        v17 = __clobbered_rdx;
    }
    v20 = v12->f0x18_32;
    v12->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_140d0a190(v12, v17);
        v17 = __clobbered_rdx;
    }
    v21 = v11->f0x18_32;
    v11->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_140d0a190(v11, v17);
        v17 = __clobbered_rdx;
    }
    v22 = v10->f0x18_32;
    v10->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_140d0a190(v10, v17);
        v17 = __clobbered_rdx;
    }
    v23 = v9->f0x18_32;
    v9->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v9, v17);
        v17 = __clobbered_rdx;
    }
    v24 = (struct s_144d6c830_49 *)local_290;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_140d0a190(v24, v17);
        v17 = __clobbered_rdx;
    }
    v26 = (struct s_144d6c830_50 *)local_288;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v26, v17);
        v17 = __clobbered_rdx;
    }
    v28 = (struct s_144d6c830_51 *)local_280;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_140d0a190(v28, v17);
        v17 = __clobbered_rdx;
    }
    v30 = (struct s_144d6c830_52 *)local_278;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_140d0a190(v30, v17);
        v17 = __clobbered_rdx;
    }
    v32 = (struct s_144d6c830_53 *)local_270;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_140d0a190(v32, v17);
        v17 = __clobbered_rdx;
    }
    v34 = (struct s_144d6c830_54 *)local_268;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_140d0a190(v34, v17);
        v17 = __clobbered_rdx;
    }
    v36 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_2a8));
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_140d0a190(v36, v17);
    }
    sub_144d42710(((struct class_14663e700 *)(*(uint64_u *)&local_2a8[8])), ((uint64_t)(local_260)), 14, ((struct s_140aa0d40_1 *)(&local_208)));
    sub_141126550(((struct s_140aa0d40_1 *)(local_260)), local_2a8, ((void *)(*(uint64_u *)&local_2a8[16])));
    v38 = local_68;
    if ((v38 & 0x1e) >= 10) {
        if ((v38 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
        }
    }
    v39 = local_88;
    if ((v39 & 0x1e) >= 10) {
        if ((v39 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
        }
    }
    v40 = local_a8;
    if ((v40 & 0x1e) >= 10) {
        if ((v40 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_a8)));
        }
    }
    v41 = local_c8;
    if ((v41 & 0x1e) >= 10) {
        if ((v41 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    v42 = local_e8;
    if ((v42 & 0x1e) >= 10) {
        if ((v42 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    v43 = local_108;
    if ((v43 & 0x1e) >= 10) {
        if ((v43 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_108)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_108)));
        }
    }
    v44 = local_128;
    if ((v44 & 0x1e) >= 10) {
        if ((v44 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_128)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_128)));
        }
    }
    v45 = local_148;
    if ((v45 & 0x1e) >= 10) {
        if ((v45 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_148)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_148)));
        }
    }
    v46 = local_168;
    if ((v46 & 0x1e) >= 10) {
        if ((v46 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_168)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_168)));
        }
    }
    v47 = local_188;
    if ((v47 & 0x1e) >= 10) {
        if ((v47 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_188)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_188)));
        }
    }
    v48 = local_1a8;
    if ((v48 & 0x1e) >= 10) {
        if ((v48 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1a8)));
        }
    }
    v49 = local_1c8;
    if ((v49 & 0x1e) >= 10) {
        if ((v49 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1c8)));
        }
    }
    v50 = local_1e8;
    if ((v50 & 0x1e) >= 10) {
        if ((v50 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_1e8)));
        }
    }
    v51 = local_208;
    if ((v51 & 0x1e) >= 10) {
        if ((v51 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_208)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_208)));
        }
    }
    v52 = *(uint32_u *)local_260;
    if ((v52 & 0x1e) >= 10) {
        if ((v52 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_260)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_260)));
        }
    }
    return;
}

void sub_144d6cf60(struct s_144d6cf60_0 *a1, void *a2)
{
    struct s_144d6cf60_32 *v1;
    struct s_144d6cf60_34 *v2;
    struct s_141126d90_0 *v3;
    uint64_t v4;
    uint32_t v5;
    void *v6;
    uint8_t local_68[16];
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = (struct s_144d6cf60_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    *(uint32_u *)local_68 = 0;
    v3 = (struct s_141126d90_0 *)v2->f0x1c8_64;
    *(uint64_u *)&local_68[8] = 0;
    sub_140dc9370(((struct s_140dc9340_0 *)(local_68)), ((struct s_140dc9370_1 *)(v1)));
    v4 = sub_145b19b70(v2, ((struct s_14110be40_32 *)(local_68)), ((void *)("flash.display.DisplayObject")), v3);
    v5 = *(uint32_u *)local_68;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    if ((uint8_t)v4 != 0) {
        v6 = *(ptr_u *)(a1->f0x50_64 + 136);
        sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
        VCALL(v6, 62)(v6, local_68);
        local_40 = v_fconvert64to32x2(*(uint128_u *)(((char *)((void *)a1)) + 112));
        sub_14538ddc0(((struct s_140004b40_0 *)(local_68)), ((struct s_140008a30_3 *)(local_38)), ((struct s_140089a50_32 *)(&local_40)));
        *(double_u *)a2 = (double)(*(float_u *)&local_38[4] * 0.05f);
        return;
    }
    *(uint64_u *)a2 = 0;
    return;
}

void sub_144d6d070(struct s_144d6d070_0 *a1, void *a2)
{
    struct s_144d6d070_32 *v1;
    struct s_144d6d070_34 *v2;
    struct s_141126d90_0 *v3;
    uint64_t v4;
    uint32_t v5;
    void *v6;
    uint8_t local_68[16];
    uint64_t local_40;
    uint32_t local_38;

    v1 = (struct s_144d6d070_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    *(uint32_u *)local_68 = 0;
    v3 = (struct s_141126d90_0 *)v2->f0x1c8_64;
    *(uint64_u *)&local_68[8] = 0;
    sub_140dc9370(((struct s_140dc9340_0 *)(local_68)), ((struct s_140dc9370_1 *)(v1)));
    v4 = sub_145b19b70(v2, ((struct s_14110be40_32 *)(local_68)), ((void *)("flash.display.DisplayObject")), v3);
    v5 = *(uint32_u *)local_68;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    if ((uint8_t)v4 != 0) {
        v6 = *(ptr_u *)(a1->f0x50_64 + 136);
        sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
        VCALL(v6, 62)(v6, local_68);
        local_40 = v_fconvert64to32x2(*(uint128_u *)(((char *)((void *)a1)) + 112));
        sub_14538ddc0(((struct s_140004b40_0 *)(local_68)), ((struct s_140008a30_3 *)(&local_38)), ((struct s_140089a50_32 *)(&local_40)));
        *(double_u *)a2 = (double)(as_f32(local_38) * 0.05f);
        return;
    }
    *(uint64_u *)a2 = 0;
    return;
}

void sub_144d6d180(struct s_144d6d180_0 *a1, uint8_t a2)
{
    a1->f0x86_8 = a2;
    return;
}

double sub_144d6d190(struct s_144d6d190_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = sub_14534a100(a2);
    a1->f0x78_64 = v1;
    return as_f64((uint64_t)v1);
}

double sub_144d6d1b0(struct s_144d6d1b0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = sub_14534a100(a2);
    a1->f0x70_64 = v1;
    return as_f64((uint64_t)v1);
}

void sub_144d6d1d0(struct s_144d6d1d0_0 *a1, uint8_t a2)
{
    a1->f0x85_8 = a2;
    return;
}

uint64_t sub_144d6d1e0(void *a1)
{
    return VCALL(a1, 1)(a1, 2, "The method MouseEvent::clickCountGet() is not implemented\n");
}

int32_t sub_144d6d200(struct s_144d6d200_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = a1->f0x80_32 & 0xfffffffe;
    a1->f0x80_32 = a2 | v1;
    return v1;
}

void sub_144d6d220(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = a1 & 1;
    return;
}

void sub_144d6d230(struct s_144d6d230_0 *a1, uint8_t a2)
{
    a1->f0x84_8 = a2;
    return;
}

struct class_14663e7d0 *class_14663e7d0::ctor_39(struct class_1467288e0 *a2)
{
    this->ctor(((struct class_146727db0 *)(a2)));
    this->vt = ((struct class_14663e7d0_vtbl *)((void *)&g_14663e7d0));
    this->f0x50_64 = (uint64_t)"click";
    this->f0x58_64 = (uint64_t)"contextMenu";
    this->f0x60_64 = (uint64_t)"doubleClick";
    this->f0x68_64 = (uint64_t)"middleClick";
    this->f0x70_64 = (uint64_t)"middleMouseDown";
    this->f0x78_64 = (uint64_t)"middleMouseUp";
    this->f0x80_64 = (uint64_t)"mouseDown";
    this->f0x88_64 = (uint64_t)"mouseMove";
    this->f0x90_64 = (uint64_t)"mouseOut";
    this->f0x98_64 = (uint64_t)"mouseOver";
    this->f0xa0_64 = (uint64_t)"mouseUp";
    this->f0xa8_64 = (uint64_t)"mouseWheel";
    this->f0xb0_64 = (uint64_t)"rightClick";
    this->f0xb8_64 = (uint64_t)"rightMouseDown";
    this->f0xc0_64 = (uint64_t)"rightMouseUp";
    this->f0xc8_64 = (uint64_t)"rollOut";
    this->f0xd0_64 = (uint64_t)"rollOver";
    return this;
}
