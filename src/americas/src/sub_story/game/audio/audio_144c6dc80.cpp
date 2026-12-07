#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c6dc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t sub_144c6dc80(uint64_t a1)
{
    return ((uint64_t)(((struct class_146704700 *)((struct class_146704700 *)sub_144f97130(208)))->ctor(a1)));
}

struct class_146704700 *sub_144c6dcb0(uint64_t a1, void *a2)
{
    struct class_146704700 *v1;

    v1 = ((struct class_146704700 *)(*(ptr_u *)a2));
    ((struct class_146704700 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_146704700 *class_146704700::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146704700_vtbl *)((void *)&g_146704700));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    this->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_32 = 0xffffffff;
    return this;
}

struct class_146704700 *class_146704700::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void class_146704700::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7980)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146704700::vf14()
{
    void *v1;
    struct s_140243830_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_140243830_0 *)local_20;
    }
    sub_1402422a0(((struct class_1466fe7f0 *)(this)), v2);
    return 0;
}

uint64_t class_146704700::vf16()
{
    void *v1;
    struct s_14062a410_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_14062a410_0 *)local_20;
    }
    return ((uint64_t)(sub_14062a3f0(this, v2)));
}

int32_t sub_144c6de60(struct s_145101f10_1 *a1)
{
    void *v1, *v7;
    uint64_t v2, v5, v6;
    struct class_1466851e0 *v3;
    struct s_144c6de60_32 *v4;
    uint8_t v8, v9, v10, v11, v12, v13, v14;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = sub_145101ec0(((struct s_1403805c0_0 *)(v1)));
    if ((uint32_t)v2 != 3) {
        return v2;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
    v3 = (struct class_1466851e0 *)local_20;
    if (v3 == NULL) {
        v2 = 4;
    } else if (((uint32_t (*)(FD_ANYARGS))v3->vt->vf6)(v3)   != 2) {
        v2 = 4;
    } else {
        v2 = sub_145101f10(v3, a1, 0);
        if ((uint32_t)v2 != 3) {
            return v2;
        }
        v4 = (struct s_144c6de60_32 *)sub_144eae890(v3->f0x110_32);
        if (v4 == NULL) {
            v2 = 4;
        } else {
            v5 = sub_144d9fa40(v4->f0x9c_32);
            if (v5 == 0) {
                v2 = 4;
            } else {
                v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
                v7 = (void *)(v5 + v6);
                v8 = *(uint8_t *)(((char *)(v7)) + 24);
                if (v8 != 30) {
                    v9 = v8;
                    if (*(uint64_u *)(v5 + ((uint64_t)v9 << 3) + 160) != 0) {
                        return 3;
                    }
                    return 4;
                }
                v10 = *(uint8_t *)(((char *)(v7)) + 25);
                if (v10 != 30) {
                    v9 = v10;
                    if (*(uint64_u *)(v5 + ((uint64_t)v9 << 3) + 160) != 0) {
                        return 3;
                    }
                    return 4;
                }
                v11 = *(uint8_t *)(((char *)(v7)) + 26);
                if (v11 != 30) {
                    v9 = v11;
                    if (*(uint64_u *)(v5 + ((uint64_t)v9 << 3) + 160) != 0) {
                        return 3;
                    }
                    return 4;
                }
                v12 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v14 == 30) {
                            return 4;
                        }
                        v9 = v14;
                    }
                }
                if (*(uint64_u *)(v5 + ((uint64_t)v9 << 3) + 160) != 0) {
                    v2 = 3;
                } else {
                    v2 = 4;
                }
            }
        }
    }
    return v2;
}

int8_t class_146704700__vf36(uint64_t a1, struct s_144c6df50_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
        if (*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) == 0) {
            return 1;
        }
        return 0;
    }
    v6 = *(uint8_t *)(((char *)(v3)) + 25);
    if (v6 != 30) {
        v5 = v6;
    } else {
        v7 = *(uint8_t *)(((char *)(v3)) + 26);
        if (v7 != 30) {
            v5 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v3)) + 27);
            if (v8 != 30) {
                v5 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v3)) + 28);
                if (v9 != 30) {
                    v5 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v3)) + 29);
                    if (v10 == 30) {
                        return 1;
                    }
                    v5 = v10;
                }
            }
        }
    }
    if (*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) != 0) {
        return 0;
    }
    return 1;
}

