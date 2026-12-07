#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd8f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411476a0.h"
#include "americas/src/sub_story/game/scene/scene_14132c100.h"
#include "americas/src/sub_story/game/peds/peds_141434690.h"
#include "americas/src/sub_story/game/streaming/streaming_141492230.h"
#include "americas/src/sub_story/game/streaming/streaming_141492370.h"
#include "americas/src/sub_story/game/streaming/streaming_1414924c0.h"
#include "americas/src/sub_story/game/physics/physics_1420ae800.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a560.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/animation/animation_1431588b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509f520.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"

struct class_1466863d0 *sub_14487f630(void *a1)
{
    struct class_1466863d0 *v1;

    v1 = (struct class_1466863d0 *)sub_144f97130(544);
    ((struct class_146685fb0 *)((struct class_146685fb0 *)v1))->ctor(a1);
    v1->vt = ((struct class_1466863d0_vtbl *)((void *)&g_1466863d0));
    v1->f0x1d7_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 448) = 0;
    v1->f0x1d0_32 = 0;
    sub_14487fcf0(((struct class_146685fb0 *)(v1)));
    return v1;
}

struct class_1466863d0 *sub_14487f690(void *a1, void *a2)
{
    struct class_1466863d0 *v1;

    v1 = ((struct class_1466863d0 *)(*(ptr_u *)a2));
    ((struct class_146685fb0 *)((struct class_146685fb0 *)v1))->ctor(a1);
    v1->vt = ((struct class_1466863d0_vtbl *)((void *)&g_1466863d0));
    v1->f0x1d7_8 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 448) = 0;
    v1->f0x1d0_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 544;
    sub_1414922a0(((struct class_146685fb0 *)(v1)), a2);
    return v1;
}

int32_t sub_14487f6f0(struct s_1411476d0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1411476c0(a1) + 544;
    return v1;
}

struct class_1466863d0 *class_1466863d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1466863d0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146def820)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_1466863d0::vf43(struct class_1463cd830 *a2)
{
    uint32_t v1, v2, v4, v11, v13, v14, v21, v23, v29;
    uint64_t v3, v6, v10, v16, v17, v24, v25, v31, v32;
    void *v5, *v18, *v22, *v28;
    struct s_14487f780_32 *v7, *v8;
    struct s_14487f780_33 *v9;
    struct s_14487f780_34 *v12;
    int32_t v15;
    struct s_14487f780_35 *v19, *v20;
    struct s_14487f780_36 *v26, *v27;
    struct s_14487f780_37 *v30;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = this->f0x1c8_32;
    v2 = this->f0x1d0_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)this->f0x1c0_64;
            v6 = v3 << 3;
            v7 = ((struct s_14487f780_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_14487f780_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)this->f0x1c0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    this->f0x1d0_32 = 0;
    v9 = (struct s_14487f780_33 *)this->f0x8_64;
    if (v9->f0xa8_16 == 0) {
        return (uint64_t)v9;
    }
    *(ptr_u *)&local_50[8] = a2;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(v9->f0xa0_64 + (v10 << 2));
        sub_1402499a0(a2, local_50, v11, 1, 0);
        v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_50));
        if (v12 == NULL) goto continue_b35;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 6))(v12)   != 20) goto continue_b35;
        v13 = this->f0x1c8_32;
        if (v13 != 0) {
            v14 = v13;
        } else {
            v15 = (uint32_t)sub_1400f6200(10);
            this->f0x1c8_32 = v15;
            this->f0x1c0_64 = sub_144f97130(v15 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v15 << 3);
            if (v15 != 0) {
                v16 = 0;
                do {
                    *(uint64_u *)(this->f0x1c0_64 + (v16 << 3)) = 0;
                    v16 = v16 + 1;
                } while ((uint32_t)v15 != v16);
            }
            this->f0x1d7_8 = 1;
            v14 = v15;
        }
        v17 = v11 % v14;
        v18 = (void *)this->f0x1c0_64;
        v19 = ((struct s_14487f780_35 *)(*(ptr_u *)(((char *)(v18)) + (v17 << 3))));
        v20 = v19;
        while (v20 != NULL) {
            if (v11 == v20->f0x0_32) goto L_b34;
            v20 = (struct s_14487f780_35 *)v20->f0x10_64;
        }
        v21 = this->f0x1d0_32 + 1;
        this->f0x1d0_32 = v21;
        if (v21 != v14 || this->f0x1d7_8 == 0) {
            local_58 = (uint64_t)v19;
            v22 = v18;
        } else {
            v23 = (uint32_t)sub_1400f6200(v14);
            v24 = (uint64_t)v23 << 3;
            local_58 = v24;
            v22 = (void *)sub_144f97130((int32_t)v23 < 0 ? 0xffffffffffffffff : v24);
            memset(v22, 0, local_58);
            v25 = 0;
            do {
                v26 = ((struct s_14487f780_36 *)(*(ptr_u *)(((char *)(v18)) + (v25 << 3))));
                while (v26 != NULL) {
                    v27 = (struct s_14487f780_36 *)v26->f0x10_64;
                    v28 = ((char *)(v22)) + ((uint64_t)(v26->f0x0_32 % v23) << 3);
                    v26->f0x10_64 = *(uint64_u *)v28;
                    *(ptr_u *)v28 = v26;
                    v26 = v27;
                }
                v25 = v25 + 1;
            } while (v25 != v14);
            this->f0x1c8_32 = v23;
            if (v18 == NULL) {
                v29 = v23;
            } else {
                sub_144d9c130(((uint64_t)(v18)));
                v29 = this->f0x1c8_32;
            }
            this->f0x1c0_64 = (uint64_t)v22;
            v17 = v11 % v29;
            local_58 = *(uint64_u *)(((char *)(v22)) + (v17 << 3));
        }
        v30 = (struct s_14487f780_37 *)sub_144f97130(24);
        if (v30 != NULL) {
            v31 = local_58;
            v30->f0x0_32 = v11;
            v30->f0x8_64 = 0;
            v30->f0x10_64 = v31;
        }
        v32 = v17 << 3;
        *(ptr_u *)(((char *)(v22)) + v32) = v30;
        v20 = ((struct s_14487f780_35 *)(*(ptr_u *)(this->f0x1c0_64 + v32)));
        a2 = ((struct class_1463cd830 *)(*(ptr_u *)&local_50[8]));
    L_b34:
        v20->f0x8_64 = (uint64_t)v12;
        sub_14487fbd0(((struct s_14487fbd0_0 *)(v12)), this);
    continue_b35:
        v9 = (struct s_14487f780_33 *)this->f0x8_64;
        v10 = v10 + 1;
    } while (v10 < v9->f0xa8_16);
    return (uint64_t)v9;
}

