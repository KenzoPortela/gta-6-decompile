#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d43f50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64420.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_1414bf4e0.h"
#include "americas/src/sub_story/game/peds/peds_1414bf620.h"
#include "americas/src/sub_story/game/scene/scene_141584880.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vfx/vfx_141af46c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b38d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/game/network/subString.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"
#include "americas/src/sub_story/game/network/network_145af4db0.h"

void sub_144d43f50(uint64_t a1, struct s_144d43f50_1 *a2, struct s_144d43f50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d43f50_32 *v1;
    struct s_144d43f50_33 *v2;
    struct s_144d468a0_1 *v3;
    struct s_144d43f50_34 *v4;
    void *v5, *v6;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d43f50_32 *)a6;
    v2 = (struct s_144d43f50_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = (struct s_144d468a0_1 *)v1->f0x10_64;
    local_18 = (uint64_t)v3;
    v4 = (struct s_144d43f50_34 *)v1->f0x30_64;
    if (((v4 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v5 = ((char *)((void *)v4)) + 24;
    } else {
        v6 = *(ptr_u *)(a2->f0x10_64 + 536);
        v5 = ((char *)(v6)) + 152;
        v4 = ((struct s_1402bd670_32 *)(((char *)(v6)) + 128));
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    local_10 = (uint64_t)v4;
    if (a2->f0xb8_8 == 0) {
        sub_144d468a0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))), v3, &local_10);
        v3 = (struct s_144d468a0_1 *)__clobbered_rdx;
    }
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v4, ((uint64_t)(v3))); return;
    }
    return;
}

uint64_t sub_144d44000(uint64_t a1, struct s_144d44000_1 *a2, struct s_144d44000_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44000_32 *v1;
    struct s_144d44000_33 *v2;
    struct s_144d44000_35 *v3;
    struct s_144d467e0_2 *v4;
    uint8_t v5, v6;
    struct s_144d44000_37 *v7;
    uint32_t v8;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d44000_32 *)a6;
    v2 = (struct s_144d44000_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d467e0_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d467e0(((struct s_140bd5d80_36 *)(v2->f0x28_64)), local_18, v4);
        v2 = (struct s_144d44000_33 *)local_28;
        v6 = *(uint8_t *)(((char *)((void *)v2)) + 184);
        a2 = (struct s_144d44000_1 *)__clobbered_rdx;
    }
    if ((v6 & 1) == 0) {
        v2 = (struct s_144d44000_33 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        a2 = (struct s_144d44000_1 *)__clobbered_rdx;
    }
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        return ((uint64_t)(sub_140d0a190(v7, ((uint64_t)(a2)))));
    }
    return (uint64_t)v2;
}

void sub_144d44090(uint64_t a1, struct s_144d44090_1 *a2, struct s_144d44090_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44090_32 *v1;
    struct s_144d44090_33 *v2;
    struct s_144d466a0_1 *v3;
    struct s_144d44090_34 *v4;
    void *v5, *v6;
    uint32_t v7;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d44090_32 *)a6;
    v2 = (struct s_144d44090_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = (struct s_144d466a0_1 *)v1->f0x10_64;
    local_18 = (uint64_t)v3;
    v4 = (struct s_144d44090_34 *)v1->f0x30_64;
    if (((v4 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v5 = ((char *)((void *)v4)) + 24;
    } else {
        v6 = *(ptr_u *)(a2->f0x10_64 + 536);
        v5 = ((char *)(v6)) + 152;
        v4 = ((struct s_1402bd670_32 *)(((char *)(v6)) + 128));
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    local_10 = (uint64_t)v4;
    if (a2->f0xb8_8 == 0) {
        sub_144d466a0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v2->f0x28_64 + 152))), v3, &local_10);
        v3 = (struct s_144d466a0_1 *)__clobbered_rdx;
    }
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v4, ((uint64_t)(v3))); return;
    }
    return;
}

uint64_t sub_144d44140(uint64_t a1, struct s_144d44140_1 *a2, struct s_144d44140_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44140_32 *v1;
    struct s_144d44140_33 *v2;
    struct s_144d44140_35 *v3;
    struct s_144d465e0_2 *v4;
    uint8_t v5, v6;
    struct s_144d44140_37 *v7;
    uint32_t v8;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d44140_32 *)a6;
    v2 = (struct s_144d44140_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d465e0_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d465e0(((struct s_140bd5d80_36 *)(v2->f0x28_64)), local_18, v4);
        v2 = (struct s_144d44140_33 *)local_28;
        v6 = *(uint8_t *)(((char *)((void *)v2)) + 184);
        a2 = (struct s_144d44140_1 *)__clobbered_rdx;
    }
    if ((v6 & 1) == 0) {
        v2 = (struct s_144d44140_33 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        a2 = (struct s_144d44140_1 *)__clobbered_rdx;
    }
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        return ((uint64_t)(sub_140d0a190(v7, ((uint64_t)(a2)))));
    }
    return (uint64_t)v2;
}

void sub_144d441d0(uint64_t a1, struct s_144d441d0_1 *a2, struct s_144d441d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d441d0_36 *v1;
    struct s_144d441d0_32 *v2;
    void *v3, *v4;
    struct s_144d441d0_34 *v5;
    struct s_144d46510_1 *v6;
    uint32_t v7;

    v1 = (struct s_144d441d0_36 *)a6;
    v2 = (struct s_144d441d0_32 *)v1->f0x30_64;
    if (((v2 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d441d0_34 *)a3->f0x10_64;
    v6 = (struct s_144d46510_1 *)v1->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        sub_144d46510(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v5->f0x28_64 + 152))), v6, v2);
        a2 = (struct s_144d441d0_1 *)__clobbered_rdx;
    }
    v7 = v2->f0x18_32;
    v2->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v2, ((uint64_t)(a2))); return;
    }
    return;
}

uint64_t sub_144d44260(uint64_t a1, struct s_144d44260_1 *a2, struct s_144d44260_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44260_32 *v1;
    struct s_144d44260_33 *v2;
    struct s_144d44260_35 *v3;
    struct s_144d46460_2 *v4;
    uint8_t v5, v6;
    struct s_144d44260_37 *v7;
    uint32_t v8;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d44260_32 *)a6;
    v2 = (struct s_144d44260_33 *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = (struct s_144d46460_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = v5;
    } else {
        sub_144d46460(((struct s_140bd5d80_36 *)(v2->f0x28_64)), local_18, v4);
        v2 = (struct s_144d44260_33 *)local_28;
        v6 = *(uint8_t *)(((char *)((void *)v2)) + 184);
        a2 = (struct s_144d44260_1 *)__clobbered_rdx;
    }
    if ((v6 & 1) == 0) {
        v2 = (struct s_144d44260_33 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        a2 = (struct s_144d44260_1 *)__clobbered_rdx;
    }
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        return ((uint64_t)(sub_140d0a190(v7, ((uint64_t)(a2)))));
    }
    return (uint64_t)v2;
}

