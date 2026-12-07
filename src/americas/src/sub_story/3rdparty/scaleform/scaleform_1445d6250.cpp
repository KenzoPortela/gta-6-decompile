#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a08020.h"
#include "americas/src/sub_story/game/streaming/streaming_140a080c0.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e04a0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa7c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_1419bd460.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145ab0140.h"

void sub_1445d6250(struct s_1445d6250_0 *a1)
{
    uint64_t v1, v3;
    int8_t v2;
    uint8_t local_48[16];

    sub_1445d62e0(((struct s_140b5ca60_32 *)(local_48)), *(uint64_u *)&g_14abcc310);
    if (sub_140d41470(a1->f0x0_64) != 0) {
        v1 = 0;
        do {
            v2 = *(uint8_t *)((a1->f0x0_64 & 0xfffffffffffffffc) + v1 + 12);
            if (__builtin_expect(!!(v2 == 0 || v2 == 92 || v2 == 47), 0)) {
                v3 = 92;
            } else {
                v3 = (uint32_t)v2;
            }
            sub_1445d63b0(((struct s_140b5ca60_32 *)(local_48)), v3);
            v1 = v1 + 1;
        } while (v1 < sub_140d41470(a1->f0x0_64));
    }
    sub_1445d6310(a1, ((void *)(*(uint64_u *)local_48)), *(uint64_u *)&local_48[8]);
    sub_1445d6390(*(uint64_u *)local_48);
    return;
}

struct s_1445d62e0_0 *sub_1445d62e0(struct s_1445d62e0_0 *a1, uint64_t a2)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 512;
    a1->f0x20_8 = 0;
    a1->f0x28_64 = a2;
    return a1;
}

void sub_1445d6310(struct s_1445d6310_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    struct class_14663bde0 *v6;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = a2 != NULL ? a2 : (void *)&g_14678d1bb;
    v3 = ((uint64_t)(sub_140d07540(sub_1451fa680(((struct s_1400262f0_0 *)(a1))), a3, 0, v2, a3)));
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | v3;
    v4 = ((char *)(v1)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 != 1) {
        return;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1); return;
}

void sub_1445d6390(uint64_t a1)
{
    struct class_14663bde0 *v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, a1); return;
    }
    return;
}

void *sub_1445d63b0(struct s_1445d63b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = a1->f0x8_64;
    local_30 = 0;
    sub_141725820(((uint64_t)(local_28)), 8, &local_30, a2);
    v2 = local_30;
    sub_1445d6410(a1, v2 + v1);
    return (void *)memcpy(((void *)(v1 + a1->f0x0_64)), local_28, v2);
}

void sub_1445d6410(struct s_1445d6410_0 *a1, uint64_t a2)
{
    uint64_t v1;

    sub_1445d6440(a1, a2);
    a1->f0x20_8 = 0;
    a1->f0x8_64 = a2;
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        *(uint8_t *)(v1 + a2) = 0;
    }
    return;
}

void sub_1445d6440(struct s_1445d6440_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    struct class_14663bde0 *v6;

    if (a1->f0x10_64 > a2) {
        return;
    }
    v1 = a1->f0x18_64;
    v2 = a1->f0x0_64;
    v3 = -v1 & (a2 + v1);
    a1->f0x10_64 = v3;
    if (v2 == 0) {
        v4 = (void *)a1->f0x28_64;
        v5 = VCALL(v4, 10)(v4, v3, 0);
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = v6->vt->vf11__purecall(v6, v2, v3);
    }
    a1->f0x0_64 = v5;
    return;
}

struct class_146639540 *class_146639540::ctor(struct s_140343780_0 *a2, uint32_t a3)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146639540_vtbl *)((void *)&g_146639540));
    sub_1451fa610(((char *)((void *)this)) + 16, a2);
    this->f0x28_32 = a3;
    sub_1445d64e0(this);
    return this;
}

void sub_1445d64e0(struct class_146639540 *a1)
{
    uint8_t v1;
    bool v2, v8;
    void *v3, *v4, *v5;
    struct _iobuf *v6;
    uint64_t v7;

    v1 = a1->f0x28_32;
    if ((v1 & 4) != 0) {
        v2 = (v1 & 1) == 0;
        v3 = (void *)"w+b";
        v4 = (void *)"wb";
    } else if ((v1 & 8) != 0) {
        v2 = (v1 & 1) == 0;
        v3 = (void *)"a+b";
        v4 = (void *)"ab";
    } else {
        v2 = (v1 & 2) == 0;
        v3 = (void *)"r+b";
        v4 = (void *)"rb";
    }
    v5 = v2 ? v4 : v3;
    sub_1445d6250(((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 16)));
    v6 = (struct _iobuf *)fopen(((void *)((a1->f0x10_64 & 0xfffffffffffffffc) + 12)), v5);
    a1->f0x20_64 = (uint64_t)v6;
    if (v6 == NULL) {
        a1->f0x18_8 = 0;
        v7 = sub_1445d6590();
    } else {
        rewind(v6);
        v8 = a1->f0x20_64 != 0;
        a1->f0x18_8 = v8;
        if (v8) {
            v7 = 0;
        } else {
            v7 = sub_1445d6590();
        }
    }
    a1->f0x2c_32 = v7;
    a1->f0x30_32 = 0;
    return;
}

int32_t sub_1445d6590(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint32_u *)_errno() == 2), 0)) {
        v1 = 4097;
    } else if (*(uint32_u *)_errno() == 13) {
        v1 = 4098;
    } else if (*(uint32_u *)_errno() == 1) {
        v1 = 4098;
    } else {
        v1 = (uint32_t)(*(uint32_u *)_errno() == 28) + 4099;
    }
    return v1;
}

struct class_146639540 *class_146639540::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_146639540_vtbl *)((void *)&g_146639540));
    if (this->f0x18_8 == 1) {
        this->vf19();
    }
    v1 = (void *)(this->f0x10_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, this);
    }
    return this;
}

int8_t class_146639540::vf3()
{
    uint64_t v1;

    v1 = this->vt->vf2(this);
    return (uint8_t)v1 & (uint8_t)((this->f0x28_32 & 2) >> 1);
}

int32_t class_146639540::vf4()
{
    uint64_t v1;

    v1 = ftell(((void *)(this->f0x20_64)));
    if ((int32_t)v1 <= -1) {
        this->f0x2c_32 = (uint32_t)sub_1445d6590();
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t class_146639540::vf5()
{
    int64_t v1;

    v1 = ftell(((void *)(this->f0x20_64)));
    if ((int32_t)v1 <= -1) {
        this->f0x2c_32 = (uint32_t)sub_1445d6590();
    }
    return v1;
}

int32_t class_146639540::vf6()
{
    uint32_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this);
    if (v1 < 0) {
        v2 = 0xffffffff;
    } else {
        this->vt->vf14(this, 0, 2);
        v3 = this->vt->vf4(this);
        this->vt->vf14(this, (uint32_t)v1, 0);
        v2 = v3;
    }
    return v2;
}

int32_t class_146639540::vf9(void *a2, uint64_t a3)
{
    uint64_t v1;

    if ((this->f0x30_32 & 0xfffffffd) != 0) {
        fflush(((void *)(this->f0x20_64)));
        a3 = (uint32_t)a3;
    }
    this->f0x30_32 = 2;
    v1 = fwrite(a2, 1, (int64_t)(int32_t)a3, ((void *)(this->f0x20_64)));
    if ((int32_t)v1 < (int32_t)a3) {
        this->f0x2c_32 = (uint32_t)sub_1445d6590();
    }
    return v1;
}

int32_t class_146639540::vf10(void *a2, int32_t a3)
{
    uint64_t v1;

    if (this->f0x30_32 >= 2) {
        fflush(((void *)(this->f0x20_64)));
    }
    this->f0x30_32 = 1;
    v1 = fread(a2, 1, (int64_t)a3, ((void *)(this->f0x20_64)));
    if ((int32_t)v1 < a3) {
        this->f0x2c_32 = (uint32_t)sub_1445d6590();
    }
    return v1;
}

int32_t class_146639540::vf11(int32_t a2)
{
    uint64_t v1, v2;

    v1 = this->vt->vf5(this);
    v2 = this->vt->vf15(this, (int64_t)a2, 1);
    return v1 == -1 ? 0xffffffff : (v2 == -1 ? 0xffffffff : (uint32_t)v2 - (uint32_t)v1);
}

int32_t class_146639540::vf12()
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = this->vt->vf5(this);
    v2 = this->vt->vf7(this);
    if (!(((v1 != -1) & (v2 != -1)) != 0)) {
        v3 = sub_1445d6590();
        v4 = 0;
    } else {
        v3 = 0;
        v4 = (uint32_t)v2 - (uint32_t)v1;
    }
    this->f0x2c_32 = v3;
    return v4;
}