void class_1466863d0::vf44()
{
    this->f0x78_32 = this->f0x78_32 | 0x18200;
    return;
}

void class_146685fb0::vf45()
{
    void *v1, *v2;

    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x130_8 ^ 1);
        this->f0x128_64 = 0;
    }
    v2 = (void *)this->f0x110_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x118_8 ^ 1);
        this->f0x110_64 = 0;
    }
    if (__builtin_expect(!!(this->f0x44_8 == 1), 0)) {
        sub_1431588b0(this); return;
    }
    return;
}

int32_t class_1466863d0::vf53(uint64_t a2, uint32_t a3)
{
    int32_t v1, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_14487fad0_32 *v4;
    uint32_t v5;
    struct s_14487fad0_33 *v6;
    int64_t v9;

    sub_14487fb90(this);
    v1 = this->f0x1c8_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)this->f0x1c0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_14487fad0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    v5 = v1;
    do {
        v6 = (struct s_14487fad0_33 *)v4->f0x8_64;
        if ((v6->f0x6c_32 & 0x280) == 512) {
            VCALL(v6, 53)(v6, a2, a3);
            v5 = this->f0x1c8_32;
        }
        v4 = (struct s_14487fad0_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= (int32_t)v5) continue;
        v8 = (void *)this->f0x1c0_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_14487fad0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < (int32_t)v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return v5;
}

void sub_14487fb90(struct class_1466863d0 *a1)
{
    v256_t v1;
    uint8_t local_58[64];

    sub_141061cb0(a1, ((struct s_14029a420_1 *)(local_58)));
    v1 = *(v256_u *)local_58;
    *(v256_u *)(((char *)((void *)a1)) + 512) = *(v256_u *)&local_58[32];
    *(v256_u *)(((char *)((void *)a1)) + 480) = v1;
    return;
}

void sub_14487fbd0(struct s_14487fbd0_0 *a1, struct class_1466863d0 *a2)
{
    a1->f0x550_64 = (uint64_t)a2;
    return;
}