void sub_144d442f0(uint64_t a1, struct s_144d442f0_1 *a2, struct s_144d442f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d442f0_33 *v1;

    v1 = (struct s_144d442f0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d463e0(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d463e0_1 *)(v1->f0x10_64)), v1->f0x30_8); return;
    }
    return;
}

void sub_144d44320(uint64_t a1, struct s_144d44320_1 *a2, struct s_144d44320_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44320_34 *v1;

    v1 = (struct s_144d44320_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d46210(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), ((struct s_141af46c0_33 *)(v1->f0x10_64)), ((struct s_144d46210_2 *)(((char *)((void *)v1)) + 32))); return;
    }
    return;
}

void sub_144d44350(uint64_t a1, struct s_144d44350_1 *a2, struct s_144d44350_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44350_32 *v1;
    struct s_144d44350_33 *v2;
    struct s_144d45be0_1 *v3;
    struct s_144d44350_34 *v4;
    void *v5, *v6;
    struct s_145af4db0_0 *v7;
    uint32_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_144d44350_32 *)a6;
    v2 = (struct s_144d44350_33 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    v3 = (struct s_144d45be0_1 *)v1->f0x10_64;
    local_20 = (uint64_t)v3;
    v4 = (struct s_144d44350_34 *)v1->f0x30_64;
    if (((v4 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v5 = ((char *)((void *)v4)) + 24;
    } else {
        v6 = *(ptr_u *)(a2->f0x10_64 + 536);
        v5 = ((char *)(v6)) + 152;
        v4 = ((struct s_1402bd670_32 *)(((char *)(v6)) + 128));
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    *(ptr_u *)local_18 = v4;
    v7 = (struct s_145af4db0_0 *)v1->f0x50_64;
    *(ptr_u *)&local_18[8] = v7;
    if (a2->f0xb8_8 == 0) {
        sub_144d45be0(((struct s_140bd5d80_36 *)(v2->f0x28_64)), v3, local_18, v7);
        v3 = (struct s_144d45be0_1 *)__clobbered_rdx;
    }
    v8 = v4->f0x18_32;
    v4->f0x18_32 = v8 - 1;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        sub_140d0a190(v4, ((uint64_t)(v3))); return;
    }
    return;
}

void sub_144d44400(uint64_t a1, struct s_144d44400_1 *a2, struct s_144d44400_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44400_33 *v1;

    v1 = (struct s_144d44400_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45b60(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d45b60_1 *)(v1->f0x10_64)), v1->f0x30_8); return;
    }
    return;
}

