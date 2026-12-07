#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/task/ai_140458040.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/scene/scene_14053c1d0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/physics/physics_1413b9050.h"
#include "americas/src/sub_story/game/peds/peds_1414bf530.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_1418a1780.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/game/network/network_141b15d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79c90.h"
#include "americas/src/sub_story/game/network/network_141c8db50.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3220.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145532220.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1445d2590(struct s_1445d2590_0 *a1, void *a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_1445d56a0_0 *v2;
    void *v3, *v4;
    uint32_t v5;
    struct class_14663bde0 *v6;
    uint64_t local_28;
    uint64_t local_20;

    if (*(uint64_u *)(a1->f0xe0_64 + 208) == 0) {
        sub_140d0b650(a1, &local_20);
        v1 = (struct s_14503e5c0_0 *)local_20;
        if (v1 != NULL) {
            sub_14503e5c0(v1);
        }
    }
    v2 = ((struct s_1445d4be0_0 *)(*(ptr_u *)(a1->f0xe0_64 + 208)));
    sub_140d074e0(&local_28, ((void *)(*(uint64_u *)*(uint64_u *)a2)));
    sub_1445d56a0(v2, ((struct s_140343780_0 *)(&local_28)));
    v3 = (void *)(local_28 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    return;
}

uint64_t sub_1445d2620(struct s_1445d2620_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_14102d7a0(a1->f0x28_64)));
}

void sub_1445d2640(struct s_1445d56e0_0 *a1)
{
    if (a1 != NULL) {
        sub_1445d56e0(a1); return;
    }
    return;
}

void *sub_1445d2650(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_141b79d80(a1, a2, (uint32_t)a3);
    if (v1 >= a2) {
        v2 = NULL;
    } else {
        v3 = ((char *)(a1)) + (v1 << 4);
        v2 = *(uint32_u *)(((char *)(v3)) + 4) == (uint32_t)a3 ? v3 : NULL;
    }
    return v2;
}

void *sub_1445d2690(void *a1, uint64_t a2, struct s_1445d2690_2 *a3)
{
    uint64_t v1;
    void *v2;

    v1 = ((int64_t)((uint64_t)a3 - (uint64_t)a1) >> 4) + 1;
    if (v1 >= a2) {
        return NULL;
    }
    v2 = ((char *)(a1)) + (v1 << 4);
    return *(uint32_u *)(((char *)(v2)) + 4) == a3->f0x4_32 ? v2 : NULL;
}

void *sub_1445d26c0(void *a1, uint64_t a2, int32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1445d26c0_32 *v2;

    v1 = a5;
    v2 = (struct s_1445d26c0_32 *)sub_1445d2650(a1, a2, (uint32_t)a3);
    if (v2 == NULL) {
        return NULL;
    }
    do {
        if (v2->f0xc_32 == v1 && (~(uint32_t)a4 & v2->f0x8_32) == 0) {
            return (void *)v2;
        }
        v2 = (struct s_1445d26c0_32 *)sub_1445d2690(a1, a2, ((struct s_140001550_33 *)(v2)));
    } while (v2 != NULL);
    return NULL;
}

void sub_1445d2710(struct s_1445d2710_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    sub_1445d9530(((struct s_14337aba0_32 *)(((char *)((void *)a1)) + 24)), a2, a3);
    v1 = a1->f0x18_64;
    VCALL(a1, 7)(a1, v1 != 0 ? v1 : (uint64_t)&g_14678d2e0, a1->f0x20_64); return;
}

void sub_1445d2750(struct s_1445cc8a0_0 *a1, void *a2, uint64_t a3)
{
    sub_1445cc8a0(a1);
    sub_1445d2710(((struct s_14262b7f0_1 *)(a1)), a2, a3); return;
}

void sub_1445d2780(struct s_1445d2780_0 *a1, struct class_146632c50 *a2)
{
    struct class_146632c50 *v1, *v4;
    struct class_14663bde0 *v2;
    struct class_14663fa40 *v3;

    v1 = (struct class_146632c50 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v1)));
    }
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_14663fa40 *)v2->vt->vf10__purecall(v2, 144, 0);
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_14663fa40_vtbl *)((void *)&g_14663fa40));
    *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
    v3->f0x20_64 = 0x6400000064;
    v3->f0x28_32 = 1;
    v3->f0x30_64 = (uint64_t)v2;
    sub_140eaf3a0(((struct s_140ead6a0_1 *)(((char *)((void *)v3)) + 56)), v2);
    v3->f0x88_8 = 1;
    v4 = (struct class_146632c50 *)v2->vt->vf10__purecall(v2, 72, 0);
    if (v4 == NULL) {
        a1->f0x38_64 = 0;
        v4 = NULL;
    } else {
        ((struct class_146632c50 *)(v4))->ctor(v3);
        a1->f0x38_64 = (uint64_t)v4;
    }
    sub_144595ae0(a2, v4, 0, 0xffffffffffffffff);
    sub_14503e5c0(((struct class_146568df0 *)(v3))); return;
}

void sub_1445d2860(struct s_1445cc8a0_0 *a1, void *a2, uint64_t a3, struct class_146632c50 *a4)
{
    sub_1445d2780(a1, a4);
    sub_1445d2750(a1, a2, a3); return;
}

struct class_146637ea0 *class_146637ea0::ctor(struct class_146568df0 *a2)
{
    struct class_14663bde0 *v1;
    struct s_1445d2890_32 *v2;
    struct s_1445d2890_1 *v3;
    uint32_t local_1c;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146637ea0_vtbl *)((void *)&g_146637ea0));
    this->f0x10_64 = 0;
    if (a2 == NULL) {
        return this;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0) {
        return this;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_1c = 2;
    v2 = (struct s_1445d2890_32 *)v1->vt->vf14__purecall(v1, this, 8320, &local_1c);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        this->f0x10_64 = (uint64_t)v2;
        return this;
    }
    v2->f0x0_64 = 0;
    sub_14503e5b0(a2);
    v3 = (struct s_1445d2890_1 *)v2->f0x0_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v2->f0x0_64 = (uint64_t)a2;
    v2->f0x60_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2);
    v2->f0x64_32 = 0;
    v2->f0x68_8 = 0;
    v2->f0x6c_32 = 0;
    if ((uint32_t)sub_1445d2970(((struct s_1413b9050_0 *)(((char *)((void *)v2)) + 8)), v2) == 0) {
        v2->f0x78_32 = 0;
        v2->f0x70_64 = 0;
    } else {
        v2->f0x6c_32 = 1;
    }
    this->f0x10_64 = (uint64_t)v2;
    return this;
}

int32_t sub_1445d2970(struct s_1445d2970_0 *a1, void *a2)
{
    a1->f0x30_64 = (uint64_t)sub_1445d29b0;
    a1->f0x38_64 = (uint64_t)sub_1445d29d0;
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    return sub_142220300(a1);
}

uint64_t sub_1445d29b0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct class_14663bde0 *v1;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    return v1->vt->vf14__purecall(v1, a1, a3 * a2, 0);
}

uint64_t sub_1445d29d0(void)
{
    struct class_14663bde0 *v1;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    return v1->vt->vf12__purecall(v1);
}

struct class_146637ea0 *class_146637ea0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_146637ea0::vf1()
{
    void *v1, *v2;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    return VCALL(v2, 1)(v2);
}

int32_t class_146637ea0::vf4()
{
    struct s_1445d2a40_32 *v1;

    v1 = (struct s_1445d2a40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return v1->f0x70_32;
}

int32_t class_146637ea0::vf5()
{
    int64_t v1;

    v1 = this->vt->vf4(this);
    return v1;
}

int32_t class_146637ea0::vf6()
{
    struct s_1445d2a80_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_1445d2a80_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0x6c_32 != 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x70_32;
        v4 = this->vt->vf14(this, 0, 2);
        this->vt->vf14(this, v3, 0);
        v2 = v4;
    }
    return v2;
}

int32_t sub_1445d2ad0(void *a1)
{
    int64_t v1;

    v1 = VCALL(a1, 6)(a1);
    return v1;
}