void class_1466863d0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_14487fbe0_32 *v4, *v5;

    this->vt = ((struct class_1466863d0_vtbl *)((void *)&g_1466863d0));
    v1 = this->f0x1c8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14487fbe0_32 *)(*(ptr_u *)(this->f0x1c0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14487fbe0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x1c8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x1c0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x1c0_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1c8_32 = 0;
    ((struct class_146685fb0 *)((struct class_146685fb0 *)this))->dtor(); return;
}

struct class_146685fb0 *class_146685fb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_146685fb0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146def788)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146685fb0::vf44()
{
    this->f0x79_8 = this->f0x79_8 | 0x80;
    return;
}

void sub_14487fcf0(struct class_146685fb0 *a1)
{
    ((struct class_146685fb0 *)(a1))->sub_14487fd00(); return;
}

void class_146685fb0::sub_14487fd00()
{
    struct s_14487fd00_32 *v1, *v4;
    void *v2, *v3, *v5, *v6;

    v1 = (struct s_14487fd00_32 *)this->f0x8_64;
    v2 = (void *)this->f0x128_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (uint32_t)this->f0x130_8 ^ 1);
        this->f0x128_64 = 0;
    }
    v3 = (void *)v1->f0x90_64;
    if (v3 != NULL) {
        this->f0x128_64 = VCALL(v3, 1)(v3);
        this->f0x130_8 = 0;
    }
    v4 = (struct s_14487fd00_32 *)this->f0x8_64;
    v5 = (void *)this->f0x110_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, (uint32_t)this->f0x118_8 ^ 1);
        this->f0x110_64 = 0;
    }
    v6 = (void *)v4->f0x98_64;
    if (v6 != NULL) {
        this->f0x110_64 = VCALL(v6, 1)(v6);
        this->f0x118_8 = 0;
    }
    return;
}

uint64_t sub_14487fdb0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146688960 *)((struct class_146688960 *)sub_144f97130(912)))->ctor(((struct s_1401cb250_32 *)(a1)))));
}

struct class_146688960 *sub_14487fde0(uint64_t a1, void *a2)
{
    struct class_146688960 *v1;

    v1 = ((struct class_146688960 *)(*(ptr_u *)a2));
    ((struct class_146688960 *)(v1))->ctor(((struct s_1401cb250_32 *)(a1)));
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 912;
    return v1;
}

struct class_146688960 *class_146688960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_146688960::vf6()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146def608)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

struct class_1466861c0 *sub_14487fe80(void *a1)
{
    struct class_1466861c0 *v1;

    v1 = (struct class_1466861c0 *)sub_144f97130(1376);
    ((struct class_146685fb0 *)((struct class_146685fb0 *)v1))->ctor(a1);
    v1->vt = ((struct class_1466861c0_vtbl *)((void *)&g_1466861c0));
    ((struct class_146688960 *)((struct class_146688960 *)((uint64_t)v1 + 448)))->ctor(((struct s_1401cb250_32 *)(((char *)(a1)) + 160)));
    v1->f0x550_64 = 0;
    v1->f0x538_64 = (uint64_t)v1;
    sub_14487fcf0(((struct class_146685fb0 *)(v1)));
    return v1;
}

void class_1466861c0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146def8a0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1466861c0::vf10(uint32_t a2)
{
    if (a2 != 6) {
        return;
    }
    sub_141061320(((struct class_146688960 *)(((char *)((void *)this)) + 448)), ((struct s_14023cbc0_0 *)(this->f0x48_64))); return;
}

int8_t class_1466861c0::vf30()
{
    return this->f0x550_64 == 0;
}

void class_1466861c0::sub_14487ff60()
{
    this->f0x79_8 = this->f0x79_8 | 0x82;
    return;
}