int8_t class_146639540::vf13()
{
    bool v1;

    v1 = (uint32_t)fflush(((void *)(this->f0x20_64))) == 0;
    return v1;
}

uint64_t class_146639540::vf14(uint64_t a2, uint64_t a3)
{
    if ((uint32_t)(a3 - 1) >= 2) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this)   == (uint32_t)a2) {
            return this->vt->vf4(this);
        }
        a2 = (uint32_t)a2;
        a3 = 0;
    }
    if ((uint32_t)fseek(((void *)(this->f0x20_64)), a2, a3) == 0) {
        return this->vt->vf4(this);
    }
    return 0xffffffff;
}

int32_t class_146639540::vf17()
{
    this->f0x2c_32 = 4099;
    return 0;
}

int32_t class_146639540::vf19()
{
    bool v1;
    uint64_t v2;

    v1 = (uint32_t)fclose(((void *)(this->f0x20_64))) == 0;
    if (!(v1)) {
        v2 = sub_1445d6590();
    } else {
        this->f0x18_8 = 0;
        this->f0x20_64 = 0;
        v2 = 0;
    }
    this->f0x2c_32 = v2;
    return (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v1;
}

struct class_146639540 *sub_1445d6960(struct s_1451fa610_1 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_146639540 *v2;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_146639540 *)v1->vt->vf10__purecall(v1, 56, 0);
    if (v2 != NULL) {
        ((struct class_146639540 *)(v2))->ctor(a1, a2);
    }
    return v2;
}

void sub_1445d69a0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_149e30698 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e30698);
        if (*(uint32_u *)&g_149e30698 == -1) {
            *(uint32_u *)&g_149e30690 = 1;
            *(ptr_u *)&g_149e30688 = (void *)&g_1466395e0;
            atexit(sub_1445d6a20);
            sub_1455db934(&g_149e30698); return;
        }
    }
    return;
}

uint64_t sub_1445d6a20(void)
{
    return ((struct class_1466395e0 *)((struct class_1466395e0 *)&g_149e30688))->dtor();
}

void *sub_1445d6a30(struct s_1445d6a30_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a2 == NULL;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!(((a3 == 0) | v1) != 0), 0)) {
        return v2;
    }
    if (a3 == -1) {
        a3 = strlen(a2);
    }
    v3 = a1->f0x8_64;
    sub_1445d6410(a1, v3 + a3);
    return memcpy(((void *)(v3 + a1->f0x0_64)), a2, a3);
}

struct class_146639710 *class_146639710::ctor(uint64_t a2, uint32_t a3)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_146639710_vtbl *)((void *)&g_146639710));
    this->f0x18_32 = a3;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = 0;
    return this;
}