int32_t class_146637ea0::vf8()
{
    struct s_1445d2af0_32 *v1;

    v1 = (struct s_1445d2af0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x6c_32;
}

int32_t class_146637ea0::vf10(void *a2, int64_t a3)
{
    struct s_1445d2d70_0 *v1;

    v1 = (struct s_1445d2d70_0 *)this->f0x10_64;
    if (v1 != NULL) {
        return sub_1445d2d70(v1, a2, a3);
    }
    return 0xffffffff;
}

uint64_t class_146637ea0::vf11()
{
    uint64_t rdx;

    return this->vt->vf14(this, rdx, 1);
}

int32_t class_146637ea0::vf12()
{
    struct s_1445d2b30_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (struct s_1445d2b30_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0x6c_32 != 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x70_32;
        v4 = this->vt->vf14(this, 0, 2);
        this->vt->vf14(this, v3, 0);
        v2 = (uint32_t)v4 - v3;
    }
    return v2;
}

int32_t class_146637ea0::vf14(uint32_t a2, uint32_t a3)
{
    struct s_1445d2b80_32 *v1;
    uint32_t v2, v4, v5, v6;
    int32_t v3, v7, v9, v10;
    void *v8;
    uint8_t local_1028[4096];

    __chkstk();
    v1 = (struct s_1445d2b80_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        if (v1->f0x6c_32 != 0) {
            return v1->f0x70_32;
        }
        if (a3 == 0) {
            v3 = a2;
        } else {
            if (a3 == 2) {
                v4 = v1->f0x64_32;
                if (v4 != 0x7fffffff) {
                    v1->f0x70_32 = v4;
                }
                do {
                    v5 = v1->f0x70_32;
                    if (v5 == 0x7fffffff) break;
                    v6 = v5 ^ 0x7fffffff;
                } while ((uint32_t)sub_1445d2d70(((struct s_1445d2d70_0 *)(v1)), local_1028, v6 > 4095 ? 4096 : v6) != 0);
                v1 = (struct s_1445d2b80_32 *)this->f0x10_64;
                if (a2 == 0) {
                    return v1->f0x70_32;
                }
            } else if (a3 != 1) {
                return v1->f0x70_32;
            }
            v3 = a2 + v1->f0x70_32;
        }
        v7 = v1->f0x64_32;
        if (v7 <= v3) {
            if (v7 < v3) {
                v1->f0x70_32 = v7;
            }
        } else {
            if ((int32_t)(v7 - v1->f0x78_32) <= v3) {
                v1->f0x70_32 = v3;
                return v1->f0x70_32;
            }
            v1->f0x6c_32 = 0;
            v1->f0x68_8 = 0;
            if ((uint32_t)sub_1413b9120(((struct s_1413b9050_0 *)(((char *)((void *)v1)) + 8))) == 0) {
                v1->f0x8_64 = 0;
                v1->f0x10_32 = 0;
                v1->f0x18_64 = 0;
                v1->f0x20_32 = 0;
                v8 = (void *)v1->f0x0_64;
                VCALL(v8, 14)(v8, v1->f0x60_32, 0);
                v1->f0x64_32 = 0;
                v1->f0x78_32 = 0;
                v1->f0x70_64 = 0;
            } else {
                v1->f0x6c_32 = 1;
            }
        }
        do {
            v9 = v1->f0x70_32;
            v10 = v3 - v9;
            if (v3 <= v9) break;
        } while ((uint32_t)sub_1445d2d70(((struct s_1445d2d70_0 *)(v1)), local_1028, (uint32_t)(v10 > 4095 ? 4096 : v10)) != 0);
        v1 = (struct s_1445d2b80_32 *)this->f0x10_64;
        v2 = v1->f0x70_32;
    }
    return v2;
}

int8_t class_146637ea0::vf19()
{
    struct s_1445d2cd0_32 *v1, *v8;
    uint8_t v2;
    struct s_1445d2cd0_33 *v3, *v5, *v7, *v9;
    uint64_t v4, v6;
    struct class_14663bde0 *v10;

    v1 = (struct s_1445d2cd0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (v1->f0x10_32 != 0) {
            v3 = (struct s_1445d2cd0_33 *)v1->f0x0_64;
            v4 = VCALL(v3, 4)(v3);
            v5 = (struct s_1445d2cd0_33 *)v1->f0x0_64;
            VCALL(v5, 14)(v5, (uint32_t)v4 - v1->f0x10_32, 0);
            v1 = (struct s_1445d2cd0_32 *)this->f0x10_64;
        }
        v6 = sub_141331130(((struct s_140eefd00_0 *)(((char *)((void *)v1)) + 8)));
        v7 = ((struct class_146568df0 *)(*(ptr_u *)this->f0x10_64));
        VCALL(v7, 19)(v7);
        v8 = (struct s_1445d2cd0_32 *)this->f0x10_64;
        if (v8 != NULL) {
            v9 = (struct s_1445d2cd0_33 *)v8->f0x0_64;
            if (v9 != NULL) {
                sub_14503e5c0(v9);
            }
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v10->vt->vf12__purecall(v10, v8);
        }
        this->f0x10_64 = 0;
        v2 = (uint32_t)v6 == 0;
    }
    return v2;
}

int32_t sub_1445d2d70(struct s_1445d2d70_0 *a1, void *a2, int32_t a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v8, v10, v11, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v5, v9, v13, v16;
    uint64_t v12, v17;
    void *v14, *v15;

    v1 = a1->f0x64_32;
    v2 = a1->f0x70_32;
    v3 = v1 - v2;
    if (v1 <= v2) {
        v4 = a3;
        v5 = 0;
    } else {
        v6 = v3 < a3 ? v3 : a3;
        v7 = a1->f0x74_32;
        v8 = v3 - v7;
        if (v3 <= v7) {
            v9 = v6;
            v10 = v3;
        } else {
            v11 = v8 >= v6 ? v6 : v8;
            memcpy(a2, ((char *)((void *)a1)) + ((int32_t)a1->f0x78_32 - (int64_t)v8) + 124, (int64_t)v11);
            v9 = v6 - v11;
            v10 = v3 - v11;
            a2 = ((char *)(a2)) + v11;
        }
        if ((int32_t)v9 >= 1) {
            v12 = v9;
            memcpy(a2, ((char *)((void *)a1)) + ((int32_t)a1->f0x74_32 - (int64_t)v10) + 124, v12);
            a2 = ((char *)(a2)) + v12;
        }
        a1->f0x70_32 = a1->f0x70_32 + v6;
        v4 = a3 - v6;
        v5 = v6;
    }
    if (v4 < 1) {
        return v5;
    }
    if (a1->f0x6c_32 != 0) {
        v13 = 0;
        a1->f0x70_32 = a1->f0x64_32;
        return v5 + v13;
    }
    v14 = ((char *)((void *)a1)) + 4220;
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_32 = v4;
    for (;;) {
        if (a1->f0x10_32 == 0) {
            v15 = (void *)a1->f0x0_64;
            v16 = ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 10))(v15, v14, 4096);
            if (v16 == 0) break;
            a1->f0x8_64 = (uint64_t)v14;
            a1->f0x10_32 = v16;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_145532220)(((char *)((void *)a1)) + 8,   &v17);
        if ((uint32_t)v17 == 0) goto continue_1445d2e4d;
        if ((uint32_t)v17 != 1) {
            a1->f0x6c_32 = 1;
            break;
        }
        a1->f0x68_8 = 1;
        break;
    continue_1445d2e4d:
        if (a1->f0x20_32 == 0) break;
    }
    v18 = v4 - a1->f0x20_32;
    a1->f0x64_32 = a1->f0x64_32 + v18;
    if (__builtin_expect(!!(v18 < 4096), 1)) {
        if (v18 < 1) {
            v13 = v18;
            a1->f0x70_32 = a1->f0x64_32;
            return v5 + v13;
        }
        v19 = a1->f0x74_32;
        v20 = 4096 - v19;
        v21 = v20 < v18 ? v20 : v18;
        if (v19 <= 4095) {
            memcpy(((char *)((void *)a1)) + v19 + 124, a2, (uint32_t)v21);
            a1->f0x74_32 = a1->f0x74_32 + v21;
            a2 = ((char *)(a2)) + (uint32_t)v21;
        }
        if (v20 < v18) {
            v22 = v18 - v21;
            a1->f0x74_32 = v22;
            memcpy(((char *)((void *)a1)) + 124, a2, (int64_t)v22);
        }
        v23 = a1->f0x78_32;
        if (v23 <= 4095) {
            v24 = v23 + v18;
            a1->f0x78_32 = v24 < 4096 ? v24 : 4096;
        }
    } else {
        a1->f0x74_64 = 0x100000001000;
        memcpy(((char *)((void *)a1)) + 124, ((char *)(a2)) + (uint32_t)(v18 - 4096), 4096);
    }
    v13 = v18;
    a1->f0x70_32 = a1->f0x64_32;
    return v5 + v13;
}