void *sub_14487ff70(struct s_14487ff70_0 *a1)
{
    uint32_t v1, v3, v4, v10, v11, v12, v17, v19, v25, v28, v29, v31, v34, v35, v36, v38, v41, v42, v44,
        v46, v47, v52, v54, v55, v57, v58;
    struct s_14487ff70_32 *v2;
    uint64_t v5, v14, v15, v16, v21, v23, v26, v27, v39, v40, v48, v49, v53;
    struct s_14487ff70_33 *v6;
    struct s_14487ff70_35 *v7;
    struct s_14487ff70_34 *v8;
    struct s_14487ff70_36 *v9;
    void *v13, *v18, *v20, *v22, *v30, *v32, *v43, *v45, *v56, *v59, *v60;
    struct s_14487ff70_40 *v24;
    struct s_14487ff70_43 *v33;
    struct s_14487ff70_44 *v37;
    struct class_1462e68f0 *v50;
    struct s_14487ff70_45 *v51;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[64];
    uint32_t local_44;

    v1 = a1->f0x304_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9ec958));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = v2->f0x0_64;
                if (v5 != 0) {
                    return (void *)(v5 + v3 * v2->f0x8_32);
                }
            }
        }
    }
    v6 = (struct s_14487ff70_33 *)sub_140f49760(a1);
    if (v6 == NULL) {
        return NULL;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149f36188)));
    v7 = (struct s_14487ff70_35 *)v6->f0xe8_64;
    sub_140666ae0(((struct s_14011d5f0_0 *)(a1->f0x308_64)), ((struct s_14011d5f0_0 *)(v6->f0xe0_64)));
    v8 = (struct s_14487ff70_34 *)a1->f0x308_64;
    v8->f0xa0_32 = 0;
    v9 = (struct s_14487ff70_36 *)sub_145162130(v7->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x2c_32;
        if (v10 != 0) {
            *(ptr_u *)&local_88[40] = a1;
            local_90 = (uint64_t)local_88;
            *(uint64_u *)local_98 = 10;
            v11 = v9->f0x3c_32;
            if (v11 == 0) {
                v12 = v10;
            } else {
                v13 = (void *)v9->f0x40_64;
                v14 = (uint64_t)v11 << 3;
                v15 = 0;
                v12 = v10;
                do {
                    v16 = v15 + 8;
                    v12 = v12 + *(uint32_u *)(*(uint64_u *)(((char *)(v13)) + v15) + 244);
                    v15 = v16;
                } while (v14 != v15);
            }
            if (v12 < 11) {
                v17 = v10;
            } else {
                v18 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                v19 = *(uint32_u *)&local_98[4];
                if (v19 != 0) {
                    memcpy(v18, ((void *)(local_90)), (uint64_t)v19 << 2);
                }
                v20 = (void *)local_90;
                if (((v20 == NULL) | ((void *)local_88 == v20)) == 0) {
                    sub_144d9c130(((uint64_t)(v20)));
                }
                local_90 = (uint64_t)v18;
                *(uint32_u *)local_98 = v12;
                v17 = v9->f0x2c_32;
            }
            *(ptr_u *)&local_88[48] = v7;
            local_a0 = (uint64_t)v9;
            *(uint32_u *)&local_98[4] = v12;
            if (v17 != 0) {
                v21 = (uint64_t)v17 << 3;
                v22 = *(ptr_u *)(local_a0 + 48);
                v23 = 0;
                do {
                    v24 = ((struct s_1401aded0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v22)) + v23) + 224)));
                    v25 = *(uint32_u *)&local_98[4];
                    if (v25 != *(uint32_u *)local_98) {
                        v26 = v25;
                        v27 = local_90;
                    } else {
                        v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                        if (v28 < 11) {
                            v29 = v25;
                            v27 = (uint64_t)local_88;
                        } else {
                            v27 = sub_144d9c140(4, (uint64_t)v28 << 2);
                            v29 = *(uint32_u *)&local_98[4];
                        }
                        v30 = (void *)local_90;
                        if (v29 != 0) {
                            memcpy(((void *)(v27)), v30, (uint64_t)v29 << 2);
                            v30 = (void *)local_90;
                        }
                        if (((v30 == NULL) | ((void *)local_88 == v30)) == 0) {
                            sub_144d9c130(((uint64_t)(v30)));
                        }
                        local_90 = v27;
                        *(uint32_u *)local_98 = v28;
                        v26 = *(uint32_u *)&local_98[4];
                    }
                    v23 = v23 + 8;
                    *(uint32_u *)&local_98[4] = v26 + 1;
                    *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = v24->f0xa0_32;
                } while (v21 != v23);
            }
            v31 = *(uint32_u *)(local_a0 + 60);
            if (v31 != 0) {
                v32 = *(ptr_u *)(local_a0 + 64);
                *(ptr_u *)&local_88[56] = ((char *)(v32)) + ((uint64_t)v31 << 3);
                do {
                    v33 = ((struct s_140607980_34 *)(*(ptr_u *)v32));
                    v34 = v33->f0xf4_32;
                    if (v34 == 0) goto continue_b46;
                    v35 = 0;
                    v36 = v34;
                    do {
                        v37 = (struct s_14487ff70_44 *)sub_144fdebb0(v33->f0xe4_32, ((void *)(v33->f0xe8_64)), v35);
                        if (v37 == NULL) goto continue_b45;
                        if ((uint8_t)sub_14509f520(v37->f0xf0_32) == 0) goto continue_b45;
                        v38 = *(uint32_u *)&local_98[4];
                        if (v38 != *(uint32_u *)local_98) {
                            v39 = v38;
                            v40 = local_90;
                        } else {
                            v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                            if (v41 < 11) {
                                v42 = v38;
                                v40 = (uint64_t)local_88;
                            } else {
                                v40 = sub_144d9c140(4, (uint64_t)v41 << 2);
                                v42 = *(uint32_u *)&local_98[4];
                            }
                            v43 = (void *)local_90;
                            if (v42 != 0) {
                                memcpy(((void *)(v40)), v43, (uint64_t)v42 << 2);
                                v43 = (void *)local_90;
                            }
                            if (((v43 == NULL) | ((void *)local_88 == v43)) == 0) {
                                sub_144d9c130(((uint64_t)(v43)));
                            }
                            local_90 = v40;
                            *(uint32_u *)local_98 = v41;
                            v39 = *(uint32_u *)&local_98[4];
                        }
                        *(uint32_u *)&local_98[4] = v39 + 1;
                        *(uint32_u *)(v40 + ((uint64_t)(uint32_t)v39 << 2)) = v37->f0xa0_32;
                        v36 = v33->f0xf4_32;
                    continue_b45:
                        v44 = v35 + 1;
                        v35 = v44;
                    } while (v35 < v36);
                continue_b46:
                    v32 = ((char *)(v32)) + 8;
                } while ((uint64_t)v32 != *(uint64_u *)&local_88[56]);
            }
            v45 = (void *)local_90;
            v46 = *(uint32_u *)&local_98[4];
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[48]));
            if (v46 == 0) {
                a1 = ((struct class_146688960 *)(*(ptr_u *)&local_88[40]));
                v47 = 0;
                v9 = (struct s_14487ff70_36 *)local_a0;
            } else {
                a1 = ((struct class_146688960 *)(*(ptr_u *)&local_88[40]));
                v9 = (struct s_14487ff70_36 *)local_a0;
                v48 = (uint64_t)v46 << 2;
                v47 = 0;
                for (;;) {
                    v49 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v45)) + v49) == v47) break;
                        v49 = v49 + 4;
                        if (v48 == v49) goto break_b56;
                    }
                    v47 = v47 + 1;
                }
            }
        break_b56:
            v8 = (struct s_14487ff70_34 *)a1->f0x308_64;
            v8->f0xa0_32 = v47;
            *(uint32_u *)&local_98[4] = 0;
            if (((v45 == NULL) | ((void *)local_88 == v45)) == 0) {
                sub_144d9c130(((uint64_t)(v45)));
                v8 = (struct s_14487ff70_34 *)a1->f0x308_64;
            }
        }
    }
    v50 = (struct class_1462e68f0 *)sub_1435c9eb0(7, v7, v8);
    if (v50 == NULL) {
        a1->f0x304_32 = 0x1ffff;
    } else {
        v51 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
        v52 = (uint32_t)(((uint64_t)v50 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
        v53 = (uint64_t)v52 << 2;
        v54 = *(uint32_u *)(v51->f0x28_64 + v53) & 0xfffe0000;
        v55 = v54 + v52;
        a1->f0x304_32 = v55;
        if (v55 == 0x1ffff) {
            v56 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f36188)));
            return v56;
        }
        v57 = *(uint32_u *)(v51->f0x28_64 + v53);
        if ((v57 & 0x7fe0000) != v54) {
            v56 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f36188)));
            return v56;
        }
        v58 = v51->f0x30_32;
        if ((v57 & v58) != v58) {
            v56 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f36188)));
            return v56;
        }
        v59 = (void *)v51->f0x0_64;
        if (v59 != NULL) {
            v56 = ((char *)(v59)) + v52 * v51->f0x8_32;
            if (v9 != NULL) {
                sub_1420ae800(v9, ((struct s_1450436f0_0 *)(v56)));
            }
            *(uint8_t *)(((char *)(v56)) + 144) = 0;
            v60 = ((char *)(v56)) + 249;
            *(uint8_t *)v60 = *(uint8_t *)v60 | 2;
            sub_1401decb0(((struct s_1401decb0_0 *)(&local_44)), ((struct s_14006aa70_0 *)(v56)));
            sub_14509c0b0(v56, local_44, 0, 0);
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v56))->vf60(3, 0, 0);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f36188)));
            return v56;
        }
    }
    v56 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149f36188)));
    return v56;
}