struct class_146639710 *class_146639710::deleting_dtor(uint32_t a2)
{
    struct s_1445d6ad0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_146639710_vtbl *)((void *)&g_146639710));
    v1 = (struct s_1445d6ad0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 40;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        this->f0x20_64 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_146639710::vf2(struct s_140045f20_0 *a2)
{
    void *v1, *v3, *v6, *v21, *v22, *v24, *v26, *v29;
    uint64_t v2, v5, v7, v8, v12, v13, v14, v15, v20, v23, v25, v27, v28, v30, v31, v32, v33;
    uint32_t v4, v10;
    struct s_1445d6b50_33 *v9;
    struct s_1445d6b50_32 *v11;
    int8_t v16, v17, v18, v19;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = ((char *)((void *)this)) + 32;
    *(ptr_u *)&local_60[16] = this;
    *(uint32_u *)local_84 = 0;
    *(uint32_u *)local_90 = 0;
    *(uint32_u *)local_8c = 0;
    *(uint32_u *)local_88 = 0;
    *(ptr_u *)&local_60[24] = v3;
    v4 = 0;
    for (;;) {
        sub_140a080c0(v1, v2, ((struct s_140045f20_0 *)(local_60)), 58);
        v5 = *(uint64_u *)&local_60[8];
        v6 = *(ptr_u *)local_60;
        v7 = v5 + 1;
        v8 = v2 < v7 ? v2 : v7;
        if (v4 == 0) {
            if (v5 == 0 || v6 == NULL || (uint32_t)((int32_t)*(int8_t *)v6 - 48) > 9) {
                v9 = ((struct s_1445d6b50_33 *)(*(ptr_u *)&local_60[16]));
                v9->f0x38_64 = (uint64_t)v6;
                v9->f0x40_64 = v5;
                break;
            }
            v10 = (uint32_t)atoi(v6);
            *(uint32_u *)local_88 = v10;
            *(uint32_u *)local_84 = v10 >> 24;
            *(uint32_u *)local_8c = v10 >> 8;
            *(uint32_u *)local_90 = v10 >> 16;
            v4 = 1;
        } else {
            local_80 = v7;
            v11 = ((struct s_140007b80_0 *)(*(ptr_u *)v3));
            local_70 = v5;
            local_68 = (uint64_t)v6;
            if (v11 == NULL) {
                v12 = 8;
                sub_1445d6ee0(v3, ((void *)(v12)));
                v11 = ((struct s_140007b80_0 *)(*(ptr_u *)v3));
                v13 = v11->f0x0_64;
                v14 = v11->f0x8_64;
            } else {
                v13 = v11->f0x0_64;
                v14 = v11->f0x8_64;
                if (v13 * 5 > (v14 << 2) + 4) {
                    v15 = (v14 + 1) << 1;
                    sub_1445d6ee0(v3, ((void *)(v15)));
                    v11 = ((struct s_140007b80_0 *)(*(ptr_u *)v3));
                    v13 = v11->f0x0_64;
                    v14 = v11->f0x8_64;
                }
            }
            v16 = *(uint8_t *)local_84;
            v17 = *(uint8_t *)local_90;
            v18 = *(uint8_t *)local_88;
            v11->f0x0_64 = v13 + 1;
            v19 = *(uint8_t *)local_8c;
            v20 = ((((uint64_t)v16 * 0x1003f + v17) * 0x1003f + v19) * 0x1003f + ((uint64_t)v18 + 0xb8908ffcb768f005)) & v14;
            v21 = ((char *)((void *)v11)) + v20 * 40;
            v22 = ((char *)(v21)) + 16;
            v23 = *(uint64_u *)v22;
            if (v23 != -2) {
                v24 = ((char *)((void *)v11)) + 16;
                local_78 = v18;
                v25 = v20;
                do {
                    v25 = (v25 + 1) & v14;
                    v26 = ((char *)(v24)) + v25 * 40;
                } while (*(uint64_u *)v26 != -2);
                v27 = *(uint64_u *)(((char *)(v21)) + 24);
                if (__builtin_expect(!!(v27 != v20), 1)) {
                    v28 = v27;
                    do {
                        v29 = ((char *)(v24)) + v28 * 40;
                        v28 = *(uint64_u *)v29;
                    } while (v28 != v20);
                    *(uint64_u *)v26 = v23;
                    *(uint64_u *)(((char *)(v26)) + 8) = v27;
                    *(uint32_u *)(((char *)(v26)) + 16) = *(uint32_u *)(((char *)(v21)) + 32);
                    *(uint128_u *)(((char *)(v26)) + 24) = *(uint128_u *)(((char *)(v21)) + 40);
                    *(uint64_u *)v29 = v25;
                    v25 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v26 = v23;
                    *(uint64_u *)(((char *)(v26)) + 8) = v20;
                    *(uint32_u *)(((char *)(v26)) + 16) = *(uint32_u *)(((char *)(v21)) + 32);
                    *(uint128_u *)(((char *)(v26)) + 24) = *(uint128_u *)(((char *)(v21)) + 40);
                }
                v7 = local_80;
                v3 = *(ptr_u *)&local_60[24];
                v30 = local_68;
                v31 = local_70;
                *(uint32_u *)(((char *)(v21)) + 32) = ((uint32_t)v19 << 8) | (((uint32_t)v17 << 16) | ((uint32_t)v16 << 24)) | (uint32_t)local_78;
                *(uint64_u *)(((char *)(v21)) + 40) = v30;
                *(uint64_u *)(((char *)(v21)) + 48) = v31;
                *(uint64_u *)v22 = v25;
            } else {
                *(uint64_u *)v22 = 0xffffffffffffffff;
                v32 = local_68;
                v7 = local_80;
                *(uint32_u *)(((char *)(v21)) + 32) = ((uint32_t)v19 << 8) | (((uint32_t)v17 << 16) | ((uint32_t)v16 << 24)) | v18;
                v33 = local_70;
                *(uint64_u *)(((char *)(v21)) + 40) = v32;
                *(uint64_u *)(((char *)(v21)) + 48) = v33;
            }
            *(uint64_u *)(((char *)(v21)) + 24) = v20;
            v4 = 0;
        }
        v9 = (struct s_1445d6b50_33 *)(v2 - v8);
        if (v2 <= v7) break;
        v1 = ((char *)(v1)) + v8;
        v2 = (uint64_t)v9;
    }
    return (uint64_t)v9;
}

void class_146639710::vf3()
{
    struct s_1445d6e10_32 *v1;
    void *v2, *v4, *v7, *v10;
    int64_t v3, v8, v9;
    struct s_1445d6e10_33 *v5;
    uint32_t v6;

    if (__builtin_expect(!!(this->f0x10_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_1445d6e10_32 *)this->f0x20_64;
    v2 = ((char *)((void *)this)) + 40;
    if (v1 != NULL) {
        v3 = ((uint64_t)this->f0x18_8 + 0xb8908ffcb768f005 + (this->f0x19_8 + (this->f0x1a_8 + (uint64_t)this->f0x1b_8 * 0x1003f) * 0x1003f) * 0x1003f) & v1->f0x8_64;
        v4 = ((char *)((void *)v1)) + v3 * 40;
        v5 = ((struct s_140c91f00_32 *)(((char *)(v4)) + 16));
        if (v5->f0x0_64 != -2 && *(uint64_u *)(((char *)(v4)) + 24) == (uint64_t)v3) {
            v6 = this->f0x18_32;
            v7 = ((char *)((void *)v1)) + 16;
            v8 = v3;
            v9 = v3;
            for (;;) {
                if (v8 == v3 && v5->f0x10_32 == v6) {
                    if (v9 < 0) break;
                    v10 = ((char *)(v7)) + v9 * 40 + 24;
                    goto L_b12;
                }
                v9 = v5->f0x0_64;
                if (v9 == -1) break;
                v5 = ((struct s_140c91f00_32 *)(((char *)(v7)) + v9 * 40));
                v8 = *(uint64_u *)(((char *)((void *)v5)) + 8);
            }
        }
    }
    v10 = ((char *)((void *)this)) + 56;
L_b12:
    *(uint128_u *)v2 = *(uint128_u *)v10;
    this->f0x10_8 = 1;
    return;
}

void sub_1445d6ee0(void *a1, void *a2)
{
    struct s_1445d6ee0_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35, v37, v38, v39,
        v41, v42, v43, v44, v45, v46, v49, v51, v53, v54, v57;
    void *v4, *v24, *v36, *v40, *v47, *v48, *v50, *v52, *v55;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct s_1445d6ee0_33 *v56;
    struct class_14663bde0 *v58;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 40;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 2;
        v17 = (struct s_1445d6ee0_32 *)v16->vt->vf10__purecall(v16, v7 * 40 + 16, &local_7c);
        v18 = v7 - 1;
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = ((char *)((void *)v17)) + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 40) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 80) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 120) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = ((char *)(v24)) + 160;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        local_90 = v33;
        v34 = 0;
        do {
            v35 = *(uint64_u *)a1 + v34 * 40;
            v36 = (void *)(v35 + 16);
            if (*(uint64_u *)v36 == -2) goto continue_b52;
            v37 = *(uint8_t *)(v35 + 35);
            v38 = *(uint8_t *)(v35 + 34);
            v39 = *(uint8_t *)(v35 + 33);
            v40 = (void *)(v35 + 32);
            v41 = *(uint8_t *)v40;
            if (v17 == NULL) {
                v42 = 8;
                sub_1445d6ee0(&local_88, ((void *)(v42)));
                v17 = (struct s_1445d6ee0_32 *)local_88;
            } else {
                v43 = v17->f0x8_64;
                if (v17->f0x0_64 * 5 > (v43 << 2) + 4) {
                    v44 = (v43 + 1) << 1;
                    sub_1445d6ee0(&local_88, ((void *)(v44)));
                    v17 = (struct s_1445d6ee0_32 *)local_88;
                }
            }
            v45 = v17->f0x8_64;
            v17->f0x0_64 = v17->f0x0_64 + 1;
            v46 = (v41 + 0xb8908ffcb768f005 + (v39 + (v38 + v37 * 0x1003f) * 0x1003f) * 0x1003f) & v45;
            v47 = ((char *)((void *)v17)) + v46 * 40;
            v48 = ((char *)(v47)) + 16;
            v49 = *(uint64_u *)v48;
            if (v49 != -2) {
                v50 = ((char *)((void *)v17)) + 16;
                v51 = v46;
                do {
                    v51 = (v51 + 1) & v45;
                    v52 = ((char *)(v50)) + v51 * 40;
                } while (*(uint64_u *)v52 != -2);
                v53 = *(uint64_u *)(((char *)(v47)) + 24);
                if (v53 != v46) {
                    v54 = v53;
                    do {
                        v55 = ((char *)(v50)) + v54 * 40;
                        v54 = *(uint64_u *)v55;
                    } while (v54 != v46);
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v53;
                    v56 = ((struct s_140001830_35 *)(((char *)(v47)) + 32));
                    *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v56;
                    *(uint128_u *)(((char *)(v52)) + 24) = *(uint128_u *)(((char *)(v47)) + 40);
                    *(uint64_u *)v55 = v51;
                    v51 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v46;
                    v56 = ((struct s_140001830_35 *)(((char *)(v47)) + 32));
                    *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v56;
                    *(uint128_u *)(((char *)(v52)) + 24) = *(uint128_u *)(((char *)(v47)) + 40);
                }
                v56->f0x10_64 = *(uint64_u *)(v35 + 48);
                *(uint128_u *)v56 = *(uint128_u *)v40;
                *(uint64_u *)v48 = v51;
            } else {
                *(uint64_u *)v48 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v47)) + 24) = 0;
                *(uint32_u *)(((char *)(v47)) + 32) = *(uint32_u *)v40;
                *(uint128_u *)(((char *)(v47)) + 40) = *(uint128_u *)(v35 + 40);
            }
            v33 = local_90;
            *(uint64_u *)(((char *)(v47)) + 24) = v46;
            *(uint64_u *)v36 = 0xfffffffffffffffe;
        continue_b52:
            v34 = v34 + 1;
        } while (v34 <= v33);
        v57 = *(uint64_u *)a1;
        if (v57 != 0) {
            v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v58->vt->vf12__purecall(v58, v57);
        }
        *(ptr_u *)a1 = v17;
    }
    return;
}

struct class_146639790 *class_146639790::ctor(uint64_t a2, uint32_t a3)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_146639790_vtbl *)((void *)&g_146639790));
    this->f0x18_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    sub_1445d62e0(((struct s_140b5ca60_32 *)(((char *)((void *)this)) + 48)), *(uint64_u *)&g_14abcc310);
    return this;
}

struct class_146639790 *class_146639790::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146639790_vtbl *)((void *)&g_146639790));
    sub_1445d6390(this->f0x30_64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146639790::vf3()
{
    void *v1;
    uint32_t v2, v3;

    if (this->f0x10_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 48;
    sub_1445d6440(((struct s_140b5ca60_32 *)(v1)), this->f0x18_32 * this->f0x28_64);
    if (this->f0x18_32 != 0) {
        v2 = 0;
        do {
            sub_1445d6a30(((struct s_140b5ca60_32 *)(v1)), ((void *)(this->f0x20_64)), this->f0x28_64);
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < this->f0x18_32);
    }
    this->f0x10_8 = 1;
    return;
}

struct s_140007b80_0 *class_146639790::vf4(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2;

    v1 = this->f0x30_64;
    v2 = this->f0x38_64;
    a2->f0x0_64 = v1 != 0 ? v1 : (uint64_t)&g_14678d1bb;
    a2->f0x8_64 = v2;
    return a2;
}

struct class_146639810 *class_146639810::ctor(void *a2, void *a3)
{
    uint64_t v1;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_146639810_vtbl *)((void *)&g_146639810));
    this->f0x18_16 = 8192;
    this->f0x1c_32 = 1;
    this->f0x20_64 = 0;
    this->f0x28_64 = strlen(a3);
    this->f0x30_64 = (uint64_t)a3;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = strlen(a3);
    }
    this->f0x38_64 = v1;
    sub_1445d62e0(((struct s_140b5ca60_32 *)(((char *)((void *)this)) + 64)), *(uint64_u *)&g_14abcc310);
    return this;
}