void class_146637ea0::dtor()
{
    struct s_1445d2f30_32 *v1, *v5;
    struct s_1445d2f30_33 *v2, *v4, *v6;
    uint64_t v3;
    struct class_14663bde0 *v7;

    this->vt = ((struct class_146637ea0_vtbl *)((void *)&g_146637ea0));
    v1 = (struct s_1445d2f30_32 *)this->f0x10_64;
    if (v1 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    if (v1->f0x10_32 != 0) {
        v2 = (struct s_1445d2f30_33 *)v1->f0x0_64;
        v3 = VCALL(v2, 4)(v2);
        v4 = (struct s_1445d2f30_33 *)v1->f0x0_64;
        VCALL(v4, 14)(v4, (uint32_t)v3 - v1->f0x10_32, 0);
        v1 = (struct s_1445d2f30_32 *)this->f0x10_64;
    }
    sub_141331130(((struct s_140eefd00_0 *)(((char *)((void *)v1)) + 8)));
    v5 = (struct s_1445d2f30_32 *)this->f0x10_64;
    if (v5 != NULL) {
        v6 = (struct s_1445d2f30_33 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v5);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

struct class_146637ea0 *class_14658fcb0::vf1(struct class_146568df0 *a2)
{
    struct class_14663bde0 *v1;
    struct class_146637ea0 *v2;
    uint32_t local_c;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_c = 2;
    v2 = (struct class_146637ea0 *)v1->vt->vf14__purecall(v1, this, 24, &local_c);
    if (v2 != NULL) {
        ((struct class_146637ea0 *)(v2))->ctor(a2);
    }
    return v2;
}

struct class_146639240 *class_146639240::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_146639240::vf8(uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_1445d3040_33 *v2;
    uint16_t v5;

    if ((a2 & 0x102) == 0) {
        v1 = this->f0x38_64;
        v2 = ((struct s_140059e60_1 *)(*(ptr_u *)(this->f0x10_64 + 16)));
        v3 = sub_140ebea30(((void *)(v2->f0x18_64)), v2->f0x20_64);
        if (v1 <= v3) {
            return v3;
        }
        v4 = ((uint32_t)this->f0xa0_16 & 2) >> 1;
    } else {
        v3 = this->vt->vf2(this);
        v5 = this->f0xa0_16;
        if ((uint8_t)v3 == 0) {
            v4 = ((uint32_t)v5 & 2) >> 1;
        } else {
            v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if (((uint8_t)v5 & 2) == 0) {
                return v3;
            }
        }
        v3 = 0;
    }
    return sub_140d0a4c0(this, v3, v4);
}

void *sub_1445d30d0(struct s_1445d30d0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v6, v8, v11, v13, v14, v15;
    struct s_1445d30d0_32 *v2;
    struct s_1445d30d0_33 *v3;
    int32_t v4;
    uint32_t v5, v9, v16;
    bool v7;
    void *v10;
    struct s_1445d30d0_34 *v12, *v17;
    struct s_14503e5c0_0 *v18;
    uint8_t local_d8[160];

    v1 = sub_140d0b130(((struct s_140285030_32 *)(a1->f0x10_64)), a2);
    if ((uint32_t)v1 == -1) {
        return NULL;
    }
    v2 = (struct s_1445d30d0_32 *)a1->f0x10_64;
    v3 = (struct s_1445d30d0_33 *)sub_1445957d0(((void *)(v2->f0x50_64)), v2->f0x58_64, (uint32_t)v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x0_32;
    v5 = v3->f0x8_32;
    v6 = ((uint64_t)(sub_141284050(v3)));
    v7 = v4 < 0;
    v8 = v7 ? (uint64_t)v3 + 30 : (uint64_t)v3 + 42;
    v9 = v5 & 0xffffff;
    v10 = (void *)(v8 + ((v7 ? (uint64_t)v3->f0x1c_8 : (uint64_t)v3->f0x4_32) << 3));
    v11 = v4 > -1 ? v5 : (v9 != 0xffffff ? v9 : 0xffffffff);
    *(v256_u *)&local_d8[40] = v256(0xffffffffffffffff, 0x0, 0xffffffffffffffff, 0x0);
    *(uint128_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[136] = 0;
    *(uint64_u *)&local_d8[152] = 0;
    *(v256_u *)&local_d8[72] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d8[104] = 0;
    *(uint128_u *)&local_d8[112] = 0;
    *(uint32_u *)&local_d8[128] = 0;
    *(uint64_u *)local_d8 = v8;
    *(ptr_u *)&local_d8[8] = v10;
    *(uint64_u *)&local_d8[16] = v6;
    sub_1402871a0(((struct s_140286fe0_0 *)(local_d8)));
    v12 = ((struct s_1445d30d0_34 *)(*(ptr_u *)local_d8));
    v13 = *(uint64_u *)&local_d8[8];
    if (__builtin_expect(!!((((uint64_t)v12 >= v13) | (v12 == NULL)) == 0), 0)) {
        while (v12->f0x4_16 <= 4095 && (v12->f0x7_8 & 1) == 0) {
            sub_140286fe0(((struct s_140286fe0_0 *)(local_d8)));
            v12 = ((struct s_1445d30d0_34 *)(*(ptr_u *)local_d8));
            v13 = *(uint64_u *)&local_d8[8];
            if (v12 == NULL) break;
            if ((uint64_t)v12 >= v13) break;
        }
    }
    if (__builtin_expect(!!((((uint64_t)v12 >= v13) | (v12 == NULL)) == 0), 0)) {
        v14 = a2 - v11;
        v15 = 0;
        for (;;) {
            v16 = (uint32_t)v12->f0x4_16 >> 12;
            v15 = (uint32_t)v15 + v16;
            sub_140286fe0(((struct s_140286fe0_0 *)(local_d8)));
            if (v14 < v15) break;
            v17 = ((struct s_1445d30d0_34 *)(*(ptr_u *)local_d8));
            v11 = (uint32_t)v11 + v16;
            if (v17 == NULL) break;
            if ((uint64_t)v17 >= *(uint64_u *)&local_d8[8]) break;
            v12 = v17;
        }
    } else {
        v12 = NULL;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = (uint32_t)v11;
    }
    v18 = ((struct class_146568df0 *)(*(ptr_u *)&local_d8[136]));
    if (v18 == NULL) {
        return (void *)v12;
    }
    sub_14503e5c0(v18);
    return (void *)v12;
}

uint64_t class_146639240::sub_1445d32a0()
{
    struct s_1445d32a0_33 *v1;
    struct s_1445d32a0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v9;
    struct class_146632c30 *v6;
    struct s_1445d32a0_34 *v7;
    uint8_t v8;
    uint8_t local_58[57];

    v1 = (struct s_1445d32a0_33 *)this->vt->vf2(this);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    if ((this->f0xa1_8 & 1) == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1445d32a0_32 *)sub_144594cf0(((struct class_146632c30 *)(this->f0x10_64)));
    v1 = (struct s_1445d32a0_33 *)sub_140d0a890(((void *)(v2->f0x0_64)), v2->f0x8_64, 0x7ffffffe);
    if (v1 == NULL) {
        *(v256_u *)&local_58[24] = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_58[40] = 0xff0000007ffffffe;
        *(uint8_t *)&local_58[56] = 24;
        *(uint32_u *)&local_58[48] = 0xffffffff;
        v1 = (struct s_1445d32a0_33 *)((void * (*)(FD_ANYARGS))sub_140d0a9f0)(v2, local_58, 254);
        v3 = 0;
    } else {
        v3 = v1->f0x8_64 != 0;
    }
    v4 = this->f0x38_64;
    v5 = ((uint32_t)this->f0xa0_16 >> 3) & 1;
    if (__builtin_expect(!!(v1->f0x0_64 != v4 || v3 != v5), 0)) {
        v1->f0x0_64 = v4;
        v1->f0x8_64 = v5;
        v6 = (struct class_146632c30 *)this->f0x10_64;
        v7 = (struct s_1445d32a0_34 *)v6->f0x28_64;
        v8 = v7 != NULL;
        v9 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
        if ((((v6->f0x153_8 & 0x40) == 0) & v8) == 1) {
            v7->f0x30_16 = 0;
        }
        return v9;
    }
    return (uint64_t)v1;
}

void class_146639240::dtor()
{
    struct s_1445d3380_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct s_14503e5c0_0 *v8;
    struct s_14503e5c0_0 *v9;
    struct class_146632c30 *v10;

    this->vt = ((struct class_146639240_vtbl *)((void *)&g_146639240));
    v1 = (struct s_1445d3380_32 *)this->f0x28_64;
    if (v1 != NULL) {
        if (this->f0x30_8 == 1) {
            this->f0x30_8 = 0;
            v2 = (void *)(v1->f0x18_64 & 0xfffffffffffffffc);
            v3 = ((char *)(v2)) + 8;
            v4 = atomic_add32((uint64_t)v3, 0xffffffff);
            if (v4 == 1) {
                v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v5->vt->vf12__purecall(v5, v2);
            }
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v1->f0x0_64);
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v1);
        }
        this->f0x28_64 = 0;
    }
    this->f0x30_8 = 0;
    v8 = (struct s_14503e5c0_0 *)this->f0x20_64;
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    v9 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    v10 = (struct class_146632c30 *)this->f0x10_64;
    if (v10 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v10)));
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

struct class_146639ac0 *class_146639ac0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t class_146639240::sub_1445d3460(double a2)
{
    double v1, v3;
    uint64_t v2, v11;
    uint16_t v4;
    uint32_t v5, v6, v10, v14;
    struct class_146637d70 *v7;
    float v8, v13;
    struct class_146632c30 *v9;
    uint128_t v12;

    v1 = this->f0x78_f64;
    this->f0x78_f64 = a2;
    v2 = this->vt->vf2(this);
    if ((uint8_t)v2 == 0) {
        v3 = a2 - v1 + this->f0x70_f64;
        if (!(v3 > 0.5)) {
            this->f0x70_f64 = v3;
        } else {
            v4 = this->f0xa0_16;
            if (((uint8_t)v4 & 0x10) != 0) {
                v5 = v4;
            } else {
                v6 = ((uint8_t)v4 & 8) == 0 ? (uint32_t)v4 | 8 : (uint32_t)v4 & 0xffffffe7;
                this->f0xa0_16 = v6;
                v2 = this->f0x10_64;
                v7 = ((struct class_146637d70 *)(*(ptr_u *)(v2 + 32)));
                if (v7 == NULL) {
                    v5 = v6;
                } else {
                    v2 = v7->vt->vf11(v7, this, (v6 & 8) >> 3);
                    v5 = this->f0xa0_16;
                }
            }
            this->f0x70_64 = 0;
            this->f0xa0_16 = v5 & 0xffef;
        }
    }
    if ((this->f0xa0_8 & 0x20) == 0) {
        return v2;
    }
    v8 = this->f0x88_f32;
    v2 = ((uint64_t)(sub_14053c1d0(((struct s_140285030_32 *)(this->f0x10_64)))));
    if (*(float_u *)(v2 + 4) >= v8) {
        v9 = (struct class_146632c30 *)this->f0x10_64;
        v10 = v9->f0x70_32;
        if (v10 == 0) {
            return v2;
        }
        v11 = v10 - 1;
        v12 = this->f0x88_32;
    } else {
        v13 = this->f0x88_f32;
        v2 = ((uint64_t)(sub_14053c1d0(((struct s_140285030_32 *)(this->f0x10_64)))));
        if (!(v13 >= *(float_u *)(v2 + 12))) {
            return v2;
        }
        v14 = (uint32_t)sub_140eb4da0(((struct s_140285030_32 *)(this->f0x10_64))) + 1;
        v2 = sub_144593c10(((struct s_140285030_32 *)(this->f0x10_64)));
        if (v14 >= (uint32_t)v2) {
            return v2;
        }
        v9 = (struct class_146632c30 *)this->f0x10_64;
        v11 = v14;
        v12 = this->f0x88_32;
    }
    v2 = sub_144593f60(((struct s_140285030_32 *)(v9)), v11, v12);
    if (v2 != this->f0x38_64) {
        return sub_140d0a4c0(this, v2, (uint8_t)(((uint32_t)this->f0xa0_16 & 2) >> 1));
    }
    return v2;
}

void sub_1445d35e0(struct class_146639240 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v3;
    uint32_t v2, v7, v17, v21;
    uint8_t v4, v5;
    uint16_t v6, v9, v19, v20, v23, v24;
    uint64_t v8, v14, v15, v16, v18, v22, v25, v26, v27;
    struct s_1445d35e0_32 *v10;
    int64_t v11;
    struct s_1445d35e0_33 *v12;
    void *v13;
    uint64_t local_70;
    uint8_t local_68[16];

    if ((a4 & 1) == 0) {
        return;
    }
    v1 = v_fround_rdn32x4(v_fsub32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint128_t)*(uint64_u *)sub_14053c1d0(((struct s_140285030_32 *)(a1->f0x10_64)))));
    v2 = mulhi_u64(sub_141726310(), 0x4189374bc6a7f0);
    v3 = v_fcmp_oeq32x4((uint128_t)a1->f0x84_64, v1);
    if ((~v_shuffle32x4(v3, v3, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || a1->f0x8c_32 + 300 < v2) {
        a1->f0xa1_8 = a1->f0xa1_8 & 0xfd;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = a1->f0xa0_16;
        v7 = (uint32_t)v6 & 0x200;
        a1->f0xa0_16 = v6 | 0x200;
        v4 = v7 >> 9;
        v5 = v7 == 0;
    }
    a1->f0x84_64 = v1;
    a1->f0x8c_32 = v2;
    v8 = sub_144594100(((struct class_146632c30 *)(a1->f0x10_64)), v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if (v8 == -1) {
        return;
    }
    sub_140d0a4c0(a1, v8, (uint8_t)(((uint32_t)a1->f0xa0_16 & 2) >> 1));
    v9 = a1->f0xa0_16;
    if ((v9 & 0x22) != 2) {
        return;
    }
    a1->f0xa0_16 = v9 | 0x20;
    if ((v4 | v5) != 1) {
        if (((uint8_t)v9 & 0x40) == 0) {
            sub_140d0a690(((struct s_140d0a4c0_32 *)(a1->f0x10_64)), v8, v8, 1); return;
        }
    } else {
        sub_140eaefb0(((struct class_146632c50 *)(*(uint64_u *)(a1->f0x10_64 + 16))), ((struct s_140045f20_0 *)(local_68)), v8, &local_70);
        v10 = ((struct s_1445d35e0_32 *)(*(ptr_u *)local_68));
        if (v10 == NULL) {
            return;
        }
        v11 = *(uint64_u *)&local_68[8];
        if (v11 < 0) {
            return;
        }
        if (v11 >= (int32_t)v10->f0x8_32) {
            return;
        }
        v12 = ((struct s_1445d35e0_33 *)(*(ptr_u *)(v10->f0x0_64 + (v11 << 3))));
        v13 = (void *)v12->f0x0_64;
        v14 = sub_140eb4a70(v13, v12->f0x8_64);
        if (v5 == 0) {
            v15 = 0;
        } else {
            v16 = local_70;
            if (v16 == 0) {
                v15 = 0;
            } else {
                v15 = v16;
                for (;;) {
                    v17 = *(uint16_u *)(((char *)(v13)) + (v15 << 1) - 2);
                    v18 = (uint64_t)(v17 >> 8) << 1;
                    v19 = *(uint16_u *)(g_1467305f0 + v18);
                    if (v19 != 0 && (v19 == 1 || ((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)(((v17 >> 4) & 0xf) + v19) << 1)) >> (v17 & 0xf)) & 1)) break;
                    v20 = *(uint16_u *)(g_146639ae0 + v18);
                    if (v20 == 1) goto continue_b20;
                    if (v20 == 0) break;
                    if (!(((uint32_t)*(uint16_u *)(g_146639ae0 + ((uint64_t)(((v17 >> 4) & 0xf) + v20) << 1)) >> (v17 & 0xf)) & 1)) break;
                continue_b20:
                    if (v15 == 1) {
                        v15 = 0;
                        break;
                    }
                    v15 = v15 - 1;
                }
            }
            if (v16 >= v14) {
                v14 = v16;
            } else {
                do {
                    v21 = *(uint16_u *)(((char *)(v13)) + (v16 << 1));
                    v22 = (uint64_t)(v21 >> 8) << 1;
                    v23 = *(uint16_u *)(g_1467305f0 + v22);
                    if (v23 != 0) {
                        if (v23 == 1) {
                            v14 = v16;
                            goto L_b36;
                        }
                        if (((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)(((v21 >> 4) & 0xf) + v23) << 1)) >> (v21 & 0xf)) & 1) {
                            v14 = v16;
                            goto L_b36;
                        }
                    }
                    v24 = *(uint16_u *)(g_146639ae0 + v22);
                    if (v24 == 1) goto continue_b30;
                    if (v24 == 0) {
                        v14 = v16;
                        goto L_b36;
                    }
                    if (!(((uint32_t)*(uint16_u *)(g_146639ae0 + ((uint64_t)(((v21 >> 4) & 0xf) + v24) << 1)) >> (v21 & 0xf)) & 1)) {
                        v14 = v16;
                        goto L_b36;
                    }
                continue_b30:
                    v16 = v16 + 1;
                } while (v14 != v16);
            }
        }
    L_b36:
        v25 = v12->f0x38_64;
        v26 = v14 + v25;
        v27 = v15 + v25;
        sub_140d0a4c0(a1, v26, (uint8_t)(((uint32_t)a1->f0xa0_16 & 2) >> 1));
        sub_140d0a690(((struct s_140d0a4c0_32 *)(a1->f0x10_64)), v27, v26, 1);
    }
    return;
}

void sub_1445d3910(struct class_146639240 *a1, uint8_t a2)
{
    if ((a2 & 1) == 0) {
        a1->f0xa0_8 = a1->f0xa0_8 & 0xdf;
    }
    return;
}

void sub_1445d3920(struct class_146639240 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    uint64_t v2;
    struct class_146632c30 *v3;

    if ((a1->f0xa0_8 & 0x20) != 0) {
        v1 = v_fround_rdn32x4(v_fsub32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), (uint128_t)*(uint64_u *)sub_14053c1d0(((struct s_140285030_32 *)(a1->f0x10_64)))));
        a1->f0x84_64 = v1;
        v2 = sub_144594100(((struct class_146632c30 *)(a1->f0x10_64)), v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
        if (v2 != -1) {
            sub_140d0a4c0(a1, v2, (uint8_t)(((uint32_t)a1->f0xa0_16 & 2) >> 1));
            if (__builtin_expect(!!((a1->f0xa0_8 & 2) != 0), 0)) {
                v3 = (struct class_146632c30 *)a1->f0x10_64;
                sub_140d0a690(((struct s_140d0a4c0_32 *)(v3)), v3->f0x38_64, v2, 1); return;
            }
        }
    }
    return;
}

