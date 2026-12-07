#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a03440.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_1415a0630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/peds/peds_1456ae1c0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae1e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ae2b0.h"

struct class_14663ea80 *class_14663ea80::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_14663ea80::ctor_2()
{
    struct s_145a03470_32 *v1;
    struct s_145a03470_33 *v2;
    uint64_t v3, v5, v7, v16, v20;
    void *v4, *v6, *v12, *v15, *v17, *v19, *v21;
    struct s_1445f9530_1 *v8;
    struct s_145a03470_34 *v9;
    int64_t v10, v11;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v22;
    struct s_14503e5c0_0 *v23;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_14663ea80_vtbl *)((void *)&g_14663ea80));
    v1 = (struct s_145a03470_32 *)this->f0x28_64;
    v2 = (struct s_145a03470_33 *)this->f0x148_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = ((char *)((void *)v2)) + 16;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 != -2) break;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 16;
        } while (v5 <= v3);
        v6 = ((char *)((void *)v1)) + 760;
        local_60 = (uint64_t)&v1->f0x2f0_64;
        local_58 = (uint64_t)v6;
        while ((int64_t)v5 <= (int64_t)v3) {
            v7 = v5 << 4;
            v8 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)((void *)v2)) + v7 + 24)));
            local_48 = v7;
            v9 = (struct s_145a03470_34 *)v1->f0x2f0_64;
            local_50 = (uint64_t)v8;
            v10 = sub_1445f9530(v9, v8);
            v11 = v10 < 1 ? 0 : v10;
            if (((v9 == NULL) | (v10 < 0)) == 0 && v11 <= (int64_t)v9->f0x8_64) {
                sub_1445f8da0(((char *)((void *)v1)) + 752, ((uint64_t)(v8)));
                sub_1445f95a0(v6, ((struct s_1445e2850_1 *)(v1->f0x2f0_64 + v11 * 24 + 32)));
                v2 = (struct s_145a03470_33 *)this->f0x148_64;
                v3 = v2->f0x8_64;
            }
            if ((int64_t)v5 > (int64_t)v3) goto continue_b15;
            v5 = v5 + 1;
            v12 = ((char *)((void *)v2)) + v7 + 32;
            while (v5 <= v3) {
                if (*(uint64_u *)v12 != -2) break;
                v5 = v5 + 1;
                v12 = ((char *)(v12)) + 16;
            }
        continue_b15:
            if (v2 == NULL) break;
        }
    }
    sub_1456ae1c0(((void *)(v1->f0x18_64)), this->f0x98_32);
    sub_145a037c0(((char *)((void *)this)) + 328);
    sub_140bd4fe0(((void *)(this->f0x130_64)), this->f0x138_64);
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13->vt->vf12__purecall(v13, this->f0x130_64);
    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v14->vt->vf12__purecall(v14, this->f0x118_64);
    v15 = (void *)this->f0x100_64;
    v16 = this->f0x108_64;
    if (v16 != 0) {
        v17 = ((char *)(v15)) + v16 * 24 - 8;
        do {
            sub_1445dbb40(v17);
            v17 = ((char *)(v17)) - 24;
            v16 = v16 - 1;
        } while (v16 != 0);
        v15 = (void *)this->f0x100_64;
    }
    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v18->vt->vf12__purecall(v18, v15);
    sub_1456ae1e0(((char *)((void *)this)) + 248);
    v19 = (void *)this->f0xe0_64;
    v20 = this->f0xe8_64;
    if (v20 != 0) {
        v21 = ((char *)(v19)) + (v20 << 3) - 8;
        do {
            sub_1409d0a30(v21);
            v21 = ((char *)(v21)) - 8;
            v20 = v20 - 1;
        } while (v20 != 0);
        v19 = (void *)this->f0xe0_64;
    }
    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v22->vt->vf12__purecall(v22, v19);
    sub_145a036e0(((char *)((void *)this)) + 216);
    sub_145a03750(((char *)((void *)this)) + 208);
    sub_1415a0630(((struct s_140aa0b20_0 *)(((char *)((void *)this)) + 168)));
    v23 = (struct s_14503e5c0_0 *)this->f0xa0_64;
    if (v23 != NULL) {
        sub_14503e5c0(v23);
    }
    ((struct class_14663ea30 *)((struct class_14663ea30 *)this))->ctor_2(); return;
}

void sub_145a036e0(void *a1)
{
    struct s_145a036e0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct class_14663bde0 *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 32;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = ((char *)(v5)) - 16;
        if (*(uint64_u *)v6 != -2) {
            sub_140bd6970(v5);
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_145a03750(void *a1)
{
    struct s_145a03750_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct class_14663bde0 *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 32;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = ((char *)(v5)) - 16;
        if (*(uint64_u *)v6 != -2) {
            sub_140a86af0(v5);
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_145a037c0(void *a1)
{
    uint64_t rdx;
    struct s_145a037c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_145a037c0_33 *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 8)));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, rdx);
            rdx = __clobbered_rdx;
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 <= v2);
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void class_14663ea30::ctor_2()
{
    void *v1, *v3, *v6, *v8, *v10;
    uint64_t v2, v7;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v9;

    this->vt = ((struct class_14663ea30_vtbl *)((void *)&g_14663ea30));
    sub_145a039a0(((char *)((void *)this)) + 144);
    v1 = (void *)this->f0x78_64;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 3) - 8;
        do {
            sub_140bd5320(v3);
            v3 = ((char *)(v3)) - 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x78_64;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v1);
    sub_1456ae2b0(((char *)((void *)this)) + 112);
    sub_140d41ef0(((void *)(this->f0x58_64)), this->f0x60_64);
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, this->f0x58_64);
    v6 = (void *)this->f0x40_64;
    v7 = this->f0x48_64;
    if (v7 != 0) {
        v8 = ((char *)(v6)) + (v7 << 3) - 8;
        do {
            sub_140a86f40(v8);
            v8 = ((char *)(v8)) - 8;
            v7 = v7 - 1;
        } while (v7 != 0);
        v6 = (void *)this->f0x40_64;
    }
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9->vt->vf12__purecall(v9, v6);
    v10 = ((char *)((void *)this)) + 56;
    sub_1402bfe90(v10);
    sub_145a03930(v10);
    sub_140bd6970(((char *)((void *)this)) + 48);
    ((struct class_14663e180 *)((struct class_14663e180 *)this))->ctor(); return;
}

void sub_145a03930(void *a1)
{
    struct s_145a03930_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;
    struct class_14663bde0 *v7;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 48;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = ((char *)(v5)) - 32;
        if (*(uint64_u *)v6 != -2) {
            sub_140d3d810(v5);
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        }
        v4 = v4 + 1;
        v3 = v3 + 40;
    } while (v4 <= v2);
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_145a039a0(void *a1)
{
    uint64_t rdx;
    struct s_145a039a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_145a039a0_33 *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b8;
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 8)));
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_140d0a190(v6, rdx);
                rdx = __clobbered_rdx;
            }
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b8:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 <= v2);
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