struct class_146639810 *class_146639810::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146639810_vtbl *)((void *)&g_146639810));
    sub_1445d6390(this->f0x40_64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_146639810::vf2(struct s_140007b80_0 *a2)
{
    uint64_t v1, v3, v4, v5, v10, v11, v12, v13;
    void *v2, *v9, *v14;
    int8_t v6;
    int32_t v7;
    struct s_1445d7520_32 *v8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_90[24];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    *(uint128_t *)local_a8 = *(uint128_u *)a2;
    v1 = *(uint64_u *)&local_a8[8];
    if (v1 == 0) {
        return;
    }
    local_b0 = 0;
    do {
        sub_140a080c0(((void *)(*(uint64_u *)local_a8)), v1, ((struct s_140045f20_0 *)(local_90)), 58);
        v2 = *(ptr_u *)local_90;
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint64_u *)&local_90[8];
        if (v3 == 0) {
            return;
        }
        v4 = v3 + 1;
        v5 = v1 < v4 ? v1 : v4;
        v1 = v1 - v5;
        *(uint64_u *)local_a8 = *(uint64_u *)local_a8 + v5;
        *(uint64_u *)&local_a8[8] = v1;
        v6 = *(uint8_t *)v2;
        v7 = (int32_t)(int8_t)v6 - 48;
        if (__builtin_expect(!!(v7 > 9), 0)) {
            if (v6 > 46 || !(((uint64_t)0x680900000000 >> ((uint64_t)v6 & 0x3f)) & 1)) {
                if (*(uint64_u *)(this->f0x8_64 + 32) == 0) continue;
                sub_1445d7920(((struct s_1401da720_35 *)(local_58)), this->f0x30_64);
                v8 = (struct s_1445d7520_32 *)this->f0x8_64;
                *(ptr_u *)local_90 = v8;
                *(ptr_u *)&local_90[8] = local_a8;
                *(ptr_u *)&local_90[16] = local_58;
                v9 = (void *)v8->f0x20_64;
                v10 = VCALL(v9, 1)(v9, local_90, v7, 58);
                v1 = *(uint64_u *)&local_a8[8];
                local_b0 = v10;
                continue;
            }
            *(ptr_u *)local_78 = v2;
            *(uint64_u *)&local_78[8] = v3;
            v11 = (uint64_t)local_78;
        } else {
            *(ptr_u *)local_68 = v2;
            *(uint64_u *)&local_68[8] = v3;
            v11 = (uint64_t)local_68;
        }
        this->sub_1445d77c0(((struct s_140045f20_0 *)(v11)));
    } while (v1 != 0);
    if (local_b0 != 0) {
        v12 = a2->f0x8_64;
        v13 = v12 < v4 ? v12 : v4;
        *(uint64_u *)local_90 = v13 + a2->f0x0_64;
        *(uint64_u *)&local_90[8] = v12 - v13;
        if (v12 > v4) {
            v14 = (void *)local_b0;
            VCALL(v14, 2)(v14, local_90);
        }
        sub_1445d7940(((struct s_143b99e10_0 *)(this->f0x8_64)), this, ((void *)(local_b0)));
    }
    return;
}

void class_146639810::vf3()
{
    uint64_t v1, v2, v3, v4, v7, v9, v11;
    bool v5, v10;
    void *v6, *v8;

    if (this->f0x10_8 != 0) {
        return;
    }
    if (this->f0x18_8 != 1) {
        this->f0x10_8 = 1;
        return;
    }
    v1 = this->f0x28_64;
    v2 = this->f0x38_64;
    v3 = v2 < v1 ? v2 : v1;
    if (this->f0x1c_32 == 1) {
        v4 = this->f0x20_64;
        v5 = v4 == v3;
        if (v4 > v3 && !v5) {
            v6 = ((char *)((void *)this)) + 64;
            v7 = v3 - v4;
            do {
                sub_1445d63b0(((struct s_140b5ca60_32 *)(v6)), (uint32_t)(int8_t)this->f0x19_8);
                v7 = v7 + 1;
            } while (v7 != 0);
        }
    }
    v8 = ((char *)((void *)this)) + 64;
    sub_1445d6a30(((struct s_140b5ca60_32 *)(v8)), ((void *)(this->f0x30_64)), v3);
    if (this->f0x1c_32 != 0) {
        this->f0x10_8 = 1;
        return;
    }
    v9 = this->f0x20_64;
    v10 = v9 == v3;
    if (v9 > v3 && !v10) {
        v11 = v3 - v9;
        do {
            sub_1445d63b0(((struct s_140b5ca60_32 *)(v8)), (uint32_t)(int8_t)this->f0x19_8);
            v11 = v11 + 1;
        } while (v11 != 0);
    }
    this->f0x10_8 = 1;
    return;
}

struct s_140007b80_0 *class_146639810::vf4(struct s_140007b80_0 *a2)
{
    uint64_t v1, v2, v3;

    if (this->f0x18_8 != 1) {
        v1 = this->vt->vf5(this);
        v2 = this->f0x30_64;
    } else {
        v3 = this->f0x40_64;
        v2 = v3 != 0 ? v3 : (uint64_t)&g_14678d1bb;
        v1 = this->f0x48_64;
    }
    a2->f0x0_64 = v2;
    a2->f0x8_64 = v1;
    return a2;
}

uint64_t class_146639810::vf5()
{
    uint64_t v1, v2;

    v1 = this->f0x20_64;
    v2 = this->f0x28_64;
    return v2 > v1 ? v2 : v1;
}

void class_146639810::sub_1445d77c0(struct s_140045f20_0 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9;
    void *v2;
    uint8_t v3;
    int32_t v4;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint8_t *)v2;
    v4 = (uint64_t)v3 - 43;
    if (v4 > 5) {
        if (v3 == 32) {
            this->f0x19_8 = 32;
            a2->f0x0_64 = (uint64_t)v2 + 1;
            a2->f0x8_64 = v1 - 1;
            v5 = a2->f0x0_64;
            v6 = (uint64_t)local_28;
            v7 = a2->f0x8_64;
            goto L_b13;
        }
        if (v3 == 35) {
            a2->f0x0_64 = (uint64_t)v2 + 1;
            a2->f0x8_64 = v1 - 1;
            v5 = a2->f0x0_64;
            v6 = (uint64_t)local_48;
            v7 = a2->f0x8_64;
            goto L_b13;
        }
    } else {
        switch ((uint64_t)v4) {
        case 0:
            a2->f0x0_64 = (uint64_t)v2 + 1;
            v5 = a2->f0x0_64;
            this->f0x1c_32 = 1;
            a2->f0x8_64 = v1 - 1;
            v6 = (uint64_t)local_38;
            v7 = a2->f0x8_64;
            goto L_b13;
        case 1: case 4:
            break;
        case 2:
            this->f0x1c_32 = 0;
            a2->f0x8_64 = v1 - 1;
            a2->f0x0_64 = (uint64_t)v2 + 1;
            v5 = a2->f0x0_64;
            v6 = (uint64_t)local_18;
            v7 = a2->f0x8_64;
            goto L_b13;
        case 3:
            a2->f0x0_64 = (uint64_t)v2 + 1;
            a2->f0x8_64 = v1 - 1;
            v8 = (int32_t)sub_140a08020(a2, 0);
            this->f0x28_64 = v8;
            v9 = this->f0x38_64;
            this->f0x18_8 = this->f0x20_64 > (v9 < v8 ? v9 : v8);
            return;
        case 5:
            this->f0x19_8 = 48;
            a2->f0x0_64 = (uint64_t)v2 + 1;
            a2->f0x8_64 = v1 - 1;
            v5 = a2->f0x0_64;
            v6 = (uint64_t)local_58;
            v7 = a2->f0x8_64;
            goto L_b13;
        default:
            __unreachable();
        }
    }
    local_68 = *(uint128_u *)a2;
    this->sub_1445d79a0(((struct s_140045f20_0 *)(&local_68)));
    return;
L_b13:
    *(uint64_u *)v6 = v5;
    *(uint64_u *)(v6 + 8) = v7;
    this->sub_1445d77c0(((struct s_140045f20_0 *)(v6)));
    return;
}

struct s_1445d7920_0 *sub_1445d7920(struct s_1445d7920_0 *a1, uint64_t a2)
{
    a1->f0x8_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x0_64 = a2;
    return a1;
}

uint64_t sub_1445d7940(struct s_1445d7940_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1445d7940_32 *v3, *v4, *v5;

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = (struct s_1445d7940_32 *)(a1->f0x48_64 - 384);
    v4 = ((struct s_140607980_32 *)(((char *)((void *)a1)) + 96));
    do {
        v5 = v2 < 16 ? v4 : v3;
        if (v5->f0x0_32 != 2) goto continue_1445d7972;
        if (v5->f0x8_64 == (uint64_t)a2) {
            v5->f0x0_32 = 2;
            v5->f0x8_64 = (uint64_t)a3;
            v5->f0x10_8 = 1;
            return v1;
        }
    continue_1445d7972:
        v2 = v2 + 1;
        v3 = ((struct s_140607980_32 *)(((char *)((void *)v3)) + 24));
        v4 = ((struct s_140607980_32 *)(((char *)((void *)v4)) + 24));
    } while (v1 != v2);
    return v1;
}

