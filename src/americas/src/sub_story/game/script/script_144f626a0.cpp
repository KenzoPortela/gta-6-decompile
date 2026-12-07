#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_140605270.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_144371680.h"
#include "americas/src/sub_story/game/network/network_144975bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62d50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14516d840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f626a0(struct s_144f626a0_0 *a1, struct s_144f626a0_1 *a2, struct s_144f62a80_2 *a3, uint8_t a4)
{
    struct s_144f626a0_0 *v1, *v3, *v4, *v6, *v8, *v9, *v10, *v11;
    uint64_t v2, v5;
    void *v7;

    if (a4 == 0) {
        if ((uint8_t)sub_144f62cb0(a2) != 0) {
            if ((uint8_t)sub_144f62bc0(a2) != 0) {
                v1 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
                if (v1 != NULL) {
                    VCALL(v1, 0)(v1, 0, a3);
                    a1->f0x3b50_64 = 0;
                }
                ((struct class_1466998a0 *)((struct class_1466998a0 *)a1))->ctor_2(a2, a3);
                a1->f0x3b50_64 = (uint64_t)a1;
                return;
            }
            v2 = sub_144f62c80(a2);
            v3 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
            if ((uint8_t)v2 == 0) {
                if (v3 != NULL) {
                    VCALL(v3, 0)(v3, 0);
                    a1->f0x3b50_64 = 0;
                }
                ((struct class_146699460 *)((struct class_146699460 *)a1))->ctor_2(a2, a3);
                a1->f0x3b50_64 = (uint64_t)a1;
                return;
            }
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 0);
                a1->f0x3b50_64 = 0;
            }
            ((struct class_146699680 *)((struct class_146699680 *)a1))->ctor_2(a2, a3);
            a1->f0x3b50_64 = (uint64_t)a1;
            return;
        }
        if ((uint8_t)sub_1400df470(((struct s_1400decc0_0 *)(a2))) != 0) {
            if ((uint8_t)sub_1400decc0(((struct s_1400decc0_0 *)(a2))) != 0) {
                v4 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
                if (v4 != NULL) {
                    VCALL(v4, 0)(v4, 0, a3);
                    a1->f0x3b50_64 = 0;
                }
                ((struct class_14669a4c0 *)((struct class_14669a4c0 *)a1))->ctor(a2, a3);
                a1->f0x3b50_64 = (uint64_t)a1;
                return;
            }
            v5 = sub_1400decf0(((struct s_1400decc0_0 *)(a2)));
            v6 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
            if ((uint8_t)v5 == 0) {
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 0);
                    a1->f0x3b50_64 = 0;
                }
                ((struct class_14669a080 *)((struct class_14669a080 *)a1))->ctor(a2, a3);
                a1->f0x3b50_64 = (uint64_t)a1;
                return;
            }
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 0);
                a1->f0x3b50_64 = 0;
            }
            ((struct class_14669a2a0 *)((struct class_14669a2a0 *)a1))->ctor(a2, a3);
            a1->f0x3b50_64 = (uint64_t)a1;
            return;
        }
    }
    v7 = (void *)a2->f0x0_64;
    if (*(uint8_t *)(((char *)(v7)) + 126) != 255) {
        v8 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            a1->f0x3b50_64 = 0;
        }
        ((struct class_146698b60 *)((struct class_146698b60 *)a1))->ctor_2(a2, a3);
        a1->f0x3b50_64 = (uint64_t)a1;
        return;
    }
    if (*(uint8_t *)(((char *)(v7)) + 124) != 255) {
        v9 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 0);
            a1->f0x3b50_64 = 0;
        }
        ((struct class_146699020 *)((struct class_146699020 *)a1))->ctor(a2, a3);
        a1->f0x3b50_64 = (uint64_t)a1;
        return;
    }
    if (*(uint8_t *)(((char *)(v7)) + 127) != 255) {
        v10 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 0);
            a1->f0x3b50_64 = 0;
        }
        ((struct class_146698de0 *)((struct class_146698de0 *)a1))->ctor(a2, a3);
        a1->f0x3b50_64 = (uint64_t)a1;
        return;
    }
    v11 = (struct s_144f626a0_0 *)a1->f0x3b50_64;
    if (*(uint8_t *)(((char *)(v7)) + 129) == 255) {
        if (v11 != NULL) {
            VCALL(v11, 0)(v11, 0);
            a1->f0x3b50_64 = 0;
        }
        ((struct class_146699e40 *)((struct class_146699e40 *)a1))->ctor_2(a2, a3);
        a1->f0x3b50_64 = (uint64_t)a1;
        return;
    }
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 0);
        a1->f0x3b50_64 = 0;
    }
    ((struct class_146699240 *)((struct class_146699240 *)a1))->ctor_2(a2, a3);
    a1->f0x3b50_64 = (uint64_t)a1;
    return;
}

struct class_146698b60 *class_146698b60::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699e40 *)((struct class_146699e40 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146698b60_vtbl *)((void *)&g_146698b60));
    return this;
}