void sub_1445d39e0(struct class_146639240 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1445d39e0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1445d39e0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1445d26c0(((void *)(v1->f0x18_64)), v1->f0x20_64, a2, a3, 1)));
    if (v2 != 0 && *(uint32_u *)v2 == 3) {
        v3 = a1->f0xa0_32;
        if (((uint8_t)~v3 & 0x42) == 0) {
            a1->f0xa0_16 = v3 & 0xffbf;
        }
    }
    return;
}

void class_146639240::sub_1445d3a40(uint32_t a2, void *a3, uint64_t x1)
{
    struct s_1445d3a40_32 *v1, *v13, *v35, *v40, *v48, *v50, *v53;
    uint64_t v2, v4, v5, v7, v8, v11, v12, v15, v16, v17, v20, v21, v22, v36, v39, v44, v47, v51, v55,
        v57, v58, v61, v64, v66, v67;
    struct s_1445d3a40_33 *v3;
    void *v6, *v69;
    struct s_1445d3a40_34 *v9;
    bool v10, v62;
    uint32_t v14, v19, v24, v27, v30, v33, v41, v42, v43, v49, v52, v63;
    uint8_t v18, v23, v29;
    float v25, v31, v37, v45;
    uint128_t v26, v28, v32, v34, v38, v46;
    int64_t v54, v56, v65;
    uint16_t v59, v60, v68;
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = (struct s_1445d3a40_32 *)this->f0x10_64;
    v2 = a2;
    v3 = (struct s_1445d3a40_33 *)v1->f0x10_64;
    v4 = sub_140ebea30(((void *)(v3->f0x18_64)), v3->f0x20_64);
    v5 = this->f0x38_64;
    v6 = (void *)v1->f0x20_64;
    *(ptr_u *)&local_78[24] = v1;
    *(uint64_u *)&local_78[16] = v4;
    *(uint64_u *)&local_88[8] = v5;
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6, this, v2);
        v1 = (struct s_1445d3a40_32 *)this->f0x10_64;
    }
    v7 = v1->f0x38_64;
    v8 = v1->f0x40_64;
    *(uint32_u *)&local_88[4] = this->f0xa0_16;
    v9 = (struct s_1445d3a40_34 *)this->f0x20_64;
    v10 = v7 < v8;
    v11 = v10 ? v7 : v8;
    v12 = v10 ? v8 : v7;
    if (v9 != NULL) {
        v13 = (struct s_1445d3a40_32 *)sub_1445d26c0(((void *)(v9->f0x18_64)), v9->f0x20_64, (uint32_t)v2, *(uint8_t *)a3, 0);
        if (v13 != NULL) {
            v14 = v13->f0x0_32 - 2;
            if (v14 <= 20) {
                switch ((uint64_t)v14) {
                case 0:
                    if ((*(uint8_t *)&local_88[4] & 0x42) != 0) {
                        this->f0xa0_8 = this->f0xa0_8 | 0x40;
                        return;
                    }
                    return;
                case 1: case 16:
                    goto L_b70;
                case 2:
                    v15 = *(uint64_u *)&local_88[8];
                    v16 = v15 != -1 ? v15 : *(uint64_u *)&local_78[16];
                    v17 = v16 != 0 ? v16 - 1 : 0;
                    v12 = v7 == v8 ? v17 : ((*(uint8_t *)&local_88[4] & 0x40) != 0 ? v17 : v11);
                    v18 = 0;
                    v19 = 0xbf800000;
                    goto L_b61;
                case 3:
                    v20 = *(uint64_u *)&local_88[8];
                    v21 = *(uint64_u *)&local_78[16];
                    v22 = v20 == -1 ? v21 : v20 + (v20 < v21);
                    v12 = v7 == v8 ? v22 : ((*(uint8_t *)&local_88[4] & 0x40) != 0 ? v22 : v12);
                    v19 = 0xbf800000;
                    v18 = 0;
                    goto L_b61;
                case 4:
                    v23 = *(uint8_t *)&local_88[4] & 0x40;
                    *(uint128_t *)local_78 = 0;
                    if (__builtin_expect(!!(((v7 != v8) & (v23 == 0)) != 0), 1)) {
                        v19 = 0xbf800000;
                    } else if ((uint8_t)sub_140d0ae00(this, this->f0x38_64, ((struct s_140007b80_0 *)(local_78)), local_88, 0) == 0) {
                        v11 = *(uint64_u *)&local_88[8];
                        v19 = 0xbf800000;
                    } else {
                        v24 = *(uint32_u *)local_88;
                        if (v24 == 0) {
                            v11 = 0;
                            v19 = 0xbf800000;
                        } else {
                            v25 = this->f0x80_f32;
                            v26 = *(uint32_u *)local_78;
                            v27 = v24 - 1;
                            *(uint32_u *)local_88 = v27;
                            v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f), v26, (uint128_t)as_u32(v25));
                            v11 = sub_144593f60(((struct s_140285030_32 *)(this->f0x10_64)), v27, v28);
                            v19 = v28;
                        }
                    }
                    v18 = 0;
                    v12 = v11;
                    goto L_b61;
                case 5:
                    v29 = *(uint8_t *)&local_88[4] & 0x40;
                    *(uint128_t *)local_78 = 0;
                    if (((v7 != v8) & (v29 == 0)) != 0) {
                        v19 = 0xbf800000;
                        goto L_b56;
                    }
                    if ((uint8_t)sub_140d0ae00(this, this->f0x38_64, ((struct s_140007b80_0 *)(local_78)), local_88, 0) == 0) {
                        v12 = *(uint64_u *)&local_88[8];
                        v19 = 0xbf800000;
                        goto L_b56;
                    }
                    v30 = *(uint32_u *)local_88 + 1;
                    if (v30 >= (uint32_t)sub_144593c10(((struct s_140285030_32 *)(this->f0x10_64)))) {
                        v12 = *(uint64_u *)&local_78[16];
                        v19 = 0xbf800000;
                        v18 = 0;
                        goto L_b61;
                    }
                    v31 = this->f0x80_f32;
                    v32 = *(uint32_u *)local_78;
                    v33 = *(uint32_u *)local_88 + 1;
                    *(uint32_u *)local_88 = v33;
                    v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v31 < 0.0f), v32, (uint128_t)as_u32(v31));
                    v35 = (struct s_1445d3a40_32 *)this->f0x10_64;
                    v36 = v33;
                    v12 = sub_144593f60(v35, v36, v34);
                    v19 = v34;
                    goto L_b56;
                case 6:
                    *(uint128_t *)local_78 = 0;
                    if ((uint8_t)sub_140d0ae00(this, this->f0x38_64, ((struct s_140007b80_0 *)(local_78)), local_88, 0) == 0) {
                        v12 = *(uint64_u *)&local_88[8];
                        v19 = 0xbf800000;
                        goto L_b56;
                    }
                    v37 = this->f0x80_f32;
                    v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f), (uint128_t)*(uint32_u *)local_78, (uint128_t)as_u32(v37));
                    v39 = sub_140eb4da0(((struct s_140285030_32 *)(this->f0x10_64)));
                    v40 = (struct s_1445d3a40_32 *)this->f0x10_64;
                    v41 = v39 + -v40->f0x70_32 + 1;
                    v42 = *(uint32_u *)local_88;
                    v43 = v42 - v41;
                    if (v42 >= v41) {
                        *(uint32_u *)local_88 = v43;
                        v44 = v43;
                        v12 = sub_144593f60(v40, v44, v38);
                        v19 = v38;
                        goto L_b55;
                    }
                    v12 = 0;
                    v19 = v38;
                    v18 = 0;
                    goto L_b61;
                case 7:
                    *(uint128_t *)local_78 = 0;
                    if ((uint8_t)sub_140d0ae00(this, this->f0x38_64, ((struct s_140007b80_0 *)(local_78)), local_88, 0) == 0) goto L_b49;
                    v45 = this->f0x80_f32;
                    v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 0.0f), (uint128_t)*(uint32_u *)local_78, (uint128_t)as_u32(v45));
                    v47 = sub_140eb4da0(((struct s_140285030_32 *)(this->f0x10_64)));
                    v48 = (struct s_1445d3a40_32 *)this->f0x10_64;
                    v49 = (uint32_t)v47 - v48->f0x70_32 + (uint64_t)*(uint32_u *)local_88 + 1;
                    *(uint32_u *)local_88 = v49;
                    if (v49 >= (uint32_t)sub_144593c10(v48)) {
                        v19 = v46;
                        v12 = *(uint64_u *)&local_78[16];
                        goto L_b56;
                    }
                    v50 = (struct s_1445d3a40_32 *)this->f0x10_64;
                    v51 = *(uint32_u *)local_88;
                    v12 = sub_144593f60(v50, v51, v46);
                    v19 = v46;
                    goto L_b55;
                case 8:
                    v52 = (uint32_t)sub_140d0b130(v1, this->f0x38_64);
                    if (v52 == -1) {
                        v12 = *(uint64_u *)&local_88[8];
                        v19 = 0xbf800000;
                        goto L_b56;
                    }
                    v53 = (struct s_1445d3a40_32 *)this->f0x10_64;
                    v54 = v52;
                    v12 = sub_1445943b0(v53, v54);
                    v19 = 0xbf800000;
                    goto L_b55;
                case 9:
                    v55 = sub_140d0b130(v1, this->f0x38_64);
                    if ((uint32_t)v55 != -1) goto L_b48;
                    v12 = *(uint64_u *)&local_88[8];
                    v19 = 0xbf800000;
                    goto L_b56;
                case 10:
                    v56 = v1->f0x70_32;
                    v12 = sub_1445943b0(v1, v56);
                    v19 = 0xbf800000;
                    goto L_b55;
                case 11:
                    v55 = ((int32_t (*)(FD_ANYARGS))sub_140eb4da0)(v1, &g_1467697f8);
                    goto L_b48;
                case 12:
                    v12 = 0;
                    v18 = 0;
                    v19 = 0xbf800000;
                    goto L_b61;
                case 13:
                    v19 = 0xbf800000;
                    v12 = *(uint64_u *)&local_78[16];
                    v18 = 0;
                    goto L_b61;
                case 14:
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this, &g_1467697f8)   != 0) {
                        v12 = *(uint64_u *)&local_88[8];
                        v19 = 0xbf800000;
                        goto L_b56;
                    }
                    this->f0xa0_8 = this->f0xa0_8 & 0xbf;
                    if (v7 != v8) goto L_b50;
                    v57 = *(uint64_u *)&local_88[8];
                    *(uint64_u *)local_78 = v57;
                    ((__regs_t (*)(FD_ANYARGS))sub_1445924f0)(this->f0x10_64, 8, local_78,   &v58);
                    v12 = v57 - v58;
                    break;
                case 15:
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this, &g_1467697f8)   != 0) {
                        v12 = *(uint64_u *)&local_88[8];
                        v19 = 0xbf800000;
                        goto L_b56;
                    }
                    this->f0xa0_8 = this->f0xa0_8 & 0xbf;
                    if (v7 != v8) goto L_b50;
                    if (this->f0x38_64 >= *(uint64_u *)&local_78[16]) {
                        v12 = *(uint64_u *)&local_88[8];
                        v19 = 0xbf800000;
                        goto L_b56;
                    }
                    v12 = *(uint64_u *)&local_88[8];
                    *(uint64_u *)local_78 = v12;
                    sub_1445924f0(((struct class_146632c30 *)(this->f0x10_64)), 3, ((struct s_1445924f0_2 *)(local_78)));
                    break;
                case 17: case 19:
                    if (this->f0x18_64 == 0) goto L_b49;
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this, &g_1467697f8)   != 0 || v13->f0x0_32 == 19) {
                        v59 = this->f0xa0_16;
                        this->f0xa0_16 = v59 & 0xffbf;
                        sub_1445d40e0(this, v11, v12, (uint8_t)(((uint32_t)v59 & 4) >> 2));
                        goto L_b70;
                    }
                    v60 = this->f0xa0_16;
                    this->f0xa0_16 = v60 & 0xffbf;
                    this->sub_1445d41c0(v11, v12, (uint8_t)(((uint32_t)v60 & 4) >> 2));
                    v18 = 1;
                    v19 = 0xbf800000;
                    v12 = v11;
                    goto L_b61;
                case 18:
                    v61 = this->sub_1445d4250(v11, v12, (*(uint32_u *)&local_88[4] & 4) >> 2);
                    v62 = v61 != -1;
                    v12 = v62 ? v61 : *(uint64_u *)&local_88[8];
                    v18 = v62;
                    v19 = 0xbf800000;
                    goto L_b61;
                case 20:
                    v63 = *(uint32_u *)&local_88[4];
                    v64 = *(uint64_u *)&local_78[16];
                    sub_140d0a4c0(this, v64, (uint8_t)((v63 & 2) >> 1));
                    sub_140d0a690(((struct s_140d0a4c0_32 *)(this->f0x10_64)), 0, v64, 1);
                    if (((uint8_t)v63 & 0x40) != 0) {
                        this->f0xa0_8 = this->f0xa0_8 | 0x40;
                        return;
                    }
                    return;
                default:
                    __unreachable();
                }
                v18 = 1;
                v19 = 0xbf800000;
                goto L_b61;
            L_b50:
                *(uint64_u *)&local_78[8] = v12;
                *(uint64_u *)local_78 = v11;
                sub_1445924f0(((struct class_146632c30 *)(this->f0x10_64)), 4, ((struct s_1445924f0_2 *)(local_78)));
                v18 = 1;
                v19 = 0xbf800000;
                v12 = v11;
                goto L_b61;
            L_b48:
                v65 = (uint32_t)v55;
                *(uint8_t *)local_78 = 0;
                v66 = sub_144594410(((struct s_140285030_32 *)(this->f0x10_64)), v65, local_78);
                v67 = v66 - *(uint8_t *)local_78;
                v12 = sub_1445943b0(((struct s_140285030_32 *)(this->f0x10_64)), v65) + v67;
                v19 = 0xbf800000;
                v18 = 0;
                goto L_b61;
            L_b49:
                v12 = *(uint64_u *)&local_88[8];
                v19 = 0xbf800000;
                v18 = 0;
                goto L_b61;
            L_b55:
                v18 = 0;
                goto L_b61;
            L_b56:
                v18 = 0;
            L_b61:
                v68 = this->f0xa0_16;
                if (__builtin_expect(!!(this->f0x38_64 != v12), 1)) {
                    sub_140d0a4c0(this, v12, (uint8_t)(((uint32_t)v68 & 2) >> 1));
                    this->f0x80_32 = v19;
                } else {
                    if (((v7 == v8) | (uint8_t)(((uint32_t)v68 & 0x40) >> 6)) != 0) {
                        if (v18 == 0) goto L_b70;
                        sub_140d0a920(((struct s_140d0a4c0_32 *)(this->f0x10_64)), v12);
                        goto L_b68;
                    }
                    sub_140d0a4c0(this, v12, (uint8_t)(((uint32_t)v68 & 2) >> 1));
                }
                if (v18 == 0) goto L_b70;
            L_b68:
                v69 = *(ptr_u *)(*(uint64_u *)&local_78[24] + 32);
                if (v69 != NULL) {
                    VCALL(v69, 9)(v69, this);
                }
            }
        }
    }