void *sub_144880490(struct s_144880490_0 *a1, void *a2, void *a3)
{
    struct s_144880490_32 *v1;
    uint8_t v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_144880490_32 *)a1->f0xe8_64;
    *(uint8_t *)a2 = (uint8_t)sub_1452d02f0(((struct s_14006aa70_0 *)(a1))) ^ 1;
    v2 = a1->f0xb0_32;
    *(uint8_t *)a3 = v2 >> 7;
    if (v1 != NULL) {
        if ((int8_t)v2 < 0) {
            v3 = 1;
        } else {
            v3 = v1->f0xb0_8 >> 7;
        }
        *(uint8_t *)a3 = v3;
        return (void *)v1;
    }
    return NULL;
}

void sub_144880500(uint32_t a1, struct s_144880500_1 *a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v5;
    int32_t v2, v8, v9;
    uint16_t v3;
    uint64_t v4;
    uint128_t v6;
    float v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = a5;
    if ((uint8_t)sub_145229600(a2->f0x11d_8) == 0) {
        v3 = 0;
        v4 = 0x42b40000;
    } else {
        v5 = (void *)a2->f0x50_64;
        v6 = *(uint64_u *)v5;
        v3 = 2;
        v4 = v_select32x4(v_fcmp_olt32x4(0, v6), v6, 0x42b40000);
    }
    local_48 = *(uint128_t *)a4;
    v7 = a3 * a2->f0xb4_f32;
    v8 = a2->f0xa8_32;
    v9 = a2->f0xb8_32;
    local_58 = *(uint128_t *)v1;
    sub_1450e9100(&local_58, v8, v2, v7, v9, ((uint64_t)(&local_48)), 0x3f800000, (uint32_t)(v4 >> 32), (uint32_t)v4, (uint16_t)((v3 | ((a1 >> 10) & 1)) + ((uint64_t)((a1 >> 9) & 1) << 3)), 0, 0, 0, 0);
    return;
}