uint64_t sub_144d44430(uint64_t a1, struct s_144d44430_1 *a2, struct s_144d44430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44430_32 *v1;
    uint8_t v2, v3, v5;
    struct s_144d44430_35 *v4;
    uint32_t v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d44430_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d45af0(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_20, ((struct s_144d45af0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44430_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44430_35 *)local_28;
    v5 = local_20;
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

void sub_144d444c0(uint64_t a1, struct s_144d444c0_1 *a2, struct s_144d444c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d444c0_33 *v1;

    v1 = (struct s_144d444c0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45a70(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d45a70_1 *)(v1->f0x10_64)), v1->f0x30_8); return;
    }
    return;
}

uint64_t sub_144d444f0(uint64_t a1, struct s_144d444f0_1 *a2, struct s_144d444f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d444f0_32 *v1;
    uint8_t v2, v3, v5;
    struct s_144d444f0_35 *v4;
    uint32_t v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d444f0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d459f0(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_20, ((struct s_144d459f0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d444f0_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d444f0_35 *)local_28;
    v5 = local_20;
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

void sub_144d44580(uint64_t a1, struct s_144d44580_1 *a2, struct s_144d44580_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44580_34 *v1;

    v1 = (struct s_144d44580_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45960(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), ((struct s_144d45960_1 *)(v1->f0x10_64)), v1->f0x30_32); return;
    }
    return;
}

uint64_t sub_144d445b0(uint64_t a1, struct s_144d445b0_1 *a2, struct s_144d445b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d445b0_32 *v1;
    uint8_t v2, v3;
    struct s_144d445b0_36 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d445b0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d458e0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_20, ((struct s_144d458e0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d445b0_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d445b0_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d44650(uint64_t a1, struct s_144d44650_1 *a2, struct s_144d44650_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44650_34 *v1;

    v1 = (struct s_144d44650_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45850(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), ((struct s_144d45850_1 *)(v1->f0x10_64)), v1->f0x30_32); return;
    }
    return;
}

uint64_t sub_144d44680(uint64_t a1, struct s_144d44680_1 *a2, struct s_144d44680_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44680_32 *v1;
    uint8_t v2, v3;
    struct s_144d44680_36 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d44680_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d457d0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_20, ((struct s_144d457d0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44680_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44680_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d44720(uint64_t a1, struct s_144d44720_1 *a2, struct s_144d44720_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44720_34 *v1;

    v1 = (struct s_144d44720_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45740(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), ((struct s_144d45740_1 *)(v1->f0x10_64)), v1->f0x30_32); return;
    }
    return;
}

uint64_t sub_144d44750(uint64_t a1, struct s_144d44750_1 *a2, struct s_144d44750_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44750_32 *v1;
    uint8_t v2, v3;
    struct s_144d44750_36 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d44750_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d456c0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_20, ((struct s_144d456c0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44750_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44750_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d447f0(uint64_t a1, struct s_144d447f0_1 *a2, struct s_144d447f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d447f0_34 *v1;

    v1 = (struct s_144d447f0_34 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45630(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152))), ((struct s_144d45630_1 *)(v1->f0x10_64)), v1->f0x30_32); return;
    }
    return;
}

uint64_t sub_144d44820(uint64_t a1, struct s_144d44820_1 *a2, struct s_144d44820_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44820_32 *v1;
    uint8_t v2, v3;
    struct s_144d44820_36 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d44820_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d455b0(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v1->f0x28_64 + 152))), &local_20, ((struct s_144d455b0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44820_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44820_36 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d448c0(uint64_t a1, struct s_144d448c0_1 *a2, struct s_144d448c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d448c0_33 *v1;

    v1 = (struct s_144d448c0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45530(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d45530_1 *)(v1->f0x10_64)), v1->f0x30_8); return;
    }
    return;
}

uint64_t sub_144d448f0(uint64_t a1, struct s_144d448f0_1 *a2, struct s_144d448f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d448f0_32 *v1;
    uint8_t v2, v3;
    struct s_144d448f0_35 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d448f0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d454b0(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_20, ((struct s_144d454b0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d448f0_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d448f0_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d44980(uint64_t a1, struct s_144d44980_1 *a2, struct s_144d44980_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44980_33 *v1;

    v1 = (struct s_144d44980_33 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d45430(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d45430_1 *)(v1->f0x10_64)), v1->f0x30_64); return;
    }
    return;
}

uint64_t sub_144d449b0(uint64_t a1, struct s_144d449b0_1 *a2, struct s_144d449b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d449b0_32 *v1;
    uint8_t v2, v3;
    struct s_144d449b0_35 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d449b0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d453b0(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_28, ((struct s_144d453b0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d449b0_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d449b0_35 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

void sub_144d44a60(uint64_t a1, struct s_144d44a60_1 *a2, struct s_144d44a60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44a60_33 *v1;

    v1 = (struct s_144d44a60_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45330(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d45330_1 *)(v1->f0x10_64)), v1->f0x30_8); return;
    }
    return;
}

uint64_t sub_144d44a90(uint64_t a1, struct s_144d44a90_1 *a2, struct s_144d44a90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44a90_32 *v1;
    uint8_t v2, v3, v5;
    struct s_144d44a90_35 *v4;
    uint32_t v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_144d44a90_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d452c0(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_20, ((struct s_144d452c0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44a90_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44a90_35 *)local_28;
    v5 = local_20;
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

void sub_144d44b20(uint64_t a1, struct s_144d44b20_1 *a2, struct s_144d44b20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44b20_33 *v1;

    v1 = (struct s_144d44b20_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d45240(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d45240_1 *)(v1->f0x10_64)), v1->f0x30_64); return;
    }
    return;
}

uint64_t sub_144d44b50(uint64_t a1, struct s_144d44b50_1 *a2, struct s_144d44b50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44b50_32 *v1;
    uint8_t v2, v3;
    struct s_144d44b50_35 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d44b50_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d451d0(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_28, ((struct s_144d451d0_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44b50_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44b50_35 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

uint64_t sub_144d44c00(uint64_t a1, struct s_144d44c00_1 *a2, struct s_144d44c00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44c00_32 *v1;
    uint8_t v2, v3;
    struct s_144d44c00_35 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d44c00_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d45160(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_28, ((struct s_144d45160_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44c00_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44c00_35 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

void sub_144d44cb0(uint64_t a1, struct s_144d44cb0_1 *a2, struct s_144d44cb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44cb0_33 *v1;

    v1 = (struct s_144d44cb0_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d450d0(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d450d0_1 *)(v1->f0x10_64)), v1->f0x30_64); return;
    }
    return;
}

uint64_t sub_144d44ce0(uint64_t a1, struct s_144d44ce0_1 *a2, struct s_144d44ce0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44ce0_32 *v1;
    uint8_t v2, v3;
    struct s_144d44ce0_35 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d44ce0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d45050(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_28, ((struct s_144d45050_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44ce0_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44ce0_35 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

void sub_144d44d90(uint64_t a1, struct s_144d44d90_1 *a2, struct s_144d44d90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44d90_33 *v1;

    v1 = (struct s_144d44d90_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d44fe0(((struct s_140bd5d80_36 *)(*(uint64_u *)(a3->f0x10_64 + 40))), ((struct s_144d44fe0_1 *)(v1->f0x10_64)), v1->f0x30_64); return;
    }
    return;
}

uint64_t sub_144d44dc0(uint64_t a1, struct s_144d44dc0_1 *a2, struct s_144d44dc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44dc0_32 *v1;
    uint8_t v2, v3;
    struct s_144d44dc0_35 *v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_144d44dc0_32 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d44f70(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_28, ((struct s_144d44f70_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44dc0_32 *)local_38;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44dc0_35 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if (__builtin_expect(!!((v6 & 0x1e) > 9), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x0_32 = v7;
    v4->f0x10_64 = v5;
    return v7;
}

uint64_t sub_144d44e70(uint64_t a1, struct s_144d44e70_1 *a2, struct s_144d44e70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d44e70_32 *v1;
    uint8_t v2, v3;
    struct s_144d44e70_35 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_144d44e70_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_144d44f00(((struct s_140bd5d80_36 *)(v1->f0x28_64)), &local_20, ((struct s_144d44f00_2 *)(*(uint64_u *)(a6 + 16))));
        v1 = (struct s_144d44e70_32 *)local_30;
        v3 = *(uint8_t *)(((char *)((void *)v1)) + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d44e70_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v6 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v4)));
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 3;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_144d44f00(struct s_144d44f00_0 *a1, void *a2, struct s_144d44f00_2 *a3)
{
    struct s_144d44f00_34 *v1;
    struct s_144d44f00_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d44f00_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(a3->f0x88_64 + 224) + 328);
    }
    return;
}

void sub_144d44f70(struct s_144d44f70_0 *a1, void *a2, struct s_144d44f70_2 *a3)
{
    struct s_144d44f70_34 *v1;
    struct s_144d44f70_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d44f70_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(double_u *)a2 = (double)(int32_t)(uint32_t)*(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 224) + 344);
    }
    return;
}

uint64_t sub_144d44fe0(struct s_144d44fe0_0 *a1, struct s_144d44fe0_1 *a2, double a3)
{
    struct s_144d44fe0_34 *v1;
    struct s_144d44fe0_33 *v2;
    struct s_144d44fe0_36 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d44fe0_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d44fe0_33 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d44fe0_33 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = ((struct s_14015e250_0 *)(*(ptr_u *)(a2->f0x88_64 + 224)));
        v2->f0x158_32 = f64_to_i64_trunc(a3);
    }
    return (uint64_t)v2;
}

void sub_144d45050(struct s_144d45050_0 *a1, void *a2, struct s_144d45050_2 *a3)
{
    struct s_144d45050_34 *v1;
    struct s_144d45050_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d45050_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(double_u *)a2 = (double)((float)(int32_t)(uint32_t)*(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 224) + 341) * 0.015686275f);
    }
    return;
}

uint64_t sub_144d450d0(struct s_144d450d0_0 *a1, struct s_144d450d0_1 *a2, double a3)
{
    struct s_144d450d0_34 *v1;
    struct s_144d450d0_33 *v2;
    struct s_144d450d0_36 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d450d0_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d450d0_33 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d450d0_33 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = ((struct s_14019bd50_35 *)(*(ptr_u *)(a2->f0x88_64 + 224)));
        v2->f0x155_8 = f32_to_i32_trunc(f32_fma(f32_max_x86(0.0f, f32_min_x86((float)a3, 4.0f)), 63.75f, 0.5f));
    }
    return (uint64_t)v2;
}

void sub_144d45160(struct s_144d45160_0 *a1, void *a2, struct s_144d45160_2 *a3)
{
    struct s_144d45160_34 *v1;
    struct s_144d45160_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d45160_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(double_u *)a2 = (double)(int32_t)(uint32_t)*(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 224) + 340);
    }
    return;
}

void sub_144d451d0(struct s_144d451d0_0 *a1, void *a2, struct s_144d451d0_2 *a3)
{
    struct s_144d451d0_34 *v1;
    struct s_144d451d0_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d451d0_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(double_u *)a2 = (double)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(a3->f0x88_64 + 224) + 196);
    }
    return;
}

uint64_t sub_144d45240(struct s_144d45240_0 *a1, struct s_144d45240_1 *a2, double a3)
{
    struct s_144d45240_34 *v1;
    struct s_144d45240_33 *v2;
    struct s_144d45240_36 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d45240_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d45240_33 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d45240_33 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = ((struct s_144d45240_33 *)(*(ptr_u *)(a2->f0x88_64 + 224)));
        v2->f0xc4_16 = f64_to_i32_trunc(a3);
        v2->f0x153_8 = v2->f0x153_8 | 1;
    }
    return (uint64_t)v2;
}

void sub_144d452c0(struct s_144d452c0_0 *a1, void *a2, struct s_144d452c0_2 *a3)
{
    struct s_144d452c0_34 *v1;
    struct s_144d452c0_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d452c0_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(uint8_t *)a2 = (*(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 224) + 338) >> 4) & 1;
    }
    return;
}

uint64_t sub_144d45330(struct s_144d45330_0 *a1, struct s_144d45330_1 *a2, uint8_t a3)
{
    struct s_144d45330_33 *v1;
    uint64_t v2;
    struct s_144d45330_35 *v3;
    uint32_t v4;
    void *v5, *v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d45330_33 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
        }
    } else {
        v2 = *(uint64_u *)(a2->f0x88_64 + 224);
        v5 = (void *)(v2 + 338);
        *(uint8_t *)v5 = (a3 << 4) | (*(uint8_t *)v5 & 0xef);
        v6 = (void *)(v2 + 339);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
    }
    return v2;
}

void sub_144d453b0(struct s_144d453b0_0 *a1, void *a2, struct s_144d453b0_2 *a3)
{
    struct s_144d453b0_34 *v1;
    struct s_144d453b0_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d453b0_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(double_u *)a2 = (double)((float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(a3->f0x88_64 + 224) + 332) * 0.05f);
    }
    return;
}

uint64_t sub_144d45430(struct s_144d45430_0 *a1, struct s_144d45430_1 *a2, uint128_t a3)
{
    struct s_144d45430_34 *v1;
    struct s_144d45430_33 *v2;
    struct s_144d45430_36 *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d45430_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d45430_33 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d45430_33 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = a2->f0x88_64 + 224;
        sub_1414bf4e0(((struct class_146568df0 *)(*(uint64_u *)v5)), insert128(a3, as_u32((float)as_f64((uint64_t)a3)), 0, 32));
        v2 = ((struct class_146568df0 *)(*(ptr_u *)v5));
        v2->f0x153_8 = v2->f0x153_8 | 2;
    }
    return (uint64_t)v2;
}

void sub_144d454b0(struct s_144d454b0_0 *a1, void *a2, struct s_144d454b0_2 *a3)
{
    struct s_144d454b0_34 *v1;
    struct s_144d454b0_36 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d454b0_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(uint32_u *)a2 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 224) + 338) >> 3) & 1;
    }
    return;
}

uint64_t sub_144d45530(struct s_144d45530_0 *a1, struct s_144d45530_1 *a2, uint8_t a3)
{
    struct s_144d45530_34 *v1;
    struct s_144d45530_33 *v2;
    struct s_144d45530_36 *v3;
    uint32_t v4;
    uint8_t v5, v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d45530_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d45530_33 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d45530_33 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = ((struct s_141cdeb00_161 *)(*(ptr_u *)(a2->f0x88_64 + 224)));
        v5 = v2->f0x152_8;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v6 = v5 & 0xf7;
        } else {
            v6 = v5 | 8;
        }
        v2->f0x152_8 = v6;
    }
    return (uint64_t)v2;
}