L_b70:
    if ((*(uint8_t *)&local_88[4] & 0x40) == 0) {
        return;
    }
    this->f0xa0_8 = this->f0xa0_8 | 0x40;
    return;
}

void sub_1445d40e0(struct class_146639240 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct class_146632c30 *v1;
    uint64_t v2, v3, v4;
    struct class_146632c50 *v5;
    uint8_t local_48[32];

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = (struct class_146632c30 *)a1->f0x10_64;
    if ((v1->f0x14e_8 & 0x10) != 0) {
        return;
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    v3 = a3 < a2 ? a3 : a2;
    v2 = a3 > a2 ? a3 : a2;
    sub_144595900(((struct class_146634590 *)(v1->f0x10_64)), ((struct s_14337aba0_32 *)(local_48)), v3, v2);
    if (a4 == 0) {
        v4 = *(uint64_u *)local_48;
        sub_1445d2750(((struct class_146637e50 *)(a1->f0x18_64)), ((void *)(v4 != 0 ? v4 : (uint64_t)&g_14678d2e0)), *(uint64_u *)&local_48[8]);
    } else {
        v5 = (struct class_146632c50 *)sub_144595a70(((struct class_146634590 *)(*(uint64_u *)(a1->f0x10_64 + 16))), v3, v2);
        v4 = *(uint64_u *)local_48;
        sub_1445d2860(((struct class_146637e50 *)(a1->f0x18_64)), ((void *)(v4 != 0 ? v4 : (uint64_t)&g_14678d2e0)), *(uint64_u *)&local_48[8], v5);
        if (v5 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
        }
    }
    sub_1445d46e0(((void *)(v4)), *(uint64_u *)&local_48[16]);
    return;
}

void class_146639240::sub_1445d41c0(uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct class_146632c30 *v3;
    struct class_146637d70 *v4;

    if (this->f0x18_64 == 0) {
        return;
    }
    v1 = a3 < a2 ? a3 : a2;
    v2 = a3 > a2 ? a3 : a2;
    sub_1445d40e0(this, v1, v2, a4);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0), 0)) {
        return;
    }
    v3 = (struct class_146632c30 *)this->f0x10_64;
    v4 = (struct class_146637d70 *)v3->f0x20_64;
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf13)(v4, this, v1, v2 - v1)   == 0) {
            return;
        }
        v3 = (struct class_146632c30 *)this->f0x10_64;
    }
    sub_14458cae0(((struct class_146632c50 *)(v3->f0x10_64)), v1, v2 >= v1 ? v2 - v1 : 0); return;
}

uint64_t class_146639240::sub_1445d4250(uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v40, *v41;
    uint64_t v2, v3, v4, v6, v8, v10, v12, v13, v14, v15, v17, v18, v20, v23, v25, v26, v27, v28, v29,
        v30, v33, v34, v35, v36;
    struct s_1445d4250_32 *v5;
    struct class_146632c30 *v7, *v21, *v31;
    struct class_146637d70 *v9, *v11, *v16, *v22, *v24;
    struct s_1445d4250_33 *v19;
    struct class_146634590 *v32;
    uint32_t v37, v38, v42;
    uint16_t v39;
    struct class_14663bde0 *v43;
    uint8_t local_78[32];
    uint8_t local_50[16];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0), 0)) {
        return 0xffffffffffffffff;
    }
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = a3 < a2 ? a3 : a2;
    v3 = a3 > a2 ? a3 : a2;
    if ((uint8_t)a4 != 0) {
        v4 = VCALL(v1, 6)(v1);
        v1 = (void *)this->f0x18_64;
        if ((uint8_t)v4 != 0) {
            v5 = (struct s_1445d4250_32 *)VCALL(v1, 5)(v1);
            if (v5 == NULL) {
                v6 = 0xffffffffffffffff;
                goto L_b32;
            }
            sub_14503e5b0(((struct class_146568df0 *)(v5)));
            if (sub_140ebea30(((void *)(v5->f0x18_64)), v5->f0x20_64) == 0) {
                v6 = 0xffffffffffffffff;
            } else {
                this->f0xa0_8 = this->f0xa0_8 & 0xbf;
                v7 = (struct class_146632c30 *)this->f0x10_64;
                v8 = v7->f0x20_64;
                if (a3 != a2) {
                    if (v8 != 0) {
                        *(v256_u *)local_78 = v256(0, 0, 0, 0);
                        sub_14458c9f0(v5, ((struct s_14337aba0_32 *)(local_78)));
                        v9 = ((struct class_146637d70 *)(*(ptr_u *)(this->f0x10_64 + 32)));
                        if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf13)(v9, this, v2, v3 - v2)   == 0) {
                            sub_1445d46e0(((void *)(*(uint64_u *)local_78)), *(uint64_u *)&local_78[16]);
                            sub_14503e5c0(((struct class_146568df0 *)(v5)));
                            return 0xffffffffffffffff;
                        }
                        v10 = *(uint64_u *)local_78;
                        v11 = ((struct class_146637d70 *)(*(ptr_u *)(this->f0x10_64 + 32)));
                        v12 = v11->vt->vf12(v11, this, v2, *(uint64_u *)&local_78[8], v10 != 0 ? v10 : (uint64_t)&g_14678d2e0);
                        sub_1445d46e0(((void *)(v10)), *(uint64_u *)&local_78[16]);
                        if ((uint8_t)v12 == 0) {
                            sub_14503e5c0(((struct class_146568df0 *)(v5)));
                            return 0xffffffffffffffff;
                        }
                        v7 = (struct class_146632c30 *)this->f0x10_64;
                    }
                    *(uint64_u *)local_78 = v2;
                    *(uint64_u *)&local_78[8] = v3;
                    *(ptr_u *)&local_78[16] = v5;
                    v13 = 7;
                    v14 = (uint64_t)local_78;
                } else {
                    if (v8 != 0) {
                        *(v256_u *)local_78 = v256(0, 0, 0, 0);
                        sub_14458c9f0(v5, ((struct s_14337aba0_32 *)(local_78)));
                        v15 = *(uint64_u *)local_78;
                        v16 = ((struct class_146637d70 *)(*(ptr_u *)(this->f0x10_64 + 32)));
                        v17 = v16->vt->vf12(v16, this, v2, *(uint64_u *)&local_78[8], v15 != 0 ? v15 : (uint64_t)&g_14678d2e0);
                        sub_1445d46e0(((void *)(v15)), *(uint64_u *)&local_78[16]);
                        if ((uint8_t)v17 == 0) {
                            sub_14503e5c0(((struct class_146568df0 *)(v5)));
                            return 0xffffffffffffffff;
                        }
                        v7 = (struct class_146632c30 *)this->f0x10_64;
                    }
                    *(uint64_u *)local_78 = v2;
                    *(ptr_u *)&local_78[8] = v5;
                    v13 = 2;
                    v14 = (uint64_t)local_78;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_1445924f0)(v7, v13, v14,   &v18);
                v6 = v18 + v2;
            }
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
            goto L_b32;
        }
    }
    v19 = (struct s_1445d4250_33 *)VCALL(v1, 4)(v1);
    v20 = v19->f0x8_64;
    if (v20 == 0) {
        v6 = 0xffffffffffffffff;
    } else {
        this->f0xa0_8 = this->f0xa0_8 & 0xbf;
        v21 = (struct class_146632c30 *)this->f0x10_64;
        v22 = (struct class_146637d70 *)v21->f0x20_64;
        if (a3 != a2) {
            if (v22 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))v22->vt->vf13)(v22, this, v2, v3 - v2)   == 0) {
                    return 0xffffffffffffffff;
                }
                v23 = v19->f0x0_64;
                v24 = ((struct class_146637d70 *)(*(ptr_u *)(this->f0x10_64 + 32)));
                if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf12)(v24, this, v2, v19->f0x8_64, v23 != 0 ? v23 : (uint64_t)&g_14678d2e0)   == 0) {
                    return 0xffffffffffffffff;
                }
                v20 = v19->f0x8_64;
                v21 = (struct class_146632c30 *)this->f0x10_64;
            }
            v25 = v19->f0x0_64;
            *(uint64_u *)local_78 = v2;
            *(uint64_u *)&local_78[8] = v3;
            *(uint64_u *)&local_78[24] = v20;
            *(uint64_u *)&local_78[16] = v25 != 0 ? v25 : (uint64_t)&g_14678d2e0;
            v26 = 6;
            v27 = (uint64_t)local_78;
        } else {
            if (v22 != NULL) {
                v28 = v19->f0x0_64;
                if (((uint8_t (*)(FD_ANYARGS))v22->vt->vf12)(v22, this, v2, v20, v28 != 0 ? v28 : (uint64_t)&g_14678d2e0)   == 0) {
                    return 0xffffffffffffffff;
                }
                v20 = v19->f0x8_64;
                v21 = (struct class_146632c30 *)this->f0x10_64;
            }
            v29 = v19->f0x0_64;
            *(uint64_u *)local_78 = v2;
            *(uint64_u *)&local_78[8] = v29 != 0 ? v29 : (uint64_t)&g_14678d2e0;
            *(uint64_u *)&local_78[16] = v20;
            v26 = 1;
            v27 = (uint64_t)local_78;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1445924f0)(v21, v26, v27,   &v30);
        v6 = v30 + v2;
    }