uint64_t sub_144880630(struct s_144880630_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    v256_t v1;
    uint128_t v2;
    uint64_t v3;
    uint32_t v4, v6;
    uint8_t v5;
    uint8_t local_b8[164];

    v1 = *(v256_u *)a1;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x50_64;
    v4 = a5;
    v5 = a6;
    *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)((void *)a1)) + 32);
    *(v256_u *)local_b8 = v1;
    *(uint128_t *)&local_b8[64] = *(uint128_t *)(((char *)((void *)a1)) + 64);
    *(uint128_t *)&local_b8[80] = v2;
    *(uint64_u *)&local_b8[96] = 0x1ffff;
    *(uint64_u *)&local_b8[104] = v3;
    *(uint64_u *)&local_b8[112] = 0;
    *(uint64_u *)&local_b8[120] = a1->f0x58_64;
    *(uint32_u *)&local_b8[128] = a1->f0x60_32;
    *(uint32_u *)&local_b8[132] = a1->f0x3b8_32;
    v6 = *(uint32_u *)(a1->f0x440_64 + 8);
    *(uint32_u *)&local_b8[136] = v6;
    *(float_u *)&local_b8[140] = a3;
    *(uint32_u *)&local_b8[144] = a1->f0x5d8_32;
    *(float_u *)&local_b8[148] = a4;
    *(uint8_t *)&local_b8[156] = v5;
    *(uint32_u *)&local_b8[152] = v4;
    *(uint32_u *)&local_b8[160] = 2;
    return ((uint64_t (*)(FD_ANYARGS))sub_140fd8f30)(local_b8, (uint8_t)v6, __noarg);
}