void class_146639810::sub_1445d79a0(struct s_140045f20_0 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10;
    void *v2;
    int64_t v3;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    while (*(uint8_t *)(((char *)(v2)) + v3) != 46) {
        v3 = v3 + 1;
        if (v1 == (uint64_t)v3) {
            v3 = 0xffffffffffffffff;
            break;
        }
    }
    v4 = (int32_t)sub_140a08020(a2, this->f0x20_32);
    this->f0x20_64 = v4;
    v5 = this->f0x28_64;
    v6 = this->f0x38_64;
    this->f0x18_8 = (v6 >= v5 ? v5 : v6) < v4;
    if (v3 >= 0) {
        v7 = a2->f0x8_64;
        v8 = v7 != 0;
        a2->f0x0_64 = a2->f0x0_64 + v8;
        a2->f0x8_64 = v7 - v8;
        v9 = (int32_t)sub_140a08020(a2, v5);
        this->f0x28_64 = v9;
        v10 = this->f0x38_64;
        this->f0x18_8 = this->f0x20_64 > (v10 < v9 ? v10 : v9);
    }
    return;
}

struct class_146639810 *class_146639810::ctor_2(void *a2, void *a3)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_146639810_vtbl *)((void *)&g_146639810));
    this->f0x18_16 = 8192;
    this->f0x1c_32 = 1;
    this->f0x20_64 = 0;
    this->f0x28_64 = *(uint64_u *)(*(uint64_u *)a3 & 0xfffffffffffffffc) & 0x7fffffffffffffff;
    this->f0x30_64 = (*(uint64_u *)a3 & 0xfffffffffffffffc) + 12;
    this->f0x38_64 = *(uint64_u *)(*(uint64_u *)a3 & 0xfffffffffffffffc) & 0x7fffffffffffffff;
    sub_1445d62e0(((struct s_140b5ca60_32 *)(((char *)((void *)this)) + 64)), *(uint64_u *)&g_14abcc310);
    return this;
}

struct class_146639890 *class_146639890::ctor(struct class_146639ab0 *a2, uint8_t a3)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_146639890_vtbl *)((void *)&g_146639890));
    this->f0x18_8 = (this->f0x18_8 & 0xfc) | a3;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

uint64_t class_146639890::vf2(struct s_140045f20_0 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v7, *v8, *v12, *v17;
    uint64_t v2, v3, v4, v5, v6, v10, v11, v13, v14, v15, v16;
    uint8_t v9;
    uint8_t local_70[24];
    uint8_t local_58[16];
    uint8_t local_48[24];

    sub_140a080c0(((void *)(a2->f0x0_64)), a2->f0x8_64, ((struct s_140045f20_0 *)(local_58)), 58);
    v1 = *(ptr_u *)local_58;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint64_u *)&local_58[8];
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)v1 == 115) {
        if (*(uint8_t *)(((char *)(v1)) + 1) == 119) {
            v3 = a2->f0x8_64;
            v4 = v2 + 1;
            v5 = v3 < v4 ? v3 : v4;
            v6 = v3 - v5;
            v7 = (void *)(v5 + a2->f0x0_64);
            v1 = (void *)sub_140a080c0(v7, v6, ((struct s_140045f20_0 *)(local_70)), 58);
            v8 = ((char *)((void *)this)) + 32;
            *(uint128_u *)v8 = *(uint128_u *)local_70;
            v9 = this->f0x18_8;
            if ((v9 & 1) == 0) {
                v10 = this->f0x28_64 + 1;
                v11 = v6 < v10 ? v6 : v10;
                v1 = (void *)sub_140a080c0(((char *)(v7)) + v11, v6 - v11, ((struct s_140045f20_0 *)(local_70)), 58);
                *(uint128_u *)v8 = *(uint128_u *)local_70;
            }
            this->f0x18_8 = v9 | 2;
            return (uint64_t)v1;
        }
    }
    v1 = (void *)this->f0x8_64;
    v12 = *(ptr_u *)(((char *)(v1)) + 32);
    if (v12 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_70 = v1;
    *(ptr_u *)&local_70[8] = local_58;
    *(ptr_u *)&local_70[16] = local_48;
    v1 = (void *)VCALL(v12, 1)(v12, local_70, local_48, 58);
    if (v1 != NULL) {
        v13 = a2->f0x8_64;
        v14 = *(uint64_u *)&local_58[8] + 1;
        v15 = v13 < v14 ? v13 : v14;
        v16 = v13 - v15;
        *(uint64_u *)local_70 = v15 + a2->f0x0_64;
        *(uint64_u *)&local_70[8] = v16;
        if (v13 > v14) {
            v17 = *(ptr_u *)v1;
            VTCALL(v17, 2)(v1, local_70, v17, v16);
        }
        v1 = (void *)sub_1445d7940(((struct s_143b99e10_0 *)(this->f0x8_64)), this, v1);
    }
    return (uint64_t)v1;
}

void class_146639890::vf3()
{
    uint8_t v1;

    if (__builtin_expect(!!(this->f0x10_8 == 0), 1)) {
        v1 = this->f0x18_8;
        if ((v1 & 2) == 0) {
            this->f0x20_64 = (v1 & 1) != 0 ? (uint64_t)"true" : (uint64_t)"false";
            this->f0x28_64 = (uint64_t)((uint32_t)v1 & 1) ^ 5;
        }
        this->f0x10_8 = 1;
    }
    return;
}

struct s_1445d7c90_0 *sub_1445d7c90(struct s_1445d7c90_0 *a1)
{
    a1->f0x8_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

void sub_1445d7cb0(struct s_1445d7cb0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4, *v8, *v10;
    uint8_t v7, v9;

    v1 = (a1->f0x6_8 & 1) != 0 ? (uint64_t)"0123456789ABCDEF" : (uint64_t)"0123456789abcdef";
    if (__builtin_expect(!!((uint32_t)(a4 - 17) < 0xfffffff1), 0)) {
        return;
    }
    v2 = (uint32_t)a4;
    v3 = (uint32_t)a4 != 10 ? 1000 : ((a1->f0x5_8 & 0x7f) == 0 ? (uint32_t)1000 : 3);
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        if (v4 == a2) break;
        v5 = a3 / v2;
        v6 = a3 % v2;
        if (v3 == 0) {
            v7 = a1->f0x5_8;
            v8 = ((char *)(v4)) - 1;
            a1->f0x8_64 = (uint64_t)v8;
            *(uint8_t *)v8 = (int8_t)(v7 << 1) >> 1;
            v4 = (void *)a1->f0x8_64;
            v3 = 3;
        }
        v9 = *(uint8_t *)(v1 + v6);
        v10 = ((char *)(v4)) - 1;
        a1->f0x8_64 = (uint64_t)v10;
        *(uint8_t *)v10 = v9;
        if (a3 >= v2) {
            a3 = v5;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

struct class_146639910 *class_146639910::ctor_3(int32_t a2)
{
    struct class_146639910 *self = this;
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = 0;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_146639910));
    self->f0x18_64 = (uint64_t)&g_146639990;
    self->f0x30_32 = (self->f0x30_32 & 0xffffffe0) | 0xa;
    self->f0x34_8 = (self->f0x34_8 & 0xfc) + 1;
    self->f0x38_64 = a2;
    self->f0x28_64 = (uint64_t)&self->f0x5c_8;
    self->f0x5c_8 = 0;
    return self;
}

uint64_t sub_1445d7dd0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 24;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}

void sub_1445d7e00(struct s_1445d7e00_0 *a1, void *a2, uint64_t a3)
{
    if (*(uint8_t *)(((char *)((void *)a1)) - 8) != 1) {
        return;
    }
    memcpy(a2, ((void *)(a1->f0x10_64)), a3); return;
}

