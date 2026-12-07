#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14234ac50.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_141095b10.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/network/network_141874700.h"
#include "americas/src/sub_story/game/network/network_141874a50.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/network/network_142307a00.h"
#include "americas/src/sub_story/game/scene/scene_14234ac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_14234ac50(uint64_t a1, struct class_1461bb370 *a2)
{
    return ((struct class_1461bb370 *)(a2))->dtor();
}

uint64_t class_1461bb370::dtor()
{
    void *v1, *v2, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v24, *v27;
    uint32_t v4;
    uint64_t v5, v6, v25, v26;
    uint16_t v23;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 136;
    v2 = *(ptr_u *)v1;
    v3 = ((char *)((void *)this)) + 128;
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 272;
        v6 = 0;
        do {
            v7 = ((char *)(v2)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 272;
        } while (v5 != v6);
        v2 = *(ptr_u *)v1;
    }
    *(uint32_u *)(((char *)((void *)this)) + 132) = 0;
    sub_144fc9930(&local_28, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_28);
    *(uint64_u *)v1 = 0;
    *(uint32_u *)v3 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    *(uint64_u *)v1 = 0;
    this->vt = ((struct class_1461bb370_vtbl *)((void *)&g_1461bb370));
    this->f0x8_64 = (uint64_t)&g_1461bb408;
    this->f0x10_64 = (uint64_t)&g_1461bb418;
    this->f0x18_64 = (uint64_t)&g_1461bb428;
    this->f0x20_64 = (uint64_t)&g_1461bb438;
    this->f0x28_64 = (uint64_t)&g_1461bb448;
    v23 = this->f0x7a_16;
    if (v23 == 0) {
        return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    }
    v24 = (void *)this->f0x70_64;
    v25 = (uint64_t)((uint32_t)v23 << 3) * 3;
    v26 = 0;
    do {
        v27 = ((char *)(v24)) + v26;
        VCALL(v27, 0)(v27, 0);
        v26 = v26 + 24;
    } while (v25 != v26);
    sub_144fc9930(&local_28, 0);
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    sub_144fd9d80(local_28);
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
}

struct class_1461a9ca0 *class_1461bb448::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint64_t local_30;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb370));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bb408;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bb418;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb428;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb438;
    this->vt = ((struct class_1461bb448_vtbl *)((void *)&g_1461bb448));
    v2 = this->f0x52_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x48_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 24;
        } while (v4 != v5);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bb438::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint64_t local_30;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb370));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bb408;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb418;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb428;
    this->vt = ((struct class_1461bb438_vtbl *)((void *)&g_1461bb438));
    this->f0x8_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x5a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x50_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 24;
        } while (v4 != v5);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bb428::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint64_t local_30;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb370));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb408;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb418;
    this->vt = ((struct class_1461bb428_vtbl *)((void *)&g_1461bb428));
    this->f0x8_64 = (uint64_t)&g_1461bb438;
    this->f0x10_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x62_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x58_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 24;
        } while (v4 != v5);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bb418::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint64_t local_30;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb370));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb408;
    this->vt = ((struct class_1461bb418_vtbl *)((void *)&g_1461bb418));
    this->f0x8_64 = (uint64_t)&g_1461bb428;
    this->f0x10_64 = (uint64_t)&g_1461bb438;
    this->f0x18_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x6a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x60_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 24;
        } while (v4 != v5);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461a9ca0 *class_1461bb408::vf0(uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint64_t local_30;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1461bb370));
    this->vt = ((struct class_1461bb408_vtbl *)((void *)&g_1461bb408));
    this->f0x8_64 = (uint64_t)&g_1461bb418;
    this->f0x10_64 = (uint64_t)&g_1461bb428;
    this->f0x18_64 = (uint64_t)&g_1461bb438;
    this->f0x20_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x72_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x68_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 24;
        } while (v4 != v5);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461bb370 *class_1461bb370::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint64_t local_30;

    this->vt = ((struct class_1461bb370_vtbl *)((void *)&g_1461bb370));
    this->f0x8_64 = (uint64_t)&g_1461bb408;
    this->f0x10_64 = (uint64_t)&g_1461bb418;
    this->f0x18_64 = (uint64_t)&g_1461bb428;
    this->f0x20_64 = (uint64_t)&g_1461bb438;
    this->f0x28_64 = (uint64_t)&g_1461bb448;
    v1 = this->f0x7a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x70_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while (v3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1461bb370__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468631f0));
}