void class_146704700::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c6e0e0(this); return;
    }
    return;
}

void class_146704700::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t local_18;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_18);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 24) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 6) {
                return;
            }
        }
        sub_144c6e0e0(this); return;
    }
    return;
}

void class_146704700::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c6e040_32 *v1;

    if (a3 == 0) {
        v1 = (struct s_144c6e040_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 200, 0); return;
        }
    }
    return;
}

uint64_t class_146704700::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return sub_140a21bd0(((char *)((void *)this)) + 152);
}

uint64_t sub_144c6e0e0(struct class_146704700 *a1)
{
    struct s_1452a2530_0 *v1;
    void *v2, *v13;
    uint64_t v3, v5, v9;
    struct s_144c6e0e0_32 *v4;
    uint32_t v6, v12;
    uint128_t v7, v14;
    struct s_144c6e0e0_33 *v8, *v11;
    struct s_14096b6e0_1 *v10;
    uint64_t local_470;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[32];
    uint8_t local_100[216];

    v1 = (struct s_1452a2530_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)a1)) + 152;
    v3 = sub_145227d00(((struct s_1403805c0_0 *)(v2)), local_288);
    v4 = ((struct s_140240890_32 *)(*(ptr_u *)local_288));
    if (v4 == NULL) {
        return v3;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   == 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   != 24) {
            v5 = VCALL(v4, 6)(v4);
            if ((uint32_t)v5 != 6) {
                return v5;
            }
        }
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = *(uint32_u *)(a1->f0x8_64 + 100);
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4);
    if (v6 == 24) {
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_470);
        sub_1403839b0(v4, local_288, local_470, 0);
        v7 = *(uint128_t *)&local_288[16];
        v8 = (struct s_144c6e0e0_33 *)a1->f0x8_64;
        v9 = (uint64_t)local_448;
    } else {
        if (v6 != 6) {
            v10 = (struct s_14096b6e0_1 *)sub_145228e00(((struct s_1403805c0_0 *)(v2)));
            if (v10 == NULL) {
                v1 = (struct s_1452a2530_0 *)sub_1452a2430(local_2a0);
                return (uint64_t)v1;
            }
            v11 = (struct s_144c6e0e0_33 *)a1->f0x8_64;
            v12 = v11->f0x60_32;
            v13 = ((char *)((void *)v11)) + 80;
            if (v12 == 0) {
                local_468 = *(uint128_t *)v13;
                sub_14096b6e0(((struct s_1400ff690_0 *)(local_428)), v10, &local_468, 0);
                goto L_144c6e215;
            }
            local_458 = *(uint128_t *)v13;
            sub_141029040(((struct s_1400ff690_0 *)(local_428)), v10, v12, &local_458);
            goto L_144c6e215;
        }
        v7 = *(uint128_t *)(sub_14488cd60(((struct s_14023e560_33 *)(v4->f0x8_64)), ((struct s_14023cbc0_0 *)(v4->f0x48_64))) + 432);
        v8 = (struct s_144c6e0e0_33 *)a1->f0x8_64;
        v9 = (uint64_t)local_438;
    }
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v9 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v7), *(uint128_u *)(((char *)((void *)v8)) + 80));
    sub_145338810(((struct s_1401013c0_1 *)(local_428)), ((void *)(v9)));
L_144c6e215:
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, *(uint32_u *)(a1->f0x8_64 + 104), ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 200, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    v1 = (struct s_1452a2530_0 *)sub_1452a2430(local_2a0);
    return (uint64_t)v1;
}

void class_146704700::dtor()
{
    this->vt = ((struct class_146704700_vtbl *)((void *)&g_146704700));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
