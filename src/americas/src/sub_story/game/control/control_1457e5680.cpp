#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457e5680.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/control/control_1417f8560.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/script/script_14196a050.h"
#include "americas/src/sub_story/game/script/script_14196a080.h"
#include "americas/src/sub_story/game/script/script_14196a0c0.h"
#include "americas/src/sub_story/game/control/control_1419984e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac87d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141fab780.h"
#include "americas/src/sub_story/game/peds/peds_141fab800.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_14225f700.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t class_1462f2250::vf9()
{
    uint64_t v1, v3;
    void *v2;
    struct s_14050c330_0 *v4;
    struct s_1405932b0_0 *v5;
    struct s_140591110_0 *v6;
    struct s_1405932b0_0 *v7;
    uint8_t local_30[16];

    if (__builtin_expect(!!((uint8_t)sub_1457e57c0(this->f0x148_32, ((void *)(this->f0x150_64)), 5) != 0), 1)) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)this)) + 56;
        if (this->f0x181_8 == 0) {
            v3 = sub_1457c2690((__clobbered_rcx & 0xffffffffffffff00) | this->f0x29_8);
            this->vt->vf25__purecall(this, (uint32_t)((v3 & 0xffffffffffffff00) | ((~(uint8_t)v3 | this->f0x17f_8) & 1)));
            this->vt->vf28__purecall(this, local_30);
            v4 = ((struct s_14050c330_0 *)(*(ptr_u *)local_30));
            v5 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_30[8]));
            sub_1405932b0(v5);
            if (__builtin_expect(!!(v5 != NULL && v4 != NULL), 0)) {
                sub_1457e5ab0(this, v4, this->f0x160_32 == 0);
                sub_14196a0c0(((struct s_14150e570_0 *)(v2)), v4, this->f0x160_32);
            }
            this->f0x181_8 = 1;
        }
        this->vt->vf28__purecall(this, local_30);
        v6 = ((struct s_14050c330_0 *)(*(ptr_u *)local_30));
        v7 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_30[8]));
        sub_1405932b0(v7);
        if (__builtin_expect(!!(v7 == NULL || v6 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = sub_1457e5810(((struct s_1457e5810_0 *)(v2)), v6);
        }
    }
    return v1;
}

struct s_140593400_0 *class_1462f6d60::vf28(struct s_140593400_0 *a2)
{
    uint32_t local_14;

    sub_140019da0(this->f0x188_32, &local_14);
    sub_14196a050(a2, local_14);
    return a2;
}

int32_t sub_1457e57c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1457e5870(a1, a2, a3);
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24;
        return sub_140597ea0(*(uint32_u *)(v2 + 24), ((struct s_140597ea0_1 *)(*(uint64_u *)(v2 + 32))));
    }
    return 0;
}

int8_t sub_1457e5810(struct s_1457e5810_0 *a1, struct s_140591110_0 *a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x121_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_14196a080(a2);
        v2 = a1->f0x121_8;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x122_8 != 0), 0)) {
            v3 = 1;
        } else {
            v4 = sub_1457e57c0(a1->f0x110_32, ((void *)(a1->f0x118_64)), 0);
            v3 = (uint8_t)v4 ^ 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1457e5870(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

void class_14658f0c0::vf10()
{
    uint32_t local_14;

    sub_140019da0(this->f0x18_32, &local_14);
    if (__builtin_expect(!!(local_14 != 0x4bcd2941), 0)) {
        sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff6220a6); return;
    }
    return;
}

void class_1462f2250::vf10()
{
    void *v1;
    struct s_1405932b0_0 *v2;
    uint8_t local_20[16];

    this->vt->vf28__purecall(this, local_20);
    v1 = *(ptr_u *)local_20;
    v2 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_20[8]));
    sub_1405932b0(v2);
    if (__builtin_expect(!!(v2 != NULL && v1 != NULL), 1)) {
        sub_1457e59b0(v1);
    }
    return;
}

void sub_1457e59b0(void *a1)
{
    uint8_t local_20[16];

    ((struct class_146196780 *)((struct class_146196780 *)local_20))->ctor(sub_1457e5a20(a1));
    sub_1457e5bb0(a1, ((uint64_t)(local_20)));
    return;
}

struct class_146196780 *class_146196780::ctor(uint64_t a2)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_146196780_vtbl *)((void *)&g_146196780));
    this->f0x8_64 = a2;
    return this;
}