void sub_144d455b0(struct s_144d455b0_0 *a1, void *a2, struct s_144d455b0_2 *a3)
{
    struct s_144d455b0_36 *v1;
    uint32_t v2;
    struct s_144d455b0_34 *v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_140183fc0_32 *)(*(ptr_u *)(*(uint64_u *)(a3->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            *(uint32_u *)a2 = v3->f0x98_32;
        }
    }
    return;
}

void sub_144d45630(struct s_144d45630_0 *a1, struct s_144d45630_1 *a2, uint32_t a3)
{
    struct s_144d45630_36 *v1;
    uint32_t v2;
    struct s_144d45630_34 *v3;
    uint8_t local_20[16];

    if (a2 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_1445d4b90_0 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            v3->f0x98_32 = a3;
            sub_1445d4b90(v3); return;
        }
    }
    return;
}

void sub_144d456c0(struct s_144d456c0_0 *a1, void *a2, struct s_144d456c0_2 *a3)
{
    struct s_144d456c0_36 *v1;
    uint32_t v2;
    struct s_144d456c0_34 *v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)(a3->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            *(uint32_u *)a2 = v3->f0x9c_32;
        }
    }
    return;
}

void sub_144d45740(struct s_144d45740_0 *a1, struct s_144d45740_1 *a2, uint32_t a3)
{
    struct s_144d45740_36 *v1;
    uint32_t v2;
    struct s_144d45740_34 *v3;
    uint8_t local_20[16];

    if (a2 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_1445d4b90_0 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            v3->f0x9c_32 = a3;
            sub_1445d4b90(v3); return;
        }
    }
    return;
}

void sub_144d457d0(struct s_144d457d0_0 *a1, void *a2, struct s_144d457d0_2 *a3)
{
    struct s_144d457d0_36 *v1;
    uint32_t v2;
    struct s_144d457d0_34 *v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_1400f9670_36 *)(*(ptr_u *)(*(uint64_u *)(a3->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            *(uint32_u *)a2 = v3->f0x90_32;
        }
    }
    return;
}

void sub_144d45850(struct s_144d45850_0 *a1, struct s_144d45850_1 *a2, uint32_t a3)
{
    struct s_144d45850_36 *v1;
    uint32_t v2;
    struct s_144d45850_34 *v3;
    uint8_t local_20[16];

    if (a2 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_1445d4b90_0 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            v3->f0x90_32 = a3;
            sub_1445d4b90(v3); return;
        }
    }
    return;
}

void sub_144d458e0(struct s_144d458e0_0 *a1, void *a2, struct s_144d458e0_2 *a3)
{
    struct s_144d458e0_36 *v1;
    uint32_t v2;
    struct s_144d458e0_34 *v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_140061300_0 *)(*(ptr_u *)(*(uint64_u *)(a3->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            *(uint32_u *)a2 = v3->f0x94_32;
        }
    }
    return;
}

void sub_144d45960(struct s_144d45960_0 *a1, struct s_144d45960_1 *a2, uint32_t a3)
{
    struct s_144d45960_36 *v1;
    uint32_t v2;
    struct s_144d45960_34 *v3;
    uint8_t local_20[16];

    if (a2 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_20);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else if (a1->f0x3f8_8 == 1) {
        v3 = ((struct s_1445d4b90_0 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x88_64 + 224) + 208)));
        if (v3 != NULL) {
            v3->f0x94_32 = a3;
            sub_1445d4b90(v3); return;
        }
    }
    return;
}