int8_t sub_14234b350(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234b3b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *sub_14234b390(uint64_t a1, void *a2)
{
    sub_14234b3b0(a2);
    return a2;
}

void sub_14234b3b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863078;
    return;
}

uint64_t sub_14234b3c0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461bd2d0 *class_1461bd2d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bb370 *)((struct class_1461bb370 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t sub_14234b400(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_14234b410(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_14234b420(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_14234b430(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_1461bd2d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234bfb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14234b350(__noarg, &local_18);
    }
    return v3;
}

void *class_1461bd2d0__vf4(uint64_t a1, void *a2)
{
    sub_14234bfb0(a2);
    return a2;
}

void *sub_14234b4a0(uint64_t a1, void *a2)
{
    sub_14234b390(__noarg, a2);
    return a2;
}

void class_1461bd2d0::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    sub_141095b10(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
        this->sub_14234be10();
    }
    return;
}

struct class_1461bd2d0 *class_1461bd2d0::vf14()
{
    uint32_t v1, v3, v4, v5, v20, v21, v23, v24, v26, v29, v32, v35;
    void *v2, *v10, *v34, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51,
        *v52, *v53, *v54;
    uint64_t v6, v22, v25, v27, v33, v37, v38;
    struct s_14234b500_32 *v7;
    struct s_14234b500_33 *v8;
    struct s_14234b500_34 *v9, *v11;
    bool v12, v28, v30;
    struct s_1456c99f0_0 *v13;
    struct s_14234b500_35 *v14, *v18;
    struct s_14234b500_37 *v15, *v16;
    struct s_14234b500_38 *v17;
    struct s_14234b500_36 *v19;
    struct class_1461bd2d0 *v31;
    struct class_1461bd2d0 *v36;
    uint64_t local_68;
    uint64_t local_60;

    v1 = this->f0x80_32;
    v2 = (void *)this->f0x88_64;
    local_68 = (uint64_t)this;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_14234b500_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_14234b500_33 *)v7->f0x8_64;
            sub_141601e30(((struct s_14148ff70_34 *)(v8)));
            v8->f0x38_64 = (uint64_t)&g_146316cb0;
            v8->f0x128_64 = (uint64_t)&g_146317150;
            sub_144fb0750(((void *)(v8->f0x138_64)));
            v9 = (struct s_14234b500_34 *)v8->f0x30_64;
            if (v9 != NULL) {
                v10 = ((char *)((void *)v8)) + 16;
                local_60 = (uint64_t)v10;
                v11 = (struct s_14234b500_34 *)atomic_cas64((uint64_t)&v8->f0x30_64, (uint64_t)v9, 0);
                v12 = v9 == v11;
                if ((uint64_t)v9 == (v12 ? (uint64_t)v9 : (uint64_t)v11)) {
                    v13 = (struct s_1456c99f0_0 *)v9->f0x18_64;
                    if (v13 != NULL) {
                        sub_1456c99f0(v13, &local_60);
                    }
                    v14 = (struct s_14234b500_35 *)v9->f0x0_64;
                    if (v14 != v10) {
                        v15 = (struct s_14234b500_37 *)v9->f0x8_64;
                        if (v15 == v10) {
                            v9->f0x8_64 = v15->f0x18_64;
                            v8->f0x28_64 = 0;
                            v16 = (struct s_14234b500_37 *)v9->f0x8_64;
                            if (v16 != NULL) {
                                v16->f0x10_64 = 0;
                            }
                        } else {
                            v17 = (struct s_14234b500_38 *)v8->f0x20_64;
                            *(ptr_u *)(v8->f0x28_64 + 16) = v17;
                            v17->f0x18_64 = v8->f0x28_64;
                            *(uint128_u *)&v8->f0x20_64 = 0;
                        }
                    } else {
                        v9->f0x0_64 = v14->f0x10_64;
                        v8->f0x20_64 = 0;
                        v18 = (struct s_14234b500_35 *)v9->f0x0_64;
                        if (v18 != NULL) {
                            v18->f0x18_64 = 0;
                        } else {
                            v9->f0x8_64 = 0;
                        }
                    }
                    v9->f0x10_64 = v9->f0x10_64 - 1;
                }
            }
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
            v20 = ((uint64_t)v8 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v19->f0x20_64;
            v23 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v25 = v23 & 0x1ffff;
            v26 = v23 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v22 & 0x1ffff) | v26;
                v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v22, ((v22 & 0xffffffff00000000) | v25) + 0x100000000);
                v28 = v22 == v27;
                if (v22 != v27) {
                    v22 = v28 ? v22 : v27;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v8);
            }
            if (v4 == v3) {
                v29 = v3;
                goto continue_b64;
            }
            v29 = v4 + 1;
            for (;;) {
                v30 = v29 == v3;
                if (v29 >= v3) {
                    if (v30) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_b64;
                v29 = v29 + 1;
            }
            v29 = v3;
        continue_b64:
            v31 = (struct class_1461bd2d0 *)local_68;
            v32 = v31->f0x80_32;
            v33 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v2);
            v34 = (void *)v31->f0x88_64;
            v7 = (struct s_14234b500_32 *)(v33 + 16);
            v4 = v29;
        } while (v33 != (uint64_t)(v32 & 0xfffffff) * 272 + (uint64_t)v34);
        v35 = v32;
        v2 = v34;
    } else {
        v35 = v1;
    }
    if (v35 == 0) {
        v36 = (struct class_1461bd2d0 *)local_68;
        v36->f0x84_32 = 0;
        return (struct class_1461bd2d0 *)v36;
    }
    v37 = (uint64_t)v35 * 272;
    v38 = 0;
    do {
        v39 = ((char *)(v2)) + v38;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v39)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = ((char *)(v39)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = ((char *)(v39)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = ((char *)(v39)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = ((char *)(v39)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = ((char *)(v39)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = ((char *)(v39)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = ((char *)(v39)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = ((char *)(v39)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = ((char *)(v39)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = ((char *)(v39)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = ((char *)(v39)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = ((char *)(v39)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = ((char *)(v39)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = ((char *)(v39)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v38 = v38 + 272;
    } while (v37 != v38);
    v36 = (struct class_1461bd2d0 *)local_68;
    v36->f0x84_32 = 0;
    return (struct class_1461bd2d0 *)v36;
}

void class_1461bd2d0::vf15()
{
    uint16_t v1;
    struct s_14234b900_32 *v2;
    uint64_t v3, v26, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v50, v62, v66, v67, v68,
        v69, v72;
    struct s_1411cf320_0 *v4;
    struct s_14234b900_33 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v14, v15, v18, v20, v21, v23, v24, v25, v27, v28, v29, v30, v48,
        v49, v53, v54, v56, v57, v59, v60, v61, v64, v71;
    uint8_t v8;
    void *v10, *v16, *v19, *v22, *v41, *v42, *v44, *v45, *v46, *v47, *v51, *v55, *v58, *v63, *v73, *v74;
    uint128_t v17, v52;
    struct s_14234b900_34 *v65;
    bool v70;
    struct s_14050c330_0 *v75;
    uint32_t local_b4;
    uint8_t local_b0[24];
    uint8_t local_98[48];

    if (this->f0x68_32 == 0) {
        this->sub_14234be10();
        return;
    }
    *(uint64_u *)&local_98[40] = ((uint64_u)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))));
    v1 = this->f0x78_16;
    if (v1 == 0) {
        this->sub_14234be10();
        return;
    }
    v2 = (struct s_14234b900_32 *)this->f0x70_64;
    *(ptr_u *)&local_98[32] = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    do {
        *(uint32_u *)&local_98[8] = v2->f0x8_32;
        *(ptr_u *)local_98 = (void *)&g_146317150;
        v3 = sub_144fb5bf0(((void *)(v2->f0x10_64)), 0xffffffff);
        v4 = ((struct s_14050c330_0 *)(*(ptr_u *)&local_98[40]));
        *(uint64_u *)&local_98[16] = v3;
        *(ptr_u *)local_98 = (void *)&g_146317120;
        v5 = (struct s_14234b900_33 *)sub_1411cf280(v4, local_98);
        if (v5 == NULL) goto continue_b47;
        v6 = v5->f0x80_32;
        *(ptr_u *)&local_98[24] = v5;
        v7 = v5->f0x84_32;
        *(ptr_u *)&local_b0[16] = v2;
        local_b4 = v7;
        v8 = (uint8_t)v7 & 0x7f;
        *(uint32_u *)&local_b0[12] = v7 >> 7;
        *(uint32_u *)&local_b0[8] = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        for (;;) {
            v9 = this->f0x80_32;
            v10 = (void *)this->f0x88_64;
            if (v9 == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                v13 = v9 - 1;
                v14 = *(uint32_u *)&local_b0[12];
                for (;;) {
                    v15 = v14 & v13;
                    v16 = ((char *)(v10)) + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            v22 = ((char *)(v19)) + (v21 << 4);
                            if (*(uint32_u *)v22 != v6 || *(uint32_u *)(((char *)(v22)) + 4) != local_b4) goto continue_14234ba4c;
                            v2 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_b0[16]));
                            v23 = v9 << 4;
                            v24 = v21 | (v15 << 4);
                            if (v24 == v23) goto continue_b47;
                            v25 = v23 - 1;
                            v26 = v24;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)((uint32_t)v26 >> 4) * 272 + ((uint32_t)v26 & 0xf)))) goto continue_b47;
                                if (v25 == (uint32_t)v26) goto continue_b47;
                                v26 = (uint32_t)(v26 + 1);
                            }
                        continue_14234ba4c:
                            v27 = (v20 - 1) & v20;
                            v20 = v27;
                        } while (v20 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                    if (v28 != 0) break;
                    v14 = v15 + 1;
                }
                v29 = this->f0x84_32;
                if (v29 != v9 * 1392 / 100) break;
                v11 = v29;
                v12 = v9;
            }
            v30 = v11 << 1;
            v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
            v32 = (v31 >> 1) | v31;
            v33 = (v32 >> 2) | v32;
            v34 = (v33 >> 4) | v33;
            v35 = (v34 >> 8) | v34;
            v36 = ((v35 >> 16) | v35) + 1;
            v37 = (v36 >> 4) * 272;
            sub_144fc9930(local_b0, 0);
            v38 = sub_144d9c140(16, v37);
            sub_144fd9d80(*(uint64_u *)local_b0);
            this->f0x88_64 = v38;
            this->f0x80_32 = (uint32_t)(v36 >> 4);
            v39 = 0;
            do {
                *(uint64_u *)(v38 + v39) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
                v39 = v39 + 272;
            } while (v37 != v39);
            if (v12 != 0) {
                v40 = (uint64_t)v12 * 272 + (uint64_t)v10;
                v41 = v10;
                do {
                    v42 = ((char *)(v41)) + 16;
                    v43 = 0;
                    do {
                        v44 = ((char *)(v41)) + v43;
                        if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b27;
                        v45 = (void *)this->f0x88_64;
                        v46 = ((char *)(v42)) + (v43 << 4);
                        v47 = ((char *)(v46)) + 4;
                        v48 = *(uint32_u *)v47;
                        v49 = this->f0x80_32 - 1;
                        v50 = (v48 >> 7) & v49;
                        for (;;) {
                            v51 = ((char *)(v45)) + v50 * 272;
                            v52 = *(uint128_t *)v51;
                            v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                            if (v53 != 0) break;
                            v50 = ((uint32_t)v50 + 1) & v49;
                        }
                        v54 = ctz32(v53);
                        *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                        v55 = ((char *)(v51)) + (v54 << 4);
                        *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)v46;
                        *(uint32_u *)(((char *)(v55)) + 20) = *(uint32_u *)v47;
                        *(uint64_u *)(((char *)(v55)) + 24) = *(uint64_u *)(((char *)(v46)) + 8);
                        *(uint8_t *)v44 = 128;
                    continue_b27:
                        v43 = v43 + 1;
                    } while (v43 != 16);
                    v41 = ((char *)(v41)) + 272;
                } while ((uint64_t)v41 != v40);
            }
            sub_144fc9930(local_b0, 0);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            sub_144fd9d80(*(uint64_u *)local_b0);
        }
        v56 = ctz32(v28);
        v57 = (v15 << 4) | v56;
        *(uint8_t *)(((char *)(v16)) + v56) = *(uint32_u *)&local_b0[8];
        this->f0x84_32 = this->f0x84_32 + 1;
        v58 = (void *)this->f0x88_64;
        v59 = this->f0x80_32 << 4;
        if (v57 == v59) {
            v60 = v57;
        } else {
            v60 = v57;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + (uint64_t)(v60 >> 4) * 272 + (v60 & 0xf)))) break;
                v61 = v60 + 1;
                if (v59 == v61) {
                    v60 = v59;
                    break;
                }
                v60 = v61;
            }
        }
        v62 = ((v60 & 0xf) << 4) + ((uint64_t)v58 + (uint64_t)(v60 >> 4) * 272);
        v63 = (void *)(v62 + 24);
        v64 = local_b4;
        *(uint32_u *)(v62 + 16) = v6;
        *(uint32_u *)(v62 + 20) = v64;
        v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
        v2 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_b0[16]));
        v66 = v65->f0x20_64;
        for (;;) {
            if ((uint32_t)v66 != 0x1fffe) goto continue_14234bd0f;
            __trap("bp");
        continue_14234bd0f:
            v67 = (uint64_t)(uint32_t)v66 << 2;
            v68 = (*(uint32_u *)(v65->f0x28_64 + v67) & 0x1ffff) | (v66 & 0xffffffff00000000);
            v69 = atomic_cas64((uint64_t)&v65->f0x20_64, v66, v68);
            v70 = v66 == v69;
            if (v66 != v69) {
                v66 = v70 ? v66 : v69;
            } else {
                break;
            }
        }
        v71 = atomic_add32((uint64_t)&v65->f0x10_32, 1);
        v72 = v65->f0x28_64 + v67;
        *(uint32_u *)v72 = *(uint32_u *)v72 | v65->f0x30_32;
        v73 = (void *)v65->f0x0_64;
        if (v73 == NULL) {
            __trap("bp");
        }
        v74 = ((char *)(v73)) + v65->f0x8_32 * (uint32_t)v66;
        if (v65->f0x18_64 != 0) {
            sub_14004c030(v65, v74);
        }
        memset(v74, 0, 328);
        sub_141502c50(((struct s_14148ff70_34 *)(v74)));
        *(uint64_u *)(((char *)(v74)) + 48) = 0;
        *(v256_u *)(((char *)(v74)) + 16) = v256(0, 0, 0, 0);
        ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)v74 + 56)))->ctor();
        v75 = ((struct s_14050c330_0 *)(*(ptr_u *)&local_98[24]));
        *(ptr_u *)v63 = v74;
        sub_142307a00(v74, v75);
    continue_b47:
        *(ptr_u *)local_98 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_98[16])));
        v2 = ((struct s_140005d90_32 *)(((char *)((void *)v2)) + 24));
    } while ((uint64_t)v2 != *(uint64_u *)&local_98[32]);
    this->sub_14234be10();
    return;
}