struct class_146699e40 *class_146699e40::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3, uint64_t x1)
{
    ((struct class_146696f80 *)((struct class_146696f80 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146699e40_vtbl *)((void *)&g_146699e40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3b40_8 = 0;
    }
    this->sub_144f62b10(((void *)(a2->f0x10_64)), a3);
    return this;
}

struct class_146696f80 *class_146696f80::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146696f80_vtbl *)((void *)&g_146696f80));
    this->f0x918_32 = 0;
    this->f0x3b20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->sub_144f62a80(a2, a3, 0);
    return this;
}

uint64_t class_146696f80::sub_144f62a80(struct class_146696f80 *a2, struct s_140034e90_1 *a3, uint32_t a4)
{
    struct s_144f62a80_32 *v1;
    struct s_144e2abb0_3 *v2;
    uint64_t v3;

    this->f0x3b30_64 = (uint64_t)a2;
    v1 = (struct s_144f62a80_32 *)a2->f0x10_64;
    a3->f0x10_64 = v1->f0xa8_64;
    v2 = ((struct class_146699e40 *)(*(ptr_u *)(v1->f0x80_64 + 64)));
    this->f0x8_64 = (uint64_t)v2;
    v3 = sub_144f62ad0(((struct class_146696f80 *)(((char *)((void *)this)) + 16)), v2, a3);
    this->f0x3b38_32 = a4;
    return v3;
}

uint64_t sub_144f62ad0(struct s_14516d840_0 *a1, struct s_144e2abb0_3 *a2, struct s_144f62ad0_2 *a3)
{
    sub_144e2abb0(((struct s_14001a000_35 *)(a3->f0x10_64)), a1, ((struct s_140075a70_38 *)(a3->f0x8_64)), a2);
    return sub_14516d840(a1, a2, a3->f0x0_64, a1);
}

int8_t class_146699e40::sub_144f62b10(void *a2, void *a3)
{
    struct s_144f62b10_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144f62b10_32 *)sub_144e62f40(a2);
    if ((v1->f0x90_8 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_1400c8100(v1);
        v2 = v3 == (uint64_t)a3;
    }
    this->f0x3b40_8 = (this->f0x3b40_8 & 0xfe) | v2;
    return v2;
}

struct class_1466998a0 *class_1466998a0::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699680 *)((struct class_146699680 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1466998a0_vtbl *)((void *)&g_1466998a0));
    return this;
}

struct class_146699680 *class_146699680::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699460 *)((struct class_146699460 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146699680_vtbl *)((void *)&g_146699680));
    return this;
}

struct class_146699460 *class_146699460::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146698b60 *)((struct class_146698b60 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146699460_vtbl *)((void *)&g_146699460));
    return this;
}

int8_t sub_144f62bc0(struct s_144f62bc0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144f62c80(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144f62bf0(((void *)(a1->f0x10_64)));
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

uint64_t sub_144f62bf0(void *a1)
{
    struct class_1463ce850 *v1;
    struct s_144f62c40_1 *v2;
    uint64_t v3;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = (struct s_144f62c40_1 *)sub_144e62f00(a1);
    v3 = (uint64_t)v1->vt->vf65;
    if (v3 != (uint64_t)class_1463ce850__vf65) {
        return ((fn_t)v3)(v1, v2);
    }
    return class_1463ce850__vf65(((uint64_t)((struct class_1463ce850 *)(uint64_t)64)), v2);
}

int32_t class_1463ce850__vf65(uint64_t a1, struct s_144f62c40_1 *a2)
{
    uint32_t v1;
    struct s_144f62c40_32 *v2;
    struct s_144f62c40_33 *v3;

    if ((a2->f0x154_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144f62c40_32 *)a2->f0x48_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_144f62c40_33 *)sub_1450f21c0(v2->f0x9c_32);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x628_32;
            }
        }
    }
    return v1;
}

int8_t sub_144f62c80(struct s_144f62c80_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144f62cb0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144f62bf0(((void *)(a1->f0x10_64)));
        v1 = (int32_t)v2 < 2;
    }
    return v1;
}

int8_t sub_144f62cb0(struct s_144f62cb0_0 *a1)
{
    struct s_144f62cb0_32 *v1;

    if ((uint8_t)sub_144f62d10(a1) != 0) {
        if (sub_144f62d00(((struct class_146696f80 *)(a1->f0x8_64))) != 0) {
            if (sub_144e62f00(((void *)(a1->f0x10_64))) != 0) {
                v1 = (struct s_144f62cb0_32 *)sub_144e62f00(((void *)(a1->f0x10_64)));
                return v1->f0x10_32 != 0;
            }
        }
    }
    return 0;
}

uint64_t sub_144f62d00(struct s_144efb860_0 *a1)
{
    return sub_144efb7e0(a1, 1);
}

int8_t sub_144f62d10(struct s_144f62d10_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_144f62d50(((struct class_146696f80 *)(a1->f0x8_64))) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144f62d40(((struct class_146696f80 *)(a1->f0x8_64)));
        v1 = v2 != 0;
    }
    return v1;
}

uint64_t sub_144f62d40(struct s_144efb860_0 *a1)
{
    return sub_144efb7e0(a1, 6);
}