void sub_144d459f0(struct s_144d459f0_0 *a1, void *a2, struct s_144d459f0_2 *a3)
{
    struct s_144d459f0_33 *v1;
    struct s_144d459f0_34 *v2;
    uint8_t v3;
    struct s_144d459f0_35 *v4;
    struct s_144d459f0_37 *v5;
    uint32_t v6;
    uint8_t local_20[16];

    if (a3 != NULL) {
        v1 = ((struct s_144d459f0_33 *)(*(ptr_u *)(a3->f0x88_64 + 224)));
        if ((v1->f0x152_8 & 4) != 0) {
            v2 = (struct s_144d459f0_34 *)v1->f0x20_64;
            if (v2 != NULL) {
                v3 = (v2->f0x10_8 >> 4) & 1;
                *(uint8_t *)a2 = v3;
                return;
            }
        }
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    v4 = (struct s_144d459f0_35 *)a1->f0x98_64;
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
    sub_1445daf30(v4, local_20);
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    return;
}

uint64_t sub_144d45a70(struct s_144d45a70_0 *a1, struct s_144d45a70_1 *a2, uint8_t a3)
{
    struct s_144d45a70_34 *v1;
    struct s_144d45a70_33 *v2;
    struct s_144d45a70_36 *v3;
    uint32_t v4;
    uint8_t v5, v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d45a70_34 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d45a70_33 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d45a70_33 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = ((struct s_141cdeb00_161 *)(*(ptr_u *)(a2->f0x88_64 + 224)));
        v5 = v2->f0x152_8;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v6 = v5 & 0xfb;
        } else {
            v6 = v5 | 4;
        }
        v2->f0x152_8 = v6;
    }
    return (uint64_t)v2;
}

void sub_144d45af0(struct s_144d45af0_0 *a1, void *a2, struct s_144d45af0_2 *a3)
{
    struct s_144d45af0_33 *v1;
    struct s_144d45af0_35 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    if (a3 == NULL) {
        v1 = (struct s_144d45af0_33 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        *(uint8_t *)a2 = (*(uint8_t *)(a3->f0x88_64 + 252) >> 3) & 1;
    }
    return;
}

uint64_t sub_144d45b60(struct s_144d45b60_0 *a1, struct s_144d45b60_1 *a2, uint8_t a3)
{
    struct s_144d45b60_33 *v1;
    struct s_144d45b60_32 *v2;
    struct s_144d45b60_35 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d45b60_33 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d45b60_32 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d45b60_32 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = (struct s_144d45b60_32 *)a2->f0x88_64;
        v5 = v2->f0xfc_32;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v6 = v5 & 0xfffffff7;
        } else {
            v6 = v5 | 8;
        }
        v2->f0xfc_32 = v6;
    }
    return (uint64_t)v2;
}

void sub_144d45be0(struct s_144d45be0_0 *a1, struct s_144d45be0_1 *a2, void *a3, struct s_145af4db0_0 *a4)
{
    struct s_144d45be0_35 *v1;
    struct s_144d45be0_37 *v2;
    uint32_t v3, v18;
    struct s_144d45be0_32 *v4;
    void *v5, *v7, *v9, *v12, *v14, *v17, *v20, *v24, *v26, *v27, *v32;
    struct s_144d45be0_33 *v6;
    int64_t v8, v11, v15;
    uint64_t v10, v16, v30, v33, v37;
    struct s_144d45be0_34 *v13;
    struct class_14663bde0 *v19;
    struct s_144d45be0_39 *v21;
    struct s_144d45be0_40 *v22;
    bool v23;
    struct s_14503e5c0_0 *v25;
    uint8_t v28;
    struct class_14663bde0 *v29;
    struct s_144d45be0_41 *v31;
    struct class_14674ac90 *v34, *v36;
    struct class_14663bde0 *v35;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (struct s_144d45be0_35 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_78)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_78);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        v4 = (struct s_144d45be0_32 *)a2->f0x88_64;
        v5 = (void *)(*(uint64_u *)((char *)(v4) + 0x110));
        if (v5 == NULL) {
            return;
        }
        sub_140d074e0(local_78, ((void *)(*(uint64_u *)*(uint64_u *)a3)));
        v6 = ((struct s_140007210_32 *)(*(ptr_u *)v5));
        v7 = (void *)(*(uint64_u *)local_78 & 0xfffffffffffffffc);
        if (v6 == NULL) {
            v8 = 0xffffffffffffffff;
            v6 = NULL;
        } else {
            v9 = ((char *)(v7)) + 12;
            local_90 = (uint64_t)a4;
            v10 = sub_1454c8ab0(v9, *(uint64_u *)v7 & 0x7fffffffffffffff);
            v11 = v10 & v6->f0x8_64;
            v12 = ((char *)((void *)v6)) + (v11 << 5);
            v13 = ((struct s_140014c50_0 *)(((char *)(v12)) + 16));
            if (v13->f0x0_64 == -2) {
                v8 = 0xffffffffffffffff;
            } else {
                local_88 = (uint64_t)a3;
                if (*(uint64_u *)(((char *)(v12)) + 24) != (uint64_t)v11) {
                    v8 = 0xffffffffffffffff;
                } else {
                    local_80 = (uint64_t)v4;
                    v14 = ((char *)((void *)v6)) + 16;
                    v15 = v11;
                    v8 = v11;
                    for (;;) {
                        if (v15 == v11) {
                            if ((uint32_t)strcmp(((void *)((v13->f0x10_64 & 0xfffffffffffffffc) + 12)), v9) == 0) break;
                        }
                        v8 = v13->f0x0_64;
                        if (v8 == -1) break;
                        v13 = ((struct s_140014c50_0 *)(((char *)(v14)) + (v8 << 5)));
                        v15 = *(uint64_u *)(((char *)((void *)v13)) + 8);
                    }
                    v4 = (struct s_144d45be0_32 *)local_80;
                }
                a3 = (void *)local_88;
            }
            a4 = (struct s_145af4db0_0 *)local_90;
        }
        v16 = v8 > -1 ? (uint64_t)v6 + (v8 << 5) + 32 : 0;
        v17 = ((char *)(v7)) + 8;
        v18 = atomic_add32((uint64_t)v17, 0xffffffff);
        if (v18 == 1) {
            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v19->vt->vf12__purecall(v19, v7);
        }
        if (v8 < 0) {
            return;
        }
        v20 = *(ptr_u *)(v16 + 8);
        if (__builtin_expect(!!(a4 != NULL), 0)) {
            v21 = (struct s_144d45be0_39 *)sub_145af4db0(a4);
            v22 = (struct s_144d45be0_40 *)VCALL(v4, 68)(v4);
            v23 = v22 == NULL;
            if (!v23) {
                sub_1407d50f0(v22);
            }
            v24 = (void *)v21->f0x18_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v24, 3))(v24)   == 0) {
                v25 = (struct s_14503e5c0_0 *)VCALL(&v22->f0x18_64, 3)(((char *)((void *)v22)) + 24, 14);
                if (v25 == NULL) {
                    v26 = ((char *)(v20)) + 48;
                    v27 = NULL;
                    v28 = 1;
                } else {
                    sub_14503e5c0(v25);
                    v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v30 = v29->vt->vf15__purecall(v29, v4);
                    *(uint32_u *)local_78 = 3;
                    *(uint64_u *)&local_78[8] = v30;
                    *(uint64_u *)&local_78[16] = 0x100000001;
                    *(v256_u *)&local_78[24] = v256(0, 0, 0, 0);
                    v31 = (struct s_144d45be0_41 *)VCALL(&v22->f0x18_64, 3)(((char *)((void *)v22)) + 24, 14);
                    v27 = (void *)VCALL(v31, 4)(v31, local_78, v21->f0x18_64);
                    sub_14503e5c0(v31);
                    v26 = ((char *)(v20)) + 48;
                    if (v27 == NULL) {
                        v28 = 1;
                    } else {
                        VCALL(v27, 1)(v27);
                        v28 = 0;
                    }
                }
            } else {
                v27 = (void *)v21->f0x18_64;
                if (v27 == NULL) {
                    v26 = ((char *)(v20)) + 48;
                    v27 = NULL;
                    v28 = 1;
                } else {
                    VCALL(v27, 1)(v27);
                    v26 = ((char *)(v20)) + 48;
                    VCALL(v27, 1)(v27);
                    v28 = 0;
                }
            }
            v32 = *(ptr_u *)v26;
            if (v32 != NULL) {
                VCALL(v32, 2)(v32);
            }
            *(ptr_u *)v26 = v27;
            sub_140eb5080(v4);
            if (v28 == 0) {
                VCALL(v27, 2)(v27);
            }
            if (!v23) {
                sub_140d07710(v22);
            }
        } else {
            v33 = v4->f0xe0_64 + 48;
            v34 = ((struct class_14674ac90 *)(*(ptr_u *)v33));
            if (v34 == NULL) {
                v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v34 = (struct class_14674ac90 *)v35->vt->vf10__purecall(v35, 40, 0);
                v34->f0x8_32 = 1;
                v34->vt = ((struct class_14674ac90_vtbl *)((void *)&g_14674ac90));
                *(uint128_u *)(((char *)((void *)v34)) + 16) = 0;
                v34->f0x20_64 = 0;
                v36 = ((struct class_14674ac90 *)(*(ptr_u *)v33));
                if (v36 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_14503e5c0)(v36, 144);
                }
                *(ptr_u *)v33 = v34;
            }
            v34->vt->vf3(v34, v20);
            v37 = v4->f0xe0_64 + 339;
            *(uint8_t *)v37 = *(uint8_t *)v37 | 2;
            sub_1445d2200(((void *)((*(uint64_u *)((char *)(v4) + 0x110)))), ((void *)(*(uint64_u *)*(uint64_u *)a3)));
            sub_140eb5080(v4);
        }
    }
    return;
}