void sub_144880710(struct s_144880710_0 *a1, struct s_144880710_1 *a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v10, v11, v12;
    int32_t v7;
    uint64_t v8, v9;

    if (a1 == NULL) {
        return;
    }
    a1->f0x60_32 = a2->f0x60_32;
    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
    *(v256_u *)a1 = v1;
    v3 = *(v256_u *)(((char *)((void *)a2)) + 112);
    v4 = *(v256_u *)(((char *)((void *)a2)) + 144);
    v5 = *(v256_u *)(((char *)((void *)a2)) + 188);
    *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)((void *)a2)) + 176);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 188) = v5;
    a1->f0xdc_64 = a2->f0xdc_64;
    a1->f0xf4_32 = a2->f0xf4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 228) = *(uint128_u *)(((char *)((void *)a2)) + 228);
    memcpy(((char *)((void *)a1)) + 256, ((char *)((void *)a2)) + 256, 320);
    *(uint128_t *)(((char *)((void *)a1)) + 576) = *(uint128_t *)(((char *)((void *)a2)) + 576);
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)(((char *)((void *)a2)) + 592);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 608);
    *(v256_u *)(((char *)((void *)a1)) + 624) = *(v256_u *)(((char *)((void *)a2)) + 624);
    *(v256_u *)(((char *)((void *)a1)) + 608) = v6;
    *(v256_u *)(((char *)((void *)a1)) + 656) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 688) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 720) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v7 = a2->f0x2f0_32;
    a1->f0x2f0_32 = v7;
    if (v7 != 0) {
        v8 = (int64_t)v7 << 2;
        v9 = 0;
        do {
            *(uint32_u *)(((char *)((void *)a1)) + v9 + 656) = *(uint32_u *)(((char *)((void *)a2)) + v9 + 656);
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    v10 = *(v256_u *)(((char *)((void *)a2)) + 756);
    *(v256_u *)(((char *)((void *)a1)) + 784) = *(v256_u *)(((char *)((void *)a2)) + 784);
    *(v256_u *)(((char *)((void *)a1)) + 756) = v10;
    a1->f0x330_32 = 0x80000000;
    sub_144e9e0a0(((char *)((void *)a1)) + 816, ((char *)((void *)a2)) + 816);
    memcpy(((char *)((void *)a1)) + 820, ((char *)((void *)a2)) + 820, 264);
    a1->f0x440_64 = a2->f0x440_64;
    memcpy(((char *)((void *)a1)) + 1104, ((char *)((void *)a2)) + 1104, 288);
    a1->f0x570_64 = a2->f0x570_64;
    a1->f0x578_32 = a2->f0x578_32;
    v11 = *(v256_u *)(((char *)((void *)a2)) + 1404);
    v12 = *(v256_u *)(((char *)((void *)a2)) + 1436);
    *(v256_u *)(((char *)((void *)a1)) + 1452) = *(v256_u *)(((char *)((void *)a2)) + 1452);
    *(v256_u *)(((char *)((void *)a1)) + 1436) = v12;
    *(v256_u *)(((char *)((void *)a1)) + 1404) = v11;
    a1->f0x5cc_64 = a2->f0x5cc_64;
    a1->f0x5d4_64 = a2->f0x5d4_64;
    a1->f0x5dc_64 = a2->f0x5dc_64;
    memcpy(((char *)((void *)a1)) + 1508, ((char *)((void *)a2)) + 1508, 261); return;
}

void sub_144880990(void *a1)
{
    sub_144e3af50(((char *)(a1)) + 816); return;
}

void *sub_1448809a0(uint32_t a1)
{
    struct s_1448809a0_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

void sub_1448809f0(struct s_1448809f0_0 *a1, struct s_1448809f0_1 *a2)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2, v3;
    struct s_1448809f0_32 *v4;
    uint8_t v7;
    struct s_1448809f0_33 *v8;
    uint64_t local_18;

    v1 = a1->f0x370_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    if (v3 != (uint64_t)a2) {
        sub_140f499a0(a1);
        if (a2 == NULL) {
            a1->f0x370_32 = 0x1ffff;
        } else {
            v7 = a2->f0x30_8;
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
            v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            a1->f0x370_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
            sub_140198500(*(uint64_u *)(a1->f0x378_64 + 72), &local_18);
            sub_1407d07b0(((struct s_14023cbc0_0 *)(local_18)), a2, 0xba7dc290, 2);
        }
    }
    return;
}

struct class_146685fb0 *sub_144880b10(void *a1)
{
    struct class_146685fb0 *v1;

    v1 = (struct class_146685fb0 *)sub_144f97130(448);
    ((struct class_146685fb0 *)(v1))->ctor(a1);
    ((struct class_146685fb0 *)(v1))->sub_14487fd00();
    return v1;
}