uint64_t sub_1457e5a20(void *a1)
{
    bool v1;
    void *v2;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_141ac87d0(local_30);
    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_30)   != 0;
    local_40 = v1 ? (uint64_t)a1 : 0;
    if (v1) {
        v2 = a1;
    } else {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_14582ade0;
        local_38 = (uint64_t)&local_40;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14194f720(a1, ((uint64_t)(local_30)));
        v2 = (void *)local_40;
    }
    return v2 != NULL ? (uint64_t)v2 : (uint64_t)a1;
}

void sub_1457e5ab0(struct class_1462f2250 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1457e5ab0_32 *v3;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint8_t local_40[24];

    if (a1->f0x17e_8 != 0) {
        return;
    }
    sub_1457e5cf0(a1, a2, a1->f0x10_64);
    a1->f0x17e_8 = 1;
    v1 = sub_1457e5a20(a2);
    ((struct class_14630db60 *)((struct class_14630db60 *)local_58))->ctor();
    sub_1457e5bb0(a2, ((uint64_t)(local_58)));
    ((struct class_1461966e0 *)((struct class_1461966e0 *)local_50))->ctor(((void *)(v1)));
    sub_1457e5bb0(a2, ((uint64_t)(local_50)));
    sub_1457e5c70(a2);
    v2 = a1->f0x180_8 | a1->f0x17f_8;
    if (__builtin_expect(!!((a3 | a1->f0x179_8) != 1), 0)) {
        v3 = (struct s_1457e5ab0_32 *)a1->f0x30_64;
        if (v3 != NULL) {
            v3->f0x30f_8 = v2 & 1;
        }
    } else {
        ((struct class_146196730 *)((struct class_146196730 *)local_40))->ctor(((void *)(v1)), v2 & 1);
        sub_1457e5b90(((struct s_14050c330_0 *)(a1->f0x30_64)));
    }
    return;
}

void sub_1457e5b90(struct s_140591110_0 *a1)
{
    uint64_t rdx;

    if (a1 != NULL) {
        sub_140591110(a1, rdx); return;
    }
    return;
}

struct class_14630db60 *class_14630db60::ctor()
{
    this->vt = ((struct class_14630db60_vtbl *)((void *)&g_14630db60));
    return this;
}

void sub_1457e5bb0(void *a1, uint64_t a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_141fab800;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14059c060(a1, ((uint64_t)(local_20)));
    return;
}

struct class_1461966e0 *class_1461966e0::ctor(void *a2)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_1461966e0_vtbl *)((void *)&g_1461966e0));
    this->f0x8_64 = (uint64_t)a2;
    return this;
}

struct class_146196690 *class_146196690::ctor()
{
    this->vt = ((struct class_146196690_vtbl *)((void *)&g_146196690));
    return this;
}

struct class_146196730 *class_146196730::ctor(void *a2, uint8_t a3)
{
    ((struct class_146196690 *)((struct class_146196690 *)this))->ctor();
    this->vt = ((struct class_146196730_vtbl *)((void *)&g_146196730));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = a3;
    return this;
}

void sub_1457e5c70(void *a1)
{
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    ((struct class_14630dbb0 *)((struct class_14630dbb0 *)local_40))->ctor(0);
    *(ptr_u *)local_30 = &local_48;
    *(ptr_u *)&local_30[8] = (void *)sub_14582c610;
    local_48 = (uint64_t)local_40;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14195c340(a1, ((uint64_t)(local_30)));
    return;
}

struct class_14630dbb0 *class_14630dbb0::ctor(uint8_t a2)
{
    this->vt = ((struct class_14630dbb0_vtbl *)((void *)&g_14630dbb0));
    this->f0x8_8 = a2;
    return this;
}

void sub_1457e5cf0(struct class_1462f2250 *a1, void *a2, uint64_t a3)
{
    uint8_t local_71;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];

    local_71 = a3 != 0;
    a1->f0x30_64 = 0;
    ((struct class_146315340 *)((struct class_146315340 *)local_58))->ctor(a2, a3);
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_141fab780;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)local_70 = a1;
    *(ptr_u *)&local_70[8] = local_58;
    *(ptr_u *)&local_70[16] = &local_71;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_14059c060(a2, ((uint64_t)(local_40)));
    return;
}

struct class_146315340 *class_146315340::ctor(void *a2, uint64_t a3)
{
    ((struct class_146315380 *)((struct class_146315380 *)this))->ctor(a2);
    this->vt = ((struct class_146315340_vtbl *)((void *)&g_146315340));
    this->f0x10_64 = a3;
    return this;
}