void *sub_144d45f80(struct s_144d45f80_0 *a1)
{
    struct s_144d45f80_32 *v1, *v8, *v13;
    struct s_144d45f80_36 *v2;
    void *v3, *v7;
    uint32_t v4, v5, v9;
    struct class_14663bde0 *v6;
    uint8_t v10;
    uint64_t v11;
    struct class_14663bde0 *v12;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[24];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_144d45f80_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 6) {
            return (void *)a1->f0x48_64;
        }
    }
    v2 = (struct s_144d45f80_36 *)sub_1445ce640(((struct s_1401856d0_33 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16))));
    if (v2 == NULL) {
        return (void *)a1->f0x48_64;
    }
    v3 = (void *)v2->f0x178_64;
    if (v3 == NULL) {
        return (void *)a1->f0x48_64;
    }
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    VCALL(v3, 2)(v3, local_58);
    if (a1->f0x40_64 == 0) {
        v5 = a1->f0x5c_32;
        v4 = a1->f0x58_32;
        if ((((v4 | v5) > 8191) | (v4 * v5 > 0xffffff)) != 0) {
            return NULL;
        }
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7 = *(ptr_u *)local_58;
        v8 = (struct s_144d45f80_32 *)v6->vt->vf10__purecall(v6, 200, 0);
        v9 = a1->f0x64_32;
        local_64 = v9;
        v10 = a1->f0x60_8;
        *(uint32_u *)local_60 = v4;
        *(uint32_u *)&local_60[4] = v5;
        v11 = VCALL(v7, 16)(v7, v9);
        ((struct class_146630ff0 *)((struct class_146630ff0 *)v8))->ctor_2((uint32_t)v11, local_60, v10, ((uint64_t)(&local_64)), ((uint64_t)(v2)));
    } else {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8 = (struct s_144d45f80_32 *)v12->vt->vf10__purecall(v12, 200, 0);
        ((struct class_146630ff0 *)((struct class_146630ff0 *)v8))->ctor(((void *)(*(uint64_u *)(a1->f0x40_64 + 24))), ((struct s_144564d90_0 *)(v2)));
    }
    v13 = (struct s_144d45f80_32 *)a1->f0x48_64;
    if (v13 != NULL) {
        VCALL(v13, 2)(v13);
    }
    a1->f0x48_64 = (uint64_t)v8;
    return (void *)a1->f0x48_64;
}

struct class_14674a830 *class_14674a830::ctor(void *a2)
{
    struct class_14674a830 *self = this;
    uint64_t v1;
    void *v2, *v5, *v6;
    bool v3;
    uint8_t v4;

    self->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
    self->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
    self->f0x28_32 = 1;
    self->f0x30_64 = 0;
    self->f0x20_64 = (uint64_t)&g_14674aa20;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    self->f0x48_64 = 0;
    self->f0x20_64 = (uint64_t)&g_14674a880;
    sub_140438820(((char *)((void *)self)) + 80);
    self->f0x60_32 = 1;
    if (a2 == NULL) {
        return self;
    }
    v1 = VCALL(a2, 3)(a2, &g_14674a880, &g_14674aa20);
    v2 = (void *)self->f0x18_64;
    v3 = v2 == NULL;
    v4 = ((void *)v2 == &self->f0x20_64) | v3;
    if ((uint32_t)v1 == 0) {
        if (v4 == 0) {
            VCALL(v2, 2)(v2, v4, v3);
        }
        VCALL(a2, 1)(a2);
        v5 = (void *)self->f0x48_64;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
        }
        self->f0x48_64 = (uint64_t)a2;
        self->f0x18_64 = (uint64_t)&self->f0x20_64;
    } else {
        if (v4 == 0) {
            VCALL(v2, 2)(v2, v4, v3);
        }
        self->f0x18_64 = (uint64_t)a2;
        v6 = (void *)self->f0x48_64;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6);
            a2 = (void *)self->f0x18_64;
            self->f0x48_64 = 0;
            if (a2 == NULL) {
                return self;
            }
        }
        VCALL(a2, 1)(a2);
    }
    return self;
}