void class_146639910::vf2(void *a2)
{
    uint64_t r9;
    uint128_t v1;
    uint64_t v2, v5, v6, v7, v8, v13, v14, v20, v23, v24, v28, v29, v32, v33, v36, v37;
    void *v3, *v4, *v9, *v31, *v35;
    int8_t v10;
    uint32_t v11, v12, v15, v22;
    struct s_1445d7e20_32 *v16, *v25, *v30;
    struct class_14663bde0 *v17, *v26;
    struct class_146639710 *v18, *v19, *v27;
    int8_t v21;
    struct s_1445d7e20_33 *v34;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = *(uint128_u *)a2;
    *(ptr_u *)&local_b8[24] = a2;
    *(uint128_t *)local_d8 = v1;
    v2 = *(uint64_u *)&local_d8[8];
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)this)) + 32;
    *(uint64_u *)&local_d8[24] = 0;
    do {
        r9 = (r9 & 0xffffffffffffff00) | 58;
        sub_140a080c0(((void *)(*(uint64_u *)local_d8)), v2, ((struct s_140045f20_0 *)(local_b8)), 58);
        v4 = *(ptr_u *)local_b8;
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint64_u *)&local_b8[8];
        if (v5 == 0) {
            return;
        }
        v6 = v5 + 1;
        v7 = v2 < v6 ? v2 : v6;
        v8 = v2 - v7;
        v9 = (void *)(v7 + *(uint64_u *)local_d8);
        *(ptr_u *)local_d8 = v9;
        *(uint64_u *)&local_d8[8] = v8;
        v10 = *(uint8_t *)v4;
        if ((uint32_t)((int32_t)v10 - 48) > 9) {
            v11 = (uint64_t)(uint8_t)v10 - 35;
            if (v11 <= 63) {
                if (((uint64_t)3329 >> ((uint64_t)v11 & 0x3f)) & 1) goto L_b8;
                if (v11 == 53) {
                    v12 = (this->f0x30_32 & 0xffffffe0) | 0x10;
                    v13 = (uint64_t)local_78;
                    goto L_b28;
                }
                if (v11 == 63) {
                    if ((uint32_t)strncmp(v4, ((void *)("base")), 4) != 0) {
                        r9 = __clobbered_r9;
                        v2 = *(uint64_u *)&local_d8[8];
                        continue;
                    }
                    v14 = sub_140a08020(((struct s_140045f20_0 *)(local_d8)), 10);
                    this->f0x30_32 = (this->f0x30_32 & 0xffffffe0) | ((uint32_t)v14 & 0x1f);
                    r9 = __clobbered_r9;
                    v2 = *(uint64_u *)&local_d8[8];
                    continue;
                }
                r9 = 3329;
            }
            v15 = (uint64_t)(uint8_t)v10 - 111;
            if (v15 <= 9) {
                switch ((uint64_t)v15) {
                case 0:
                    v12 = (this->f0x30_32 & 0xffffffe0) | 8;
                    v13 = (uint64_t)local_68;
                    goto L_b28;
                case 1: case 2: case 5: case 6: case 7: case 8:
                    goto L_1445d7f97;
                case 3:
                    v16 = (struct s_1445d7e20_32 *)this->f0x8_64;
                    if (__builtin_expect(!!(v16->f0x3f0_64 < 96), 0)) {
                        v17 = (struct class_14663bde0 *)v16->f0x1e0_64;
                        if (v17 == NULL) {
                            v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        }
                        v18 = (struct class_146639710 *)v17->vt->vf9__purecall(v17, 96, 8, 0);
                    } else {
                        v18 = (struct class_146639710 *)v16->f0x3e8_64;
                        v19 = (struct class_146639710 *)((((uint64_t)v18 + 95) & 0xfffffffffffffff8) + 8);
                        v16->f0x3e8_64 = (uint64_t)v19;
                        v20 = (uint64_t)v19 - (uint64_t)v16;
                        v16->f0x3f0_64 = v20 - 488 < 513 ? 1000 - v20 : 0;
                    }
                    if (v18 != NULL) {
                        ((struct class_146639790 *)((struct class_146639790 *)v18))->ctor(this->f0x8_64, this->f0x38_32);
                    }
                    break;
                case 4:
                    v21 = *(uint8_t *)(((char *)(v4)) + 1);
                    if (v21 != 119) {
                        if (v21 != 101) {
                            v22 = (uint32_t)v21 - 101;
                        } else {
                            v22 = (uint32_t)*(uint8_t *)(((char *)(v4)) + 2) - 112;
                        }
                        if (v22 != 0) {
                            v2 = *(uint64_u *)&local_d8[8];
                            continue;
                        }
                        r9 = (r9 & 0xffffffffffffff00) | 58;
                        sub_140a080c0(v9, v8, ((struct s_140045f20_0 *)(local_b8)), 58);
                        v23 = *(uint64_u *)&local_b8[8];
                        if (v23 != 0) {
                            this->f0x25_8 = (this->f0x25_8 & 0x80) | (*(uint8_t *)*(uint64_u *)local_b8 & 0x7f);
                        }
                        v24 = v8 < v23 ? v8 : v23;
                        v2 = v8 - v24;
                        *(ptr_u *)local_d8 = ((char *)(v9)) + v24;
                        *(uint64_u *)&local_d8[8] = v2;
                        continue;
                    }
                    v25 = (struct s_1445d7e20_32 *)this->f0x8_64;
                    if (__builtin_expect(!!(v25->f0x3f0_64 < 72), 0)) {
                        v26 = (struct class_14663bde0 *)v25->f0x1e0_64;
                        if (v26 == NULL) {
                            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        }
                        v18 = (struct class_146639710 *)v26->vt->vf9__purecall(v26, 72, 8, 0);
                    } else {
                        v18 = (struct class_146639710 *)v25->f0x3e8_64;
                        v27 = (struct class_146639710 *)((((uint64_t)v18 + 71) & 0xfffffffffffffff8) + 8);
                        v25->f0x3e8_64 = (uint64_t)v27;
                        v28 = (uint64_t)v27 - (uint64_t)v25;
                        v25->f0x3f0_64 = v28 - 488 < 513 ? 1000 - v28 : 0;
                    }
                    if (v18 != NULL) {
                        ((struct class_146639710 *)(v18))->ctor(this->f0x8_64, this->f0x38_32);
                    }
                    break;
                case 9:
                    this->f0x26_8 = this->f0x26_8 & 0xfe;
                    v12 = (this->f0x30_32 & 0xffffffe0) | 0x10;
                    v13 = (uint64_t)local_78;
                    goto L_b28;
                default:
                    __unreachable();
                }
                v29 = *(uint64_u *)local_d8 + *(uint64_u *)&local_d8[8];
                *(ptr_u *)&local_d8[24] = v18;
                *(uint64_u *)local_d8 = v29;
                *(uint64_u *)&local_d8[8] = 0;
                break;
            }
            if (v10 == 32) goto L_b8;
        L_1445d7f97:
            v30 = (struct s_1445d7e20_32 *)this->f0x8_64;
            v31 = (void *)v30->f0x20_64;
            if (v31 == NULL) {
                v2 = *(uint64_u *)&local_d8[8];
                continue;
            }
            *(ptr_u *)local_b8 = v30;
            *(ptr_u *)&local_b8[8] = local_d8;
            *(ptr_u *)&local_b8[16] = local_58;
            *(uint64_u *)&local_d8[24] = VCALL(v31, 1)(v31, local_b8, local_d8, r9);
            r9 = __clobbered_r9;
            v2 = *(uint64_u *)&local_d8[8];
            continue;
        L_b28:
            this->f0x30_32 = v12;
            sub_140a080c0(v9, v8, ((struct s_140045f20_0 *)(v13)), 58);
            sub_140a07e00(((struct s_140a07ae0_0 *)(v3)), ((struct s_140045f20_0 *)(v13)));
            r9 = __clobbered_r9;
            v2 = *(uint64_u *)&local_d8[8];
            continue;
        L_b8:
            *(ptr_u *)local_98 = v4;
            *(uint64_u *)&local_98[8] = v5;
            v32 = (uint64_t)local_98;
            sub_140a07e00(((struct s_140a07ae0_0 *)(v3)), ((struct s_140045f20_0 *)(v32)));
            r9 = __clobbered_r9;
            v2 = *(uint64_u *)&local_d8[8];
        } else {
            *(ptr_u *)local_88 = v4;
            *(uint64_u *)&local_88[8] = v5;
            v33 = (uint64_t)local_88;
            sub_140a07e00(((struct s_140a07ae0_0 *)(v3)), ((struct s_140045f20_0 *)(v33)));
            r9 = __clobbered_r9;
            v2 = *(uint64_u *)&local_d8[8];
        }
    } while (v2 != 0);
    if (*(uint64_u *)&local_d8[24] != 0) {
        v34 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b8[24]));
        v35 = *(ptr_u *)&local_d8[24];
        v36 = v34->f0x8_64;
        v37 = v36 < v6 ? v36 : v6;
        *(uint64_u *)local_b8 = v37 + v34->f0x0_64;
        *(uint64_u *)&local_b8[8] = v36 - v37;
        if (v36 > v6) {
            VCALL(v35, 2)(v35, local_b8, v34);
        }
        sub_1445d7940(((struct s_143b99e10_0 *)(this->f0x8_64)), this, v35);
    }
    return;
}