void class_1461bd2d0::sub_14234be10()
{
    struct s_1411cf320_0 *v1;
    uint16_t v2;
    struct s_14234be10_32 *v3;
    struct s_14234be10_33 *v4;
    uint32_t v5, v6, v7, v9, v11, v12, v15, v17, v18, v20, v21;
    void *v8, *v13, *v16, *v19;
    uint128_t v10, v14;
    uint8_t local_60[32];

    v1 = (struct s_1411cf320_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v2 = this->f0x78_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14234be10_32 *)this->f0x70_64;
    *(ptr_u *)&local_60[24] = ((char *)((void *)v3)) + (uint64_t)v2 * 24;
    do {
        *(uint32_u *)&local_60[8] = v3->f0x8_32;
        *(ptr_u *)local_60 = (void *)&g_146317150;
        *(uint64_u *)&local_60[16] = sub_144fb5bf0(((void *)(v3->f0x10_64)), 0xffffffff);
        *(ptr_u *)local_60 = (void *)&g_146317120;
        v4 = (struct s_14234be10_33 *)sub_1411cf280(v1, local_60);
        if (v4 == NULL) goto L_b14;
        ((struct class_1461a9ca0 *)(this))->sub_141874700(v1, v4, __noarg);
        v5 = this->f0x80_32;
        if (v5 == 0) goto L_b14;
        v6 = v4->f0x84_32;
        v7 = v4->f0x80_32;
        v8 = (void *)this->f0x88_64;
        v9 = v5 - 1;
        v10 = (uint8_t)v6 & 0x7f;
        v11 = v6 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    v19 = ((char *)(v16)) + (v18 << 4);
                    if (*(uint32_u *)v19 != v7 || *(uint32_u *)(((char *)(v19)) + 4) != v6) goto continue_14234bf28;
                    v20 = (v12 << 4) | v18;
                    if (v20 == -1) goto L_b14;
                    ((struct class_1461a9ca0 *)(this))->sub_141874a50(v1, v4, ((struct s_14148ff70_34 *)(*(uint64_u *)(((char *)(v8)) + (uint64_t)(v20 >> 4) * 272 + ((v18 & 0xf) << 4) + 24))));
                    goto L_b14;
                continue_14234bf28:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_b14:
        *(ptr_u *)local_60 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_60[16])));
        v3 = ((struct s_140005d90_32 *)(((char *)((void *)v3)) + 24));
    } while ((uint64_t)v3 != *(uint64_u *)&local_60[24]);
    return;
}

void sub_14234bfb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863220;
    return;
}