L_b32:
    if (this->f0x28_64 == 0) {
        return v6;
    }
    v31 = (struct class_146632c30 *)this->f0x10_64;
    v32 = (struct class_146634590 *)v31->f0x10_64;
    *(uint64_u *)&local_50[8] = v6;
    v33 = sub_140ebea30(((void *)(v32->f0x18_64)), v32->f0x20_64);
    sub_14458d670(v32, ((struct s_140343780_0 *)(local_50)));
    v34 = 0;
    v35 = 0;
    while (v33 != v34) {
        v36 = sub_1418a1780(*(uint64_u *)local_50, v34);
        if ((uint8_t)sub_1445d4710(((struct s_141c8db50_33 *)(this->f0x28_64)), (uint16_t)v36) != 0) goto continue_b39;
        v37 = (uint32_t)sub_141a48f60((uint16_t)v36);
        v38 = (uint32_t)sub_140ebe790((uint16_t)v36);
        v39 = (uint32_t)v36 != v37 ? v37 : v38;
        if ((uint8_t)sub_1445d4710(((struct s_141c8db50_33 *)(this->f0x28_64)), v39) == 0) {
            *(uint64_u *)local_78 = v35;
            sub_1445924f0(((struct class_146632c30 *)(this->f0x10_64)), 3, ((struct s_1445924f0_2 *)(local_78)));
            v35 = v35 - 1;
        } else {
            *(uint64_u *)local_78 = v35;
            *(uint64_u *)&local_78[8] = v35 + 1;
            *(uint16_u *)&local_78[16] = v39;
            sub_1445924f0(((struct class_146632c30 *)(this->f0x10_64)), 5, ((struct s_1445924f0_2 *)(local_78)));
        }
    continue_b39:
        v34 = v34 + 1;
        v35 = v35 + 1;
    }
    v40 = (void *)(*(uint64_u *)local_50 & 0xfffffffffffffffc);
    v41 = ((char *)(v40)) + 8;
    v42 = atomic_add32((uint64_t)v41, 0xffffffff);
    if (v42 == 1) {
        v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v43->vt->vf12__purecall(v43, v40);
    }
    return *(uint64_u *)&local_50[8];
}

void *sub_1445d46e0(void *a1, uint64_t a2)
{
    struct class_14663bde0 *v1;

    if (__builtin_expect(!!(((a1 == NULL) | ((uint64_t)a1 == a2)) == 0), 0)) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        return ((void *)(v1->vt->vf12__purecall(v1, a1)));
    }
    return a1;
}

int8_t sub_1445d4710(struct s_1445d4790_0 *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    if (a1 == NULL) {
        v1 = 1;
    } else {
        sub_1445d4790(a1, ((struct s_1445d4790_1 *)(local_18)), a2);
        v2 = *(uint64_u *)&local_18[8];
        if ((int64_t)v2 < 0) {
            v1 = 0;
        } else {
            v1 = v2 < *(uint64_u *)(*(uint64_u *)local_18 + 8);
        }
    }
    return v1;
}

uint64_t sub_1445d4750(uint16_t a1)
{
    uint64_t v1, v2, v4;
    int64_t v3;

    v1 = 640;
    v2 = 0;
    v3 = 640;
    do {
        v1 = v1 >> 1;
        v4 = v2 + v1;
        if (*(uint16_u *)(g_14663a180 + (v4 << 2)) < a1) {
            v1 = ~v1 + v3;
            v2 = v4 + 1;
        }
        v3 = v1;
    } while (v3 > 0);
    return v2;
}

void sub_1445d4790(struct s_1445d4790_0 *a1, struct s_1445d4790_1 *a2, int64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    v2 = sub_1445d47f0(((void *)(a1->f0x0_64)), v1, a3);
    if (!(v2 == -1)) {
        a2->f0x0_64 = (uint64_t)a1;
        if ((int64_t)v2 < 0) {
            v3 = 0;
        } else {
            v3 = v2 < v1 ? v2 : v1 - 1;
        }
    } else {
        a2->f0x0_64 = 0;
        v3 = 0xffffffffffffffff;
    }
    a2->f0x8_64 = v3;
    return;
}

uint64_t sub_1445d47f0(void *a1, uint64_t a2, int64_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v10;
    int64_t v6, v7, v11, v12;
    uint32_t v8;
    bool v9;

    v1 = a2 - 1;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = v2 + v1;
            v4 = v3 >> 1;
            v5 = ((char *)(a1)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v6 = *(uint64_u *)v5;
            v7 = *(uint64_u *)(((char *)(v5)) + 8) + v6 - 1;
            if (((v6 <= a3) & (v7 >= a3)) != 0) {
                return v4;
            }
            v8 = v6 > a3 ? (uint32_t)v6 : (uint32_t)v7;
            v9 = (int32_t)(v8 - (uint32_t)a3) < 0;
            if (v8 == (uint32_t)a3) {
                return v4;
            }
            if (v9) {
                v2 = v4 + 1;
            } else {
                v1 = v4 - 1;
            }
            if (v1 == -1) break;
            if (v2 >= v1) break;
        }
    }
    if (v2 == v1) {
        v10 = ((char *)(a1)) + v1 * 24;
        v11 = *(uint64_u *)v10;
        v12 = *(uint64_u *)(((char *)(v10)) + 8) + v11 - 1;
        if (((v11 <= a3) & (v12 >= a3)) != 0 || (v11 > a3 ? (uint32_t)v11 : (uint32_t)v12) == (uint32_t)a3) {
            return v1;
        }
    }
    return 0xffffffffffffffff;
}

int32_t sub_1445d48a0(uint64_t a1, void *a2, int64_t a3)
{
    uint64_t v1, v2, v3;
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = a1 + 1;
        do {
            v1 = sub_140d42820(&local_28);
            v3 = v2 - 1;
            if (v2 == 1) {
                return v1;
            }
            v2 = v3;
        } while ((int64_t)(local_28 - (uint64_t)a2) < a3);
    }
    return v1;
}

void sub_1445d48f0(struct s_1445d48f0_0 *a1, uint32_t a2)
{
    struct s_1445d4790_0 *v1;
    uint16_t v2, v17;
    uint64_t v3, v7, v8, v9, v11, v12, v16, v18, v19, v20;
    uint32_t v4, v5;
    struct s_1445d48f0_32 *v6, *v14;
    bool v10, v13;
    uint8_t v15;
    void *v21;
    uint8_t local_58[18];

    if (a2 == 0) {
        return;
    }
    if ((a1->f0xa0_8 & 0x20) != 0) {
        return;
    }
    v1 = (struct s_1445d4790_0 *)a1->f0x28_64;
    v2 = a2;
    if (v1 != NULL) {
        if ((uint8_t)sub_1445d4710(v1, (uint16_t)a2) == 0) {
            v3 = sub_141a48f60((uint16_t)a2);
            v4 = (uint32_t)sub_140ebe790((uint16_t)a2);
            v5 = (uint32_t)v3 != a2 ? (uint32_t)v3 : v4;
            if ((uint8_t)sub_1445d4710(((struct s_141c8db50_33 *)(a1->f0x28_64)), (uint16_t)v5) == 0) {
                return;
            }
            v2 = v5;
        }
    }
    v6 = (struct s_1445d48f0_32 *)a1->f0x10_64;
    v7 = a1->f0x38_64;
    v8 = v6->f0x38_64;
    v9 = v6->f0x40_64;
    v10 = v8 < v9;
    v11 = v10 ? v8 : v9;
    v12 = v10 ? v9 : v8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0) {
        return;
    }
    v13 = v2 < 32;
    if (((v2 != 13) & v13) != 0) {
        return;
    }
    if (v13) {
        v14 = (struct s_1445d48f0_32 *)a1->f0x10_64;
        if ((v14->f0x14e_8 & 4) == 0) {
            if (__builtin_expect(!!(v12 != v7 || v11 != v7 || a1->f0x38_64 != v7), 0)) {
                sub_140d0a4c0(a1, v7, 0); return;
            }
            return;
        }
        a1->f0xa0_8 = a1->f0xa0_8 & 0xbf;
        if (v8 != v9) {
            v15 = *(uint8_t *)(v14->f0x10_64 + 64) & 2;
            *(uint64_u *)local_58 = v11;
            *(uint64_u *)&local_58[8] = v12;
            *(uint16_u *)&local_58[16] = (uint64_t)(v15 != 0) * 3 + 10;
            sub_1445924f0(v14, 5, ((struct s_1445924f0_2 *)(local_58)));
            v16 = v11 + 1;
            sub_140d0a4c0(a1, v16, 0);
            goto L_b26;
        }
        v17 = (uint64_t)((*(uint8_t *)(v14->f0x10_64 + 64) & 2) != 0) * 3 + 10;
        *(uint64_u *)local_58 = a1->f0x38_64;
        *(uint16_u *)&local_58[8] = v17;
        sub_1445924f0(v14, 0, ((struct s_1445924f0_2 *)(local_58)));
        v18 = v7 + 1;
    } else {
        if (v8 == v9) {
            v12 = v12 + ((a1->f0xa0_16 >> 7) & 1);
        }
        if (__builtin_expect(!!(v11 != v12), 0)) {
            *(uint64_u *)local_58 = v11;
            *(uint64_u *)&local_58[8] = v12;
            *(uint16_u *)&local_58[16] = v2;
            ((__regs_t (*)(FD_ANYARGS))sub_1445924f0)(a1->f0x10_64, 5, local_58,   &v19);
            v18 = (v11 < v12 ? v11 : v12) + v19;
        } else {
            *(uint16_u *)&local_58[8] = v2;
            *(uint64_u *)local_58 = a1->f0x38_64;
            ((__regs_t (*)(FD_ANYARGS))sub_1445924f0)(a1->f0x10_64, 0, local_58,   &v20);
            v12 = v11;
            v18 = v20 + v7;
        }
    }
    if (v12 != v18) {
        sub_140d0a4c0(a1, v18, 0);
    } else if (v11 != v18) {
        sub_140d0a4c0(a1, v18, 0);
    } else if (a1->f0x38_64 != v18) {
        sub_140d0a4c0(a1, v18, 0);
    }
L_b26:
    v21 = (void *)v6->f0x20_64;
    if (v21 != NULL) {
        VCALL(v21, 9)(v21, a1);
    }
    return;
}

void sub_1445d4b10(struct class_146639240 *a1)
{
    sub_144594ea0(((struct s_140d0a4c0_32 *)(a1->f0x10_64)), a1->f0x94_32);
    sub_144594e50(((struct s_140d0a4c0_32 *)(a1->f0x10_64)), a1->f0x90_32);
    a1->f0xa1_8 = a1->f0xa1_8 | 4;
    return;
}

void sub_1445d4b50(struct class_146639240 *a1)
{
    sub_144594ea0(((struct s_140d0a4c0_32 *)(a1->f0x10_64)), a1->f0x9c_32);
    sub_144594e50(((struct s_140d0a4c0_32 *)(a1->f0x10_64)), a1->f0x98_32);
    a1->f0xa0_16 = a1->f0xa0_16 & 0xfb9f;
    return;
}