void sub_1445d8230(struct class_146639910 *a1, uint8_t a2)
{
    struct s_1445d8230_32 *v1;
    void *v2;
    struct s_1445d8230_33 *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1445d8230_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = (struct s_1445d8230_33 *)VCALL(v2, 2)(v2);
            if (a2 == 0) {
                if ((int8_t)a1->f0x25_8 > -1) {
                    return;
                }
                v4 = v3->f0x20_32;
            } else {
                v4 = v3->f0x24_32;
            }
            a1->f0x28_64 = sub_1445d82b0(((uint64_t)(((char *)((void *)a1)) + 64)), a1->f0x28_64, v4);
            return;
        }
    }
    if (a2 != 0) {
        v5 = a1->f0x28_64 - 1;
        a1->f0x28_64 = v5;
        *(uint8_t *)v5 = 45;
        return;
    }
    if ((int8_t)a1->f0x25_8 > -1) {
        return;
    }
    v6 = a1->f0x28_64 - 1;
    a1->f0x28_64 = v6;
    *(uint8_t *)v6 = 43;
    return;
}

uint64_t sub_1445d82b0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t local_20;

    if (a3 != 0) {
        a2 = a2 - (uint32_t)sub_140ebf8f0(a3);
        if (a2 >= a1) {
            local_20 = 0;
            sub_141725820(a2, 29, &local_20, a3);
        } else {
            a2 = 0;
        }
    }
    return a2;
}

struct class_146639910 *class_146639910::ctor_4(uint32_t a2)
{
    struct class_146639910 *self = this;
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = 0;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_146639910));
    self->f0x18_64 = (uint64_t)&g_146639990;
    self->f0x30_32 = (self->f0x30_32 & 0xffffffe0) | 0xa;
    self->f0x34_8 = self->f0x34_8 & 0xfc;
    self->f0x38_64 = a2;
    self->f0x28_64 = (uint64_t)&self->f0x5c_8;
    self->f0x5c_8 = 0;
    return self;
}

struct class_146639910 *class_146639910::ctor_5(void *a2)
{
    struct class_146639910 *self = this;
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = 0;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_146639910));
    self->f0x18_64 = (uint64_t)&g_146639990;
    self->f0x30_32 = (self->f0x30_32 & 0xffffffe0) | 0xa;
    self->f0x34_8 = (self->f0x34_8 & 0xfc) | 2;
    self->f0x38_64 = (uint64_t)a2;
    self->f0x28_64 = (uint64_t)&self->f0x5c_8;
    self->f0x5c_8 = 0;
    return self;
}

struct class_1466399a0 *class_1466399a0::ctor_2(double a2)
{
    struct class_1466399a0 *self = this;
    self->vt = ((struct class_1466399a0_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = 0;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_1466399a0_vtbl *)((void *)&g_1466399a0));
    self->f0x18_64 = (uint64_t)&g_146639a20;
    self->f0x30_32 = 0;
    self->f0x38_64 = as_u64(a2);
    self->f0x40_64 = 0;
    self->f0x28_64 = (uint64_t)&self->f0x1a3_8;
    self->f0x1a3_8 = 0;
    self->f0x20_32 = (self->f0x20_32 & 0xffffffe0) | 6;
    return self;
}

uint64_t sub_1445d8490(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 24;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    return v1;
}

void sub_1445d84c0(struct s_1445d84c0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    if (*(uint8_t *)(((char *)((void *)a1)) - 8) != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) - 24;
    v2 = VCALL(v1, 5)(v1);
    memcpy(a2, ((void *)(a1->f0x10_64)), a3 >= v2 ? v2 : a3); return;
}

struct class_146639a30 *class_146639a30::ctor(struct s_140026960_0 *a2, struct s_140001830_35 *a3)
{
    struct class_146639a30 *self = this;
    uint64_t v1;
    void *v2, *v3;

    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = 0;
    self->vt = ((struct class_146639a30_vtbl *)((void *)&g_146639a30));
    *(uint128_u *)(((char *)((void *)self)) + 24) = *(uint128_u *)a3;
    self->f0x28_64 = a3->f0x10_64;
    *(uint128_u *)&self->f0x30_64 = 0;
    self->f0x40_64 = 0;
    v1 = a3->f0x10_64;
    self->f0x30_64 = v1;
    if (v1 == 0) {
        v2 = (void *)a2->f0x20_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            self->f0x30_64 = VTCALL(v3, 3)(v2, v3, a3, &g_146639a30);
        }
    }
    return self;
}

uint64_t class_146639a30::vf2(struct s_140045f20_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1445d8590_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5, v6, v7, v8;
    uint8_t local_40[24];
    uint8_t local_28[16];

    sub_140a080c0(((void *)(a2->f0x0_64)), a2->f0x8_64, ((struct s_140045f20_0 *)(local_28)), 58);
    v1 = (struct s_1445d8590_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = ((char *)((void *)this)) + 24;
        *(ptr_u *)local_40 = v1;
        *(ptr_u *)&local_40[8] = local_28;
        *(ptr_u *)&local_40[16] = v4;
        v3 = (void *)VCALL(v2, 1)(v2, local_40, v4, 58);
    }
    v5 = a2->f0x8_64;
    v6 = *(uint64_u *)&local_28[8] + 1;
    v7 = v5 < v6 ? v5 : v6;
    v8 = v5 - v7;
    *(uint64_u *)local_40 = v7 + a2->f0x0_64;
    *(uint64_u *)&local_40[8] = v8;
    if (v3 != NULL) {
        if (v5 > v6) {
            VCALL(v3, 2)(v3, local_40, v8);
        }
        v6 = sub_1445d7940(((struct s_143b99e10_0 *)(this->f0x8_64)), this, v3);
    }
    return v6;
}

void class_146639a30::vf3()
{
    uint8_t local_30[16];
    uint128_t local_20;

    if (this->f0x10_8 == 0) {
        *(uint32_u *)local_30 = 0;
        *(uint64_u *)&local_30[8] = 0;
        this->sub_1445d86a0(&local_20, ((uint64_t)(local_30)));
        *(uint128_u *)(((char *)((void *)this)) + 56) = local_20;
        this->f0x10_8 = 1;
    }
    return;
}

void *class_146639a30::vf4(void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)(((char *)((void *)this)) + 56);
    return a2;
}

void class_146639a30::sub_1445d86a0(void *a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
        return;
    }
    VCALL(v1, 2)(v1, a2, ((char *)((void *)this)) + 24, a3); return;
}

struct class_146639ab0 *class_146639ab0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