void sub_144d46210(struct s_144d46210_0 *a1, struct s_144d46210_1 *a2, struct s_144d46210_2 *a3)
{
    struct s_144d46210_32 *v1;
    uint32_t v2, v16;
    struct s_144d46210_33 *v3, *v4;
    void *v5, *v10;
    struct s_1445f1a40_0 *v6;
    uint64_t v7, v8;
    struct s_144d46210_34 *v9;
    struct s_1445f1a40_0 *v11;
    struct s_144d46210_36 *v12;
    struct s_144d46210_37 *v13, *v15;
    struct s_14503e5c0_0 *v14;
    uint8_t local_40[16];

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (struct s_144d46210_32 *)a2->f0x88_64;
        v2 = a3->f0x0_32 & 0x1f;
        if (v2 != 0) {
            if (v2 == 10) {
                v3 = (struct s_144d46210_33 *)a3->f0x10_64;
                if (v3->f0x8_64 + 128 == (uint64_t)v3) goto L_144d46347;
            } else if (v2 == 12) {
                v4 = (struct s_144d46210_33 *)a3->f0x10_64;
                if (v4 == NULL) goto L_144d46347;
                if ((uint8_t)sub_141827150(a1, ((struct s_14110be40_32 *)(a3)), ((struct class_146732990 *)(a1->f0x248_64))) == 0) {
                    if ((a3->f0x0_32 & 0x1f) != 12) {
                        return;
                    }
                    v5 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
                    v6 = (struct s_1445f1a40_0 *)VCALL(v5, 1)(v5);
                    sub_1445f1a40(((struct s_1445f1a40_0 *)(v6 == NULL ? (uint64_t)v6 : (uint64_t)v6 - 56)), a1, a3->f0x0_32, ((void *)(a3->f0x10_64))); return;
                }
                v7 = v4->f0x40_64;
                if (v7 == 0) {
                    return;
                }
                v8 = 0;
                do {
                    v9 = (struct s_144d46210_34 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v4)) + 64)), v8);
                    if ((v9->f0x0_32 & 0x1f) == 12) {
                        v10 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
                        v11 = (struct s_1445f1a40_0 *)VCALL(v10, 1)(v10);
                        sub_1445f1a40(((struct s_1445f1a40_0 *)(v11 == NULL ? (uint64_t)v11 : (uint64_t)v11 - 56)), a1, v9->f0x0_32, ((void *)(v9->f0x10_64)));
                    }
                    v8 = v8 + 1;
                } while (v7 != v8);
                return;
            }
            sub_140ea99f0(v1, local_40);
            v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_40));
            goto L_b15;
        }
    L_144d46347:
        sub_1445b3a00(((struct class_1466379a0 *)(v1)));
        v13 = (struct s_144d46210_37 *)v1->f0xe0_64;
        v14 = (struct s_14503e5c0_0 *)v13->f0x30_64;
        if (v14 == NULL) {
            v15 = v13;
        } else {
            sub_14503e5c0(v14);
            v15 = (struct s_144d46210_37 *)v1->f0xe0_64;
        }
        v13->f0x30_64 = 0;
        v13->f0x153_8 = v13->f0x153_8 | 2;
        v15->f0x153_8 = v15->f0x153_8 | 2;
        sub_140eb5080(((struct class_14663d2d0 *)(v1))); return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_40)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
    sub_1445daf30(a1, local_40);
    v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_40[8]));
L_b15:
    v16 = v12->f0x18_32;
    v12->f0x18_32 = v16 - 1;
    if (v16 != 1) {
        return;
    }
    sub_140d0a190(v12, __noarg);
    return;
}

uint64_t sub_144d463e0(struct s_144d463e0_0 *a1, struct s_144d463e0_1 *a2, uint8_t a3)
{
    struct s_144d463e0_33 *v1;
    struct s_144d463e0_32 *v2;
    struct s_144d463e0_35 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        v1 = (struct s_144d463e0_33 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        v2 = (struct s_144d463e0_32 *)sub_1445daf30(v1, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_144d463e0_32 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = (struct s_144d463e0_32 *)a2->f0x88_64;
        v5 = v2->f0xfc_32;
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v6 = v5 | 0x800;
        } else {
            v6 = v5 & 0xfffff7ff;
        }
        v2->f0xfc_32 = v6;
    }
    return (uint64_t)v2;
}

void sub_144d46460(struct s_144d46460_0 *a1, void *a2, struct s_144d46460_2 *a3)
{
    struct s_144d46460_32 *v1;
    struct s_144d46460_34 *v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = (struct s_144d46460_32 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
        return;
    }
    v4 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 224) + 337) >> 4) & 3;
    if (v4 == 2) {
        v5 = (void *)"fit";
    } else if (v4 != 1) {
        v5 = (void *)"none";
    } else {
        v5 = (void *)"shrink";
    }
    sub_145803600(a2, v5); return;
}

void sub_144d46510(struct s_144d46510_0 *a1, struct s_144d46510_1 *a2, void *a3)
{
    void *v1;
    struct s_144d46510_32 *v2;
    uint64_t v3;
    struct s_144d46510_34 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    if (a2 != NULL) {
        if (a1->f0x3f8_8 != 1) {
            return;
        }
        v1 = *(ptr_u *)a3;
        v2 = (struct s_144d46510_32 *)a2->f0x88_64;
        if ((uint32_t)strcmp(v1, ((void *)("none"))) == 0) {
            v3 = 0;
        } else if ((uint32_t)strcmp(v1, ((void *)("shrink"))) == 0) {
            v3 = 1;
        } else {
            if ((uint32_t)strcmp(v1, ((void *)("fit"))) != 0) {
                sub_140eb5080(v2); return;
            }
            v3 = 2;
        }
        sub_1414bf620(((struct class_146632c30 *)(v2->f0xe0_64)), v3);
        sub_140eb5080(v2); return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
    sub_1445daf30(a1, local_20);
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (__builtin_expect(!!(v5 == 1), 0)) {
        sub_140d0a190(v4, __noarg);
    }
    return;
}

__regs_t sub_144d465e0(struct s_144d465e0_0 *a1, void *a2, struct s_144d465e0_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    struct s_144d465e0_32 *v1;
    uint64_t v2, v8, v9;
    uint128_t v3;
    struct s_144d465e0_34 *v4;
    uint32_t v5;
    void *v6, *v7;
    uint8_t local_20[16];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = (struct s_144d465e0_32 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        ((uint64_t (*)(FD_ANYARGS))sub_1445daf30)(v1, local_20,   &v2,   &v3);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v4, __noarg,   &v3,   &v2);
        }
        return __regs(  v2,   v3);
    }
    v6 = *(ptr_u *)(a3->f0x88_64 + 224);
    if ((*(uint8_t *)(((char *)(v6)) + 334) & 2) == 0) {
        v7 = (void *)"none";
        return __tailcall(sub_145803600(a2, v7));
    }
    v8 = ((uint32_t)*(uint8_t *)(((char *)(v6)) + 337) >> 2) & 3;
    v9 = *(int32_u *)(g_146771c84 + (v8 << 2)) + (uint64_t)g_146771c84;
    switch (v8) {
    case 0:
        break;
    case 1:
        v7 = (void *)"top";
        return __tailcall(sub_145803600(a2, v7));
    case 2:
        v7 = (void *)"bottom";
        return __tailcall(sub_145803600(a2, v7));
    case 3:
        v7 = (void *)"center";
        return __tailcall(sub_145803600(a2, v7));
    default:
        __indirect_jump(__undef64(),   v9,   514,   a2,   g_146771c84,   r9,   r10,   r11);
    }
    v7 = (void *)"none";
    return __tailcall(sub_145803600(a2, v7));
}