void sub_1445d4b90(struct s_1445d4b90_0 *a1)
{
    struct s_144594e50_0 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_144594e50_0 *)a1->f0x10_64;
    if ((a1->f0xa1_8 & 4) != 0) {
        sub_144594ea0(v1, a1->f0x94_32);
        v2 = (struct s_144594e50_0 *)a1->f0x10_64;
        v3 = a1->f0x90_32;
    } else {
        sub_144594ea0(v1, a1->f0x9c_32);
        v2 = (struct s_144594e50_0 *)a1->f0x10_64;
        v3 = a1->f0x98_32;
    }
    sub_144594e50(v2, v3); return;
}

void sub_1445d4be0(struct s_1445d4be0_0 *a1, void *a2, int64_t a3)
{
    struct class_14663bde0 *v1;
    struct s_1445d4be0_32 *v2, *v4, *v16;
    bool v3;
    void *v5, *v6;
    uint32_t v7, v12, v14, v17, v18;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v10;
    uint64_t v11, v15;
    uint8_t v13;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)local_58 = 325;
    v2 = (struct s_1445d4be0_32 *)v1->vt->vf14__purecall(v1, a1, 32, local_58);
    v3 = v2 == NULL;
    if (!v3) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        sub_140eb6650(((char *)((void *)v2)) + 24);
    }
    v4 = (struct s_1445d4be0_32 *)a1->f0x28_64;
    if (v4 != v2) {
        if (v4 != NULL) {
            if (a1->f0x30_8 == 1) {
                a1->f0x30_8 = 0;
                v5 = (void *)(v4->f0x18_64 & 0xfffffffffffffffc);
                v6 = ((char *)(v5)) + 8;
                v7 = atomic_add32((uint64_t)v6, 0xffffffff);
                if (v7 == 1) {
                    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8->vt->vf12__purecall(v8, v5);
                }
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v9->vt->vf12__purecall(v9, v4->f0x0_64);
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v4);
            }
        }
        a1->f0x28_64 = (uint64_t)v2;
    }
    a1->f0x30_8 = v2 != NULL;
    if (v3) {
        return;
    }
    local_60 = (uint64_t)a2;
    if (a3 < 1) {
        return;
    }
    v11 = (uint64_t)a2 + a3;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do {
        v15 = sub_140d42820(&local_60);
        if ((int32_t)v15 > 91) {
            if (__builtin_expect(!!((uint32_t)v15 == 92), 0)) {
                if (local_60 >= v11) break;
                v15 = sub_140d42820(&local_60);
                if ((uint32_t)v15 == 0) {
                    local_60 = local_60 - 1;
                    v15 = 0;
                }
            } else if ((uint32_t)v15 == 94) {
                v13 = v13 ^ 1;
                continue;
            }
        } else if ((uint32_t)v15 == 0) {
            local_60 = local_60 - 1;
            v15 = 0;
        } else if ((uint32_t)v15 == 45) {
            v14 = v12;
            continue;
        }
        v16 = (struct s_1445d4be0_32 *)a1->f0x28_64;
        v17 = v14 == 0 ? (uint32_t)v15 : v14;
        v18 = (uint32_t)v15 <= v17 ? v17 : (uint32_t)v15;
        if (__builtin_expect(!!((v13 & 1) == 0), 0)) {
            *(uint64_u *)&local_58[8] = v18 - v17 + 1;
            *(uint64_u *)local_58 = v17;
            *(uint64_u *)&local_58[16] = 0;
            sub_1445d4db0(v16, ((struct s_140064f50_2 *)(local_58)));
            v12 = v18;
            v13 = 0;
            v14 = 0;
        } else {
            if (v16->f0x8_64 == 0) {
                *(uint64_u *)local_58 = 0;
                *(uint64_u *)&local_58[8] = 0x10000;
                *(uint64_u *)&local_58[16] = 0;
                sub_1445d4db0(v16, ((struct s_140064f50_2 *)(local_58)));
                v16 = (struct s_1445d4be0_32 *)a1->f0x28_64;
                v13 = v17;
            }
            sub_1445d50d0(v16, v17, v18 - v17 + 1);
            v12 = v18;
            v13 = 1;
            v14 = 0;
        }
    } while (local_60 < v11);
    return;
}

void sub_1445d4db0(struct s_1445d4db0_0 *a1, struct s_1445d4db0_1 *a2)
{
    struct s_1445d4db0_32 *v1;
    int64_t v2, v3, v5, v9, v10, v11, v16, v21, v26, v29, v31, v32, v33, v34, v35;
    uint64_t v4, v7, v8, v12, v13, v15, v17, v19, v22, v24, v25, v27, v28, v36, v40, v41, v42, v43, v46,
        v49;
    void *v6, *v30, *v37, *v38, *v39, *v44, *v45, *v47, *v48;
    bool v14, v18, v23;
    uint32_t v20;
    uint8_t local_50[16];
    uint8_t local_40[24];

    if (a1->f0x8_64 == 0) {
        sub_1445d53f0(a1, 0, a2); return;
    }
    sub_1445d5320(a1, ((struct s_1445d5320_1 *)(local_50)), a2->f0x0_64);
    v1 = ((struct s_14337aba0_32 *)(*(ptr_u *)local_50));
    v2 = *(uint64_u *)&local_50[8];
    v3 = a2->f0x0_64;
    v4 = v1->f0x0_64 + v2 * 24;
    v5 = *(uint64_u *)v4;
    if (__builtin_expect(!!(v5 <= v3), 0)) {
        v6 = (void *)(v4 + 8);
        v8 = a2->f0x8_64;
        v7 = *(uint64_u *)v6;
        v9 = v8 + v3;
        v10 = v7 + v5;
        v11 = v10 - 1;
        if (v9 - 1 <= v11) {
            v12 = v5 - v3;
            if (v5 == v3) {
                v13 = (int64_t)v7 < (int64_t)v8 ? v7 : v8;
                *(uint64_u *)v4 = v3 + v13;
                *(uint64_u *)v6 = v7 - v13;
                if ((int64_t)v7 > (int64_t)v8) {
                    sub_1445d53f0(v1, v2, a2);
                    v14 = v2 < (int64_t)v1->f0x8_64;
                    goto L_b19;
                }
                *(uint64_u *)(v4 + 16) = a2->f0x10_64;
                v14 = v2 < (int64_t)v1->f0x8_64;
                *(uint128_u *)v4 = *(uint128_u *)a2;
                goto L_b19;
            }
            if (v10 > v9) {
                *(uint64_u *)&local_40[16] = *(uint64_u *)(v4 + 16);
                v15 = v7 >= v12 + v7 ? v3 - v5 : 0;
                *(uint64_u *)v6 = v15;
                v16 = v15 + a2->f0x8_64;
                v17 = (int64_t)v7 < v16 ? v7 : (uint64_t)v16;
                *(uint64_u *)local_40 = v5 + v17;
                *(uint64_u *)&local_40[8] = v7 - v17;
                sub_1445d5690(v1, v2, a2);
                v2 = v2 + (uint64_t)(v2 < (int64_t)v1->f0x8_64);
                sub_1445d5690(v1, v2, ((struct s_140064f50_2 *)(local_40)));
                v14 = v2 < (int64_t)v1->f0x8_64;
                goto L_b19;
            }
            v18 = v7 < v8;
            v19 = v7 - v8;
            *(uint64_u *)(v4 + 8) = v18 ? 0 : v19;
            v2 = v2 + (uint64_t)(v2 < (int64_t)v1->f0x8_64);
            sub_1445d53f0(v1, v2, a2);
            goto L_b11;
        }
        v20 = v11;
    } else {
        v7 = *(uint64_u *)(v4 + 8);
        v10 = v7 + v5;
        v11 = v10 - 1;
        v20 = v5;
    }
    if (v5 > v3 || v11 < v3) {
        if ((int32_t)(v20 - (uint32_t)v3) < 1) {
            sub_1445d5690(v1, v2, a2);
            v21 = v1->f0x8_64;
            v2 = v2 + (uint64_t)(v2 < v21);
        } else {
            sub_1445d53f0(v1, v2, a2);
            v21 = v1->f0x8_64;
        }
        v14 = v2 < v21;
        goto L_b19;
    }
    v22 = v10 - v3;
    v23 = v7 < v22;
    v24 = v7 - v22;
    *(uint64_u *)(v4 + 8) = v23 ? 0 : v24;
    v2 = v2 + (uint64_t)(v2 < (int64_t)v1->f0x8_64);
    sub_1445d53f0(v1, v2, a2);
L_b11:
    v14 = v2 < (int64_t)v1->f0x8_64;
L_b19:
    v25 = v14 + (uint64_t)v2;
    if ((int64_t)v25 >= 0) {
        while (v25 < v1->f0x8_64) {
            v26 = a2->f0x0_64;
            v27 = a2->f0x8_64;
            v28 = v1->f0x0_64 + v25 * 24;
            v29 = *(uint64_u *)v28;
            v30 = (void *)(v28 + 8);
            v31 = *(uint64_u *)v30;
            v32 = v29 + v31 - 1;
            if (v29 >= v26) {
                if (v32 <= (int64_t)(v26 + v27 - 1)) goto continue_1445d4f2a;
            }
            v33 = v27 + v26;
            v34 = v33 - v29;
            if (((v32 >= v33 - 1) & (v33 > v29)) != 1) break;
            v35 = v31 < v34 ? v31 : v34;
            *(uint64_u *)v28 = v29 + v35;
            *(uint64_u *)v30 = v31 - v35;
            break;
        continue_1445d4f2a:
            sub_1445d5360(v1, v25);
        }
    }
    if (v2 >= 0) {
        v36 = v2 - 1;
        if (v2 != 0) {
            if (v36 < v1->f0x8_64) {
                v37 = (void *)v1->f0x0_64;
                v38 = ((char *)(v37)) + v36 * 24;
                v39 = ((char *)(v38)) + 8;
                v40 = *(uint64_u *)v39;
                if (v40 == 0) {
                    v41 = v36;
                    sub_1445d5360(v1, v41);
                    v2 = v36;
                } else if (*(uint64_u *)v38 + v40 == a2->f0x0_64) {
                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v38)) + 16) == *(uint64_u *)(((char *)(v37)) + v2 * 24 + 16)), 0)) {
                        *(uint64_u *)v39 = v40 + a2->f0x8_64;
                        sub_1445d5360(v1, v2);
                        v2 = v36;
                    }
                }
            }
        }
    }
    v42 = v1->f0x8_64;
    v43 = (v2 < (int64_t)v42) + (uint64_t)v2;
    if (((v43 >= v42) | ((int64_t)v43 < 0)) != 0) {
        return;
    }
    v44 = (void *)v1->f0x0_64;
    v45 = ((char *)(v44)) + v43 * 24;
    v46 = *(uint64_u *)(((char *)(v45)) + 8);
    if (v46 != 0) {
        v47 = ((char *)(v44)) + v2 * 24;
        v48 = ((char *)(v47)) + 8;
        v49 = *(uint64_u *)v48;
        if (*(uint64_u *)v47 + v49 != *(uint64_u *)v45 || *(uint64_u *)(((char *)(v47)) + 16) != *(uint64_u *)(((char *)(v45)) + 16)) {
            return;
        }
        *(uint64_u *)v48 = v49 + v46;
    }
    sub_1445d5360(v1, v43); return;
}