void sub_1445d8700(struct s_1445d8700_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v14, v15;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a2) {
        if (v1 >= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = (a2 >> 2) + a2;
        if (v1 == v2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (v2 == 0) goto L_1445d87a0;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        v5 = (v4 << 3) + (v4 << 4);
        if (v3 == 0) {
            v6 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        if (v1 >> 1 <= a2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (a2 == 0) goto L_1445d87a0;
        v3 = a1->f0x0_64;
        v4 = (a2 + 3) & 0xfffffffffffffffc;
        v5 = (v4 << 3) + (v4 << 4);
        if (v3 == 0) {
            v6 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = v7->vt->vf11__purecall(v7, v3, v5);
    a1->f0x10_64 = v4;
    a1->f0x0_64 = v8;
    a1->f0x8_64 = a2;
    return;
L_b14:
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v6 = 2;
    v10 = v9->vt->vf10__purecall(v9, v5, v6);
    a1->f0x0_64 = v10;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a2;
    return;
L_1445d87a0:
    v11 = a1->f0x0_64;
    if (v11 == 0) {
        v12 = 0;
        a1->f0x10_64 = v12;
        a1->f0x8_64 = a2;
        return;
    }
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13->vt->vf12__purecall(v13, v11);
    v14 = 0;
    v15 = 0;
    a1->f0x0_64 = v14;
    a1->f0x10_64 = v15;
    a1->f0x8_64 = a2;
    return;
}

int32_t sub_1445d8810(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3;
    uint16_t v4;
    uint64_t local_30;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    local_30 = a1;
    if (a2 == 0) {
        return v1;
    }
    v2 = a1 + a2;
    for (;;) {
        v3 = sub_140d42820(&local_30);
        if ((uint32_t)v3 == 0) break;
        v4 = *(uint16_u *)(g_1467305f0 + ((uint64_t)(uint8_t)(v3 >> 8) << 1));
        if (v4 == 1) goto continue_b6;
        if (v4 == 0) break;
        if (!(((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)((((uint32_t)v3 >> 4) & 0xf) + v4) << 1)) >> ((uint32_t)v3 & 0xf)) & 1)) break;
    continue_b6:
        if (local_30 >= v2) {
            return v1;
        }
    }
    return 0;
}

void sub_1445d8890(struct s_1445d8890_0 *a1)
{
    uint16_t v1;
    uint8_t local_70[24];
    uint8_t local_58[72];

    sub_1445d7c90(((struct s_1401da720_35 *)(local_70)));
    ((struct class_146639a30 *)((struct class_146639a30 *)local_58))->ctor(((struct s_140026960_0 *)(a1)), ((struct s_140001830_35 *)(local_70)));
    if ((uint8_t)sub_14544b360(a1) != 0) {
        sub_140a079f0(a1, local_58, 0);
    }
    v1 = a1->f0xa_16;
    a1->f0xa_16 = v1 - 1;
    if (v1 == 1) {
        sub_140b5ca60(((struct s_140b5ca60_0 *)(a1)));
    } else {
        sub_1445d8890(a1);
    }
    return;
}

float sub_1445d8900(struct s_1414aa890_0 *a1)
{
    float v1;

    v1 = (float)(int32_t)((uint32_t)sub_1414aa890(a1) >> 8) * 5.960465e-8f;
    return v1;
}

struct class_146639ac8 *class_146639ac8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_146639ad0 *class_146639ad0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void *sub_1445d8990(void *a1, void *a2, uint64_t a3)
{
    *(uint64_u *)a1 = ((uint64_u)(sub_140d07540(((void *)(*(uint64_u *)&g_14abcc310)), a3, 0, ((void *)(a2 != NULL ? (uint64_t)a2 : (uint64_t)&g_14678d1bb)), a3)));
    return a1;
}

void sub_1445d89d0(struct s_1451fa610_1 *a1, struct s_141725940_0 *a2, void *a3)
{
    sub_1451fa610(a2, a1);
    sub_141725940(a2, ((void *)(a3 != NULL ? (uint64_t)a3 : (uint64_t)&g_14678d1bb)), 0xffffffffffffffff); return;
}

int32_t sub_1445d8a10(void *a1, void *a2, uint64_t a3)
{
    int32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    int8_t v3;
    uint8_t v8;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = -(uint32_t)strlen(a2);
    } else {
        v2 = 1;
        v3 = *(uint8_t *)a2;
        do {
            v4 = *(int8_t *)(((char *)(a1)) + v2 - 1);
            v5 = v4 - 65 > 25 ? v4 : v4 + 32;
            v6 = v3;
            v7 = v6 - 65 > 25 ? v6 : v6 + 32;
            if (a3 != v2 && v5 != 0 && v5 == v7) goto continue_1445d8a5e;
            v1 = v5 - v7;
            if (v5 == v7 && (a3 != v2 || *(uint8_t *)(((char *)(a2)) + v2) != 0)) break;
            return v1;
        continue_1445d8a5e:
            v8 = *(uint8_t *)(((char *)(a2)) + v2);
            v2 = v2 + 1;
            v3 = v8;
        } while (v3 != 0);
        v1 = (uint32_t)a3 - (uint32_t)strlen(a2);
    }
    return v1;
}

void sub_1445d8aa0(struct s_1445d6410_0 *a1)
{
    sub_1445d6410(a1, 0); return;
}

void sub_1445d8ab0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint64_t local_30;

    local_30 = a1;
    v1 = sub_140d42820(&local_30);
    if ((uint32_t)v1 == 0) {
        local_30 = local_30 - 1;
    }
    v2 = 0;
    for (;;) {
        if ((int32_t)v1 < 47) {
            if ((uint32_t)v1 != 46) {
                if (__builtin_expect(!!((uint32_t)v1 == 0), 0)) {
                    if (a2 != NULL) {
                        *(uint64_u *)a2 = a1;
                    }
                    if (a3 != NULL) {
                        *(uint64_u *)a3 = v2;
                    }
                    return;
                }
            } else {
                v2 = local_30 - 1;
            }
        } else if ((uint32_t)v1 == 92 || (uint32_t)v1 == 47) {
            v2 = 0;
            a1 = local_30;
        }
        v1 = sub_140d42820(&local_30);
        if ((uint32_t)v1 == 0) {
            local_30 = local_30 - 1;
        }
    }
}

int8_t sub_1445d8b40(uint64_t a1)
{
    uint64_t local_10;

    local_10 = 0;
    sub_1445d8ab0(a1, 0, &local_10);
    return local_10 != 0;
}

void sub_1445d8b70(void *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_20;

    local_20 = 0;
    sub_1445d8ab0((*(uint64_u *)a1 & 0xfffffffffffffffc) + 12, &local_20, 0);
    v1 = local_20;
    v2 = *(uint64_u *)a1 & 0xfffffffffffffffc;
    if (v1 == 0) {
        v3 = *(uint64_u *)v2 & 0x7fffffffffffffff;
    } else {
        v3 = v1 - v2 - 12;
    }
    sub_141725730(a2, ((void *)(v2 + 12)), v3);
    return;
}

void sub_1445d8be0(uint64_t a1, void *a2)
{
    uint64_t local_18;

    local_18 = 0;
    sub_1445d8ab0((a1 & 0xfffffffffffffffc) + 12, 0, &local_18);
    sub_140d074e0(a2, ((void *)(local_18)));
    return;
}

struct s_1445d8c20_0 *sub_1445d8c20(struct s_1445d8c20_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_18;

    local_18 = 0;
    sub_1445d8ab0((a1->f0x0_64 & 0xfffffffffffffffc) + 12, 0, &local_18);
    v1 = local_18;
    if (v1 != 0) {
        v2 = (a1->f0x0_64 & 0xfffffffffffffffc) + 12;
        sub_140ebbaa0(a1, ((void *)(v2)), v1 - v2);
    }
    return a1;
}

struct class_14663bc50 *class_14663bc50::ctor()
{
    struct class_14663bde0 *v1;
    struct class_14663c660 *v2, *v3;

    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->vt = ((struct class_14663bc50_vtbl *)((void *)&g_14663bc50));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14663c660 *)v1->vt->vf10__purecall(v1, 16, 0);
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_14663c660_vtbl *)((void *)&g_14663c660));
    v3 = (struct class_14663c660 *)this->f0x10_64;
    if (v3 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    this->f0x10_64 = (uint64_t)v2;
    return this;
}

int32_t class_14663c660__vf8(void)
{
    return 4097;
}

uint64_t class_14663bc50::vf8()
{
    struct class_14663c660 *v1;

    v1 = (struct class_14663c660 *)this->f0x10_64;
    if (v1 == NULL) {
        return 4097;
    }
    return v1->vt->vf8(v1);
}

uint64_t class_14663bc50::vf19()
{
    uint64_t v1;
    struct class_14663c660 *v2, *v4, *v5;
    struct class_14663bde0 *v3;

    v1 = this->vt->vf2(this);
    if ((uint8_t)v1 != 0) {
        v2 = (struct class_14663c660 *)this->f0x10_64;
        v2->vt->vf19(v2);
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = (struct class_14663c660 *)v3->vt->vf10__purecall(v3, 16, 0);
        v4->f0x8_32 = 1;
        v4->vt = ((struct class_14663c660_vtbl *)((void *)&g_14663c660));
        v5 = (struct class_14663c660 *)this->f0x10_64;
        if (v5 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
        }
        this->f0x10_64 = (uint64_t)v4;
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_1445d8d90(struct s_1445d8d90_0 *a1, struct s_1451fa610_1 *a2, uint32_t a3)
{
    struct class_14663c660 *v1, *v2, *v5, *v7;
    uint64_t v3;
    struct class_14663bde0 *v4;
    uint32_t v6, v8;
    struct class_14663bde0 *v9;

    v1 = (struct class_14663c660 *)sub_1445d6960(a2, a3);
    v2 = (struct class_14663c660 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    a1->f0x10_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v3 = v1->vt->vf2(v1);
        if ((uint8_t)v3 != 0) {
            if (__builtin_expect(!!(((uint8_t)a3 & 0x20) == 0), 0)) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5 = (struct class_14663c660 *)v4->vt->vf10__purecall(v4, 56, 0);
            v6 = (((uint64_t)(((struct class_1466394a0 *)((struct class_1466394a0 *)v5))->ctor(((struct class_14663c660 *)(a1->f0x10_64))))) & 0xffffffffffffff00) | 1;
            v7 = (struct class_14663c660 *)a1->f0x10_64;
            v8 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            goto L_b7;
        }
    }
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5 = (struct class_14663c660 *)v9->vt->vf10__purecall(v9, 16, 0);
    v5->f0x8_32 = 1;
    v5->vt = ((struct class_14663c660_vtbl *)((void *)&g_14663c660));
    v7 = (struct class_14663c660 *)a1->f0x10_64;
    v8 = 0;
    v6 = 0;
L_b7:
    if (v7 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v7)));
        v6 = v8;
    }
    a1->f0x10_64 = (uint64_t)v5;
    return v6;
}