void sub_144d466a0(struct s_144d466a0_0 *a1, struct s_144d466a0_1 *a2, void *a3)
{
    struct s_144d466a0_32 *v1;
    uint64_t v2, v7, v9;
    void *v3, *v4, *v5, *v6, *v10, *v11;
    uint8_t v8;
    struct s_144d466a0_34 *v12;
    uint32_t v13;
    uint8_t local_20[16];

    if (a2 != NULL) {
        if (a1->f0x3f8_8 != 1) {
            return;
        }
        v1 = (struct s_144d466a0_32 *)a2->f0x88_64;
        v2 = strcmp(((void *)(*(uint64_u *)*(uint64_u *)a3)), ((void *)("none")));
        v3 = (void *)v1->f0xe0_64;
        if ((uint32_t)v2 == 0) {
            v4 = ((char *)(v3)) + 334;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfd;
            v5 = ((char *)(v3)) + 337;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf3;
        } else {
            sub_144593c60(v3);
            v6 = *(ptr_u *)*(uint64_u *)a3;
            v7 = strcmp(v6, ((void *)("top")));
            if ((uint32_t)v7 == 0) {
                v3 = (void *)v1->f0xe0_64;
                v8 = (*(uint8_t *)(((char *)(v3)) + 337) & 0xf3) | 4;
            } else {
                v9 = strcmp(v6, ((void *)("bottom")));
                if (__builtin_expect(!!((uint32_t)v9 != 0), 0)) {
                    if ((uint32_t)strcmp(v6, ((void *)("center"))) != 0) {
                        sub_140eb5080(v1); return;
                    }
                    v3 = (void *)v1->f0xe0_64;
                    v10 = ((char *)(v3)) + 337;
                    *(uint8_t *)v10 = *(uint8_t *)v10 | 0xc;
                    v11 = ((char *)(v3)) + 339;
                    *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
                    sub_140eb5080(v1); return;
                }
                v3 = (void *)v1->f0xe0_64;
                v8 = (*(uint8_t *)(((char *)(v3)) + 337) & 0xf3) | 8;
            }
            *(uint8_t *)(((char *)(v3)) + 337) = v8;
        }
        v11 = ((char *)(v3)) + 339;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
        sub_140eb5080(v1); return;
    }
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
    sub_1445daf30(a1, local_20);
    v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_140d0a190(v12, __noarg);
    }
    return;
}

__regs_t sub_144d467e0(struct s_144d467e0_0 *a1, void *a2, struct s_144d467e0_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    struct s_144d467e0_32 *v1;
    uint64_t v2, v6, v7;
    uint128_t v3;
    struct s_144d467e0_34 *v4;
    uint32_t v5;
    void *v8;
    uint8_t local_20[16];
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v1 = (struct s_144d467e0_32 *)a1->f0x98_64;
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        ((uint64_t (*)(FD_ANYARGS))sub_1445daf30)(v1, local_20,   &v2,   &v3);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v4, __noarg,   &v3,   &v2);
        }
        return __regs(  v2,   v3);
    }
    v6 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(a3->f0x88_64 + 224) + 337) >> 2) & 3;
    v7 = *(int32_u *)(g_146771c94 + (v6 << 2)) + (uint64_t)g_146771c94;
    switch (v6) {
    case 0:
        v8 = (void *)"none";
        break;
    case 1:
        v8 = (void *)"top";
        break;
    case 2:
        v8 = (void *)"bottom";
        break;
    case 3:
        v8 = (void *)"center";
        break;
    default:
        __indirect_jump(__undef64(),   v7,   514,   a2,   g_146771c94,   r9,   r10,   r11);
    }
    return __tailcall(((void (*)(FD_ANYARGS))sub_145803600)(a2, v8, 148));
}

void sub_144d468a0(struct s_144d468a0_0 *a1, struct s_144d468a0_1 *a2, void *a3)
{
    struct s_144d468a0_34 *v1;
    uint32_t v2, v12, v16;
    struct s_144d468a0_32 *v3;
    struct class_14663bde0 *v4;
    uint64_t v5, v7;
    void *v6, *v9, *v10, *v11, *v14, *v15;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v17;
    struct s_14503e5c0_0 *v18;
    uint8_t local_38[32];

    if (a2 == NULL) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445daf30(a1, local_38);
        v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    } else {
        if (a1->f0x3f8_8 != 1) {
            return;
        }
        v3 = (struct s_144d468a0_32 *)a2->f0x88_64;
        if ((uint8_t)sub_141af5000(v3) != 0) {
            return;
        }
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = v4->vt->vf15__purecall(v4, v3);
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0;
        *(uint64_u *)&local_38[24] = v5;
        sub_144593a70(((struct s_1402bd670_32 *)(v3->f0xe0_64)), ((void *)(*(uint64_u *)*(uint64_u *)a3)), ((uint64_t)(local_38)));
        v3->f0xfe_8 = v3->f0xfe_8 | 1;
        if (*(uint64_u *)&local_38[8] != 0) {
            sub_1445b6750(v3, ((struct s_140045f20_0 *)(local_38)));
        }
        sub_140eb5080(((struct class_14663d2d0 *)(v3)));
        v6 = *(ptr_u *)local_38;
        v7 = *(uint64_u *)&local_38[8];
        if (__builtin_expect(!!(v7 == 0), 1)) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v6);
            return;
        }
        v9 = ((char *)(v6)) + (v7 << 6) - 40;
        do {
            v10 = (void *)(*(uint64_u *)v9 & 0xfffffffffffffffc);
            v11 = ((char *)(v10)) + 8;
            v12 = atomic_add32((uint64_t)v11, 0xffffffff);
            if (v12 == 1) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v10);
            }
            v14 = (void *)(*(uint64_u *)(((char *)(v9)) - 16) & 0xfffffffffffffffc);
            v15 = ((char *)(v14)) + 8;
            v16 = atomic_add32((uint64_t)v15, 0xffffffff);
            if (v16 == 1) {
                v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v17->vt->vf12__purecall(v17, v14);
            }
            v18 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v9)) - 24)));
            if (v18 != NULL) {
                sub_14503e5c0(v18);
            }
            v9 = ((char *)(v9)) - 64;
            v7 = v7 - 1;
        } while (v7 != 0);
        v6 = *(ptr_u *)local_38;
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v6);
    }
    return;
}