void sub_1445d50d0(struct s_1445d50d0_0 *a1, int64_t a2, uint64_t a3)
{
    struct s_1445d50d0_32 *v1;
    int64_t v2, v3, v6, v10, v11, v12, v14, v19, v21, v23, v25;
    int64_t v4, v7, v8, v9, v15, v17, v20, v22, v26, v28, v31, v32, v33, v34, v35, v36, v37;
    void *v5;
    bool v13, v16, v18, v24, v27, v29;
    struct s_1445d50d0_33 *v30;
    uint8_t local_58[16];
    uint8_t local_48[24];

    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_1445d5320(a1, ((struct s_1445d5320_1 *)(local_58)), a2);
    v1 = ((struct s_14337aba0_32 *)(*(ptr_u *)local_58));
    v2 = *(uint64_u *)&local_58[8];
    v3 = v1->f0x0_64 + v2 * 24;
    v4 = *(uint64_u *)v3;
    if (v4 <= a2) {
        v5 = (void *)(v3 + 8);
        v6 = *(uint64_u *)v5;
        v7 = a3 + a2;
        v8 = v6 + v4;
        v9 = v8 - 1;
        if (v7 - 1 <= v9) {
            v10 = v4 - a2;
            if (v4 == a2) {
                v11 = (int64_t)v6 < (int64_t)a3 ? v6 : a3;
                *(uint64_u *)v3 = v11 + a2;
                *(uint64_u *)v5 = v6 - v11;
                if ((int64_t)v6 > (int64_t)a3) {
                    v12 = (int64_t)v2 < (int64_t)v1->f0x8_64 ? v2 + 1 : v2;
                    goto L_b11;
                }
                sub_1445d5360(v1, v2);
                v12 = v2;
                goto L_b12;
            }
            if (v8 <= v7) {
                v13 = v6 < a3;
                v14 = v6 - a3;
                *(uint64_u *)(v3 + 8) = v13 ? 0 : v14;
                v15 = v1->f0x8_64;
                v16 = (int64_t)v2 < v15;
                v17 = v16 + v2;
                v18 = v17 < v15;
                v12 = v18 + (uint64_t)v17;
                v2 = v16 ? v12 : (v18 ? v12 : v2);
                goto L_b12;
            }
            *(uint64_u *)&local_48[16] = *(uint64_u *)(v3 + 16);
            v19 = v6 >= v10 + v6 ? a2 - v4 : 0;
            *(uint64_u *)v5 = v19;
            v20 = v19 + a3;
            v21 = (int64_t)v6 < v20 ? v6 : (uint64_t)v20;
            *(uint64_u *)local_48 = v4 + v21;
            *(uint64_u *)&local_48[8] = v6 - v21;
            v22 = ((int64_t)v2 < (int64_t)v1->f0x8_64) + v2;
            sub_1445d53f0(v1, v22, ((struct s_140064f50_2 *)(local_48)));
            v12 = (v22 < (int64_t)v1->f0x8_64) + (uint64_t)v22;
            v2 = v12;
            goto L_b12;
        }
    } else {
        v6 = *(uint64_u *)(v3 + 8);
        v8 = v6 + v4;
        v9 = v8 - 1;
    }
    if (v4 > a2) {
        v12 = (int64_t)v2 < (int64_t)v1->f0x8_64 ? v2 + 1 : v2;
    } else {
        if (v9 >= a2) {
            v23 = v8 - a2;
            v24 = v6 < v23;
            v25 = v6 - v23;
            *(uint64_u *)(v3 + 8) = v24 ? 0 : v25;
            v26 = v1->f0x8_64;
            v27 = (int64_t)v2 < v26;
            v28 = v27 + v2;
            v29 = v28 < v26;
            v12 = v29 + (uint64_t)v28;
            v2 = v27 ? v12 : (v29 ? v12 : v2);
            goto L_b12;
        }
        v12 = (int64_t)v2 < (int64_t)v1->f0x8_64 ? v2 + 1 : v2;
    }
L_b11:
    v2 = v12;
L_b12:
    if ((int64_t)v12 < 0) {
        return;
    }
    if (v12 >= v1->f0x8_64) {
        return;
    }
    v30 = (struct s_1445d50d0_33 *)(v1->f0x0_64 + v12 * 24);
    v31 = v30->f0x0_64;
    if (v31 >= a2) {
        v33 = a2 + a3 - 1;
        v32 = v30->f0x8_64;
        v34 = v31 + v32 - 1;
        if (v34 <= v33) {
            sub_1445d5360(v1, v2);
            if ((int64_t)v2 < 0) {
                return;
            }
            for (;;) {
                if (v2 >= v1->f0x8_64) {
                    return;
                }
                v30 = (struct s_1445d50d0_33 *)(v1->f0x0_64 + v2 * 24);
                v31 = v30->f0x0_64;
                if (v31 < a2) {
                    v32 = v30->f0x8_64;
                    v34 = v31 + v32 - 1;
                    break;
                }
                v32 = v30->f0x8_64;
                v34 = v31 + v32 - 1;
                if (v34 > v33) break;
                sub_1445d5360(v1, v2);
            }
        }
    } else {
        v32 = v30->f0x8_64;
        v34 = v31 + v32 - 1;
    }
    v35 = a3 + a2;
    v36 = v35 - v31;
    if (v35 > v31 && v34 >= v35 - 1) {
        v37 = v32 < v36 ? v32 : v36;
        v30->f0x0_64 = v31 + v37;
        v30->f0x8_64 = v32 - v37;
    }
    return;
}

void sub_1445d5320(struct s_1445d5320_0 *a1, struct s_1445d5320_1 *a2, int64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_1445d5580(((void *)(a1->f0x0_64)), v1, a3);
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_64 = (int64_t)v2 > -1 ? (v2 < v1 ? v2 : v1 - 1) : 0;
    return;
}

void sub_1445d5360(struct s_1445d5360_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    struct class_14663bde0 *v6;

    if ((int64_t)a2 < 0) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 <= a2) {
        return;
    }
    if (v1 != 1) {
        v2 = v1 + ~a2;
        v3 = (void *)(a1->f0x0_64 + a2 * 24);
        memmove(v3, ((char *)(v3)) + 24, (v2 << 3) + (v2 << 4));
        v4 = a1->f0x8_64 - 1;
    } else {
        if (a1->f0x10_64 >= 2) {
            v5 = a1->f0x0_64;
            if (v5 != 0) {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v6->vt->vf12__purecall(v6, v5);
                a1->f0x0_64 = 0;
            }
            a1->f0x10_64 = 0;
        }
        v4 = 0;
    }
    a1->f0x8_64 = v4;
    return;
}

void sub_1445d53f0(struct s_1445d5400_0 *a1, uint64_t a2, struct s_1445d5400_2 *a3)
{
    sub_1445d5400(a1, a2, a3); return;
}

void sub_1445d5400(struct s_1445d5400_0 *a1, uint64_t a2, struct s_1445d5400_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v14;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    void *v15, *v16;
    uint32_t local_34;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = v1 + 1;
    if (__builtin_expect(!!(v1 != -1), 1)) {
        if (v2 >= v3) {
            a1->f0x8_64 = v3;
            v4 = a1->f0x0_64;
        } else {
            v5 = (v3 >> 2) + v3;
            if (v2 != v5) {
                if (v5 == 0) {
                    v6 = a1->f0x0_64;
                    if (v6 == 0) {
                        v7 = 0;
                        v4 = 0;
                        goto L_b17;
                    }
                    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v8->vt->vf12__purecall(v8, v6);
                    v4 = 0;
                    v7 = 0;
                } else {
                    v9 = a1->f0x0_64;
                    v7 = (v5 + 3) & 0xfffffffffffffffc;
                    v10 = (v7 << 3) + (v7 << 4);
                    if (v9 == 0) {
                        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 2;
                        v4 = v11->vt->vf14__purecall(v11, a1, v10, &local_34);
                    } else {
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v4 = v12->vt->vf11__purecall(v12, v9, v10);
                    }
                }
                a1->f0x0_64 = v4;
            L_b17:
                a1->f0x10_64 = v7;
            } else {
                v4 = a1->f0x0_64;
            }
            a1->f0x8_64 = v3;
        }
        if (v4 != 0) {
            *(uint128_u *)(v4 + v1 * 24) = 0;
        }
    } else {
        v4 = a1->f0x0_64;
        if (v2 >> 1 > v3) {
            if (v4 != 0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v4);
                a1->f0x0_64 = 0;
            }
            a1->f0x10_64 = 0;
            v4 = 0;
        }
        a1->f0x8_64 = v3;
    }
    v14 = v1 - a2;
    if (v1 > a2) {
        v15 = (void *)(v4 + a2 * 24);
        memmove(((char *)(v15)) + 24, v15, (v14 << 3) + (v14 << 4));
        v4 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v16 = (void *)(v4 + a2 * 24);
        *(uint128_u *)v16 = *(uint128_u *)a3;
        *(uint64_u *)(((char *)(v16)) + 16) = a3->f0x10_64;
    }
    return;
}

uint64_t sub_1445d5580(void *a1, uint64_t a2, int64_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v11, *v14;
    int64_t v7, v8, v12, v13, v15, v16;
    uint32_t v9;
    bool v10;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a2 - 1;
        if (a2 == 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = 0;
            v4 = 0;
            do {
                v5 = v2 + v3;
                v1 = v5 >> 1;
                v6 = ((char *)(a1)) + ((v1 + (v5 & 0xfffffffffffffffe)) << 3);
                v7 = *(uint64_u *)v6;
                v8 = *(uint64_u *)(((char *)(v6)) + 8) + v7 - 1;
                if (((v7 <= a3) & (v8 >= a3)) != 0) {
                    return v1;
                }
                v9 = v7 > a3 ? (uint32_t)v7 : (uint32_t)v8;
                v10 = (int32_t)(v9 - (uint32_t)a3) < 0;
                if (v9 == (uint32_t)a3) {
                    return v1;
                }
                if (v10) {
                    v4 = v3;
                    v3 = v1 + 1;
                } else {
                    v2 = v1 - 1;
                }
            } while (v3 < v2 && v2 != -1);
            if (v3 != v2) goto L_b16;
        }
        v11 = ((char *)(a1)) + v3 * 24;
        v12 = *(uint64_u *)v11;
        v13 = *(uint64_u *)(((char *)(v11)) + 8) + v12 - 1;
        if (((v12 <= a3) & (v13 >= a3)) != 0 || (v12 > a3 ? (uint32_t)v12 : (uint32_t)v13) == (uint32_t)a3) {
            return v3;
        }
        v2 = v3;
    L_b16:
        v1 = v2 > v4 ? v2 : v4;
        v14 = ((char *)(a1)) + v4 * 24 + 32;
        while (v4 < v2) {
            v15 = *(uint64_u *)(((char *)(v14)) - 8);
            v16 = *(uint64_u *)v14 + v15 - 1;
            if (((v15 <= a3) & (v16 >= a3)) != 0) {
                return v4;
            }
            if ((int32_t)((v15 > a3 ? (uint32_t)v15 : (uint32_t)v16) - (uint32_t)a3) >= 0) {
                return v4;
            }
            v4 = v4 + 1;
            v14 = ((char *)(v14)) + 24;
        }
    }
    return v1;
}

void sub_1445d5690(struct s_1445d5400_0 *a1, uint64_t a2, struct s_1445d5400_2 *a3)
{
    sub_1445d5400(a1, a2 + 1, a3); return;
}

void sub_1445d56a0(struct s_1445d56a0_0 *a1, struct s_1445d56a0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64 & 0xfffffffffffffffc;
    sub_1445d4be0(a1, ((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff);
    sub_140eaf680(((struct s_140343780_0 *)(a1->f0x28_64 + 24)), a2); return;
}

void sub_1445d56e0(struct s_1445d56e0_0 *a1)
{
    struct s_1445d56e0_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;

    v1 = (struct s_1445d56e0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        a1->f0x30_8 = 0;
        return;
    }
    if (a1->f0x30_8 == 1) {
        a1->f0x30_8 = 0;
        v2 = (void *)(v1->f0x18_64 & 0xfffffffffffffffc);
        v3 = ((char *)(v2)) + 8;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v4 == 1) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v5->vt->vf12__purecall(v5, v2);
        }
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1->f0x0_64);
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v1);
    }
    a1->f0x30_8 = 0;
    a1->f0x28_64 = 0;
    return;
}
