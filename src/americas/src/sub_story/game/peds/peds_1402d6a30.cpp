#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/peds/peds_1402d69f0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a00.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a10.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/peds/peds_140804f40.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408060d0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1408e6820.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"
#include "americas/src/sub_story/game/camera/camera_14203b1a0.h"
#include "americas/src/sub_story/game/camera/camera_14203b310.h"
#include "americas/src/sub_story/game/scene/scene_14203b480.h"
#include "americas/src/sub_story/game/scene/scene_14203b530.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/peds/peds_142277a30.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/camera/camera_142bc8a80.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/camera/camera_143632540.h"
#include "americas/src/sub_story/game/camera/camera_143632b10.h"
#include "americas/src/sub_story/game/camera/camera_143632b30.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1450e02a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/peds/peds_14519ead0.h"
#include "americas/src/sub_story/game/peds/peds_14519ef90.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302990.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145304c60.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b09c0.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a50.h"

void class_14647f600::vf24()
{
    struct s_1402d7260_0 *v1;

    v1 = (struct s_1402d7260_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_1402d7260(v1, this); return;
    }
    return;
}

uint64_t class_146480360::vf27()
{
    void *v1;
    uint32_t v2;
    struct s_1402d6a50_33 *v3;

    v1 = (void *)this->f0x108_64;
    if ((uint8_t)sub_140299090(v1) != 0) {
        v2 = *(uint32_u *)(((char *)(sub_14020cc20(((struct s_1400016d0_33 *)(this->f0x10_64))))) + 156);
        v3 = (struct s_1402d6a50_33 *)sub_144e371c0(v2);
        if (__builtin_expect(!!(v3 == NULL || (v3->f0x63_8 & 2) != 0), 1)) {
            return VCALL(v1, 154)(v1);
        }
    }
    return 0;
}

void sub_1402d6ab0(struct s_1402d6ab0_0 *a1)
{
    ((struct class_14647f600 *)((struct class_14647f600 *)a1))->vf24();
    sub_1402d6a00(((void *)(a1->f0xe8_64))); return;
}

int8_t sub_1402d6ad0(struct s_1402d6ad0_0 *a1)
{
    void *v1, *v2;
    struct s_1402d7080_1 *v3;
    uint8_t local_9;

    sub_14519ef90(a1);
    v1 = (void *)a1->f0x108_64;
    VCALL(v1, 5)(v1);
    local_9 = 0;
    v2 = (void *)a1->f0x108_64;
    v3 = (struct s_1402d7080_1 *)VCALL(v2, 16)(v2, &local_9);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_1402d7080(((struct s_1402d7080_0 *)(a1)), v3) != 0) {
            sub_1402d69f0(((void *)(a1->f0xe0_64)));
        }
    } else {
        sub_14519eed0(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)), local_9);
    }
    return sub_14519ee90(((struct s_14020cfc0_34 *)(((char *)((void *)a1)) + 208)));
}

uint64_t class_1466a5990::vf16()
{
    uint32_t v1;
    struct s_1402d7320_0 *v2;
    uint64_t v3;
    uint32_t local_c;

    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x40_8) != 0), 0)) {
        v1 = this->f0x3c_32;
        v2 = ((struct s_1402d7320_0 *)(*(ptr_u *)(this->f0x30_64 + 8)));
        local_c = v1;
        v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1402d7320)(v2, &local_c, (uint8_t)v1)));
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t class_14647c950__vf6(struct class_14647c950 *self, struct s_144e6e530_1 *a2)
{
    uint64_t rax;
    struct class_146600350 *v1;

    v1 = (struct class_146600350 *)self->f0x50_64;
    if (v1 != NULL) {
        rax = sub_14519fae0(v1, a2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_1402d6bc0(struct s_1402d6bc0_0 *a1)
{
    struct s_1402d6e20_1 *v1;

    v1 = (struct s_1402d6e20_1 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_1402d6e20(((struct s_1402d6e20_0 *)(((char *)((void *)a1)) + 72)), v1, ((void *)(a1->f0x10_64)), 0); return;
}

uint64_t sub_1402d6be0(struct s_1402d6be0_0 *a1)
{
    return a1->f0x118_64;
}

int8_t sub_1402d6bf0(struct s_1402d6bf0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x22c_8 & 2) >> 1;
}

uint64_t sub_1402d6c10(struct s_1402d6c10_0 *a1)
{
    return a1->f0x110_64;
}

void *class_146480360::vf12()
{
    void *v1;
    uint32_t local_4;

    local_4 = 0x1d557a75;
    v1 = (void *)sub_141231090(((struct s_1400856c0_33 *)(this)), &local_4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((void *)(VCALL(v1, 6)(v1)));
    }
    return v1;
}

void *class_146480630::sub_1402d6c50(uint64_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return NULL;
    }
    v1 = this->f0x30_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (uint64_t)v1 * 88;
    while (*(uint64_u *)(((char *)(v2)) + 16) != a2) {
        if (v3 == 88) {
            return NULL;
        }
        v2 = ((char *)(v2)) + 88;
        v3 = v3 - 88;
    }
    return v2;
}

struct s_1402d6c80_0 *sub_1402d6c80(struct s_1402d6c80_0 *a1, struct class_146480500 *a2, uint64_t a3)
{
    sub_1408055d0(((struct s_14020cfc0_34 *)(a1)));
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    sub_1402d6cd0(((struct s_1402d6cd0_0 *)(((char *)((void *)a1)) + 72)), a3, a1);
    a1->f0xd0_8 = 0;
    a1->f0x38_64 = (uint64_t)a2;
    return a1;
}

struct s_1402d6cd0_0 *sub_1402d6cd0(struct s_1402d6cd0_0 *a1, uint64_t a2, void *a3)
{
    ((struct class_14633ab50 *)((struct class_14633ab50 *)a1))->ctor();
    sub_1403df4b0(((char *)((void *)a1)) + 96, 0);
    a1->f0x64_32 = 0xffffffff;
    a1->f0x68_8 = 0;
    a1->f0x70_64 = a2;
    a1->f0x78_64 = (uint64_t)a3;
    a1->f0x80_64 = 0;
    return a1;
}

uint64_t class_1466a5dc0::vf16(void *a2)
{
    struct s_1402d6d20_32 *v1;
    struct s_1402d6d20_33 *v2;
    uint32_t v3;
    void *v4, *v7;
    uint64_t v5, v6;

    if (__builtin_expect(!!(this->f0x3c_8 == 0), 1)) {
        v1 = (struct s_1402d6d20_32 *)this->f0x30_64;
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_1402d6d20_33 *)v1->f0x8_64;
        v3 = v2->f0xfc_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x100_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 != NULL) {
                if ((uint8_t)sub_1402d6da0(this, ((char *)(v7)) + 16) != 0) {
                    *(uint8_t *)a2 = 1;
                    return (uint64_t)v7;
                }
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        return 0;
    }
    v7 = NULL;
    *(uint8_t *)a2 = 1;
    return (uint64_t)v7;
}

int8_t sub_1402d6da0(struct class_1466a5dc0 *a1, void *a2)
{
    struct s_140627870_0 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_140627870_0 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        if ((uint8_t)sub_140627870(v1) == 0) {
            return 0;
        }
    }
    v2 = *(uint32_u *)a2;
    v3 = a1->f0x38_32;
    if (__builtin_expect(!!(v2 == 0x407ce5ef), 1)) {
        v4 = 1;
        if (v3 == 0) {
            a1->f0x38_32 = 0xffffffff;
            return v4;
        }
        if (__builtin_expect(!!(v3 != 1), 1)) {
            if (v3 == 3) {
                a1->f0x38_32 = 0xffffffff;
                return v4;
            }
            return 0;
        }
    } else if (v2 != 0x2a680852) {
        if (v3 != 1) {
            return 0;
        }
    } else if (v3 != 1) {
        if (v3 == 2) {
            v4 = 1;
            a1->f0x38_32 = 0xffffffff;
            return v4;
        }
        return 0;
    }
    v4 = 0;
    a1->f0x38_32 = 0xffffffff;
    return v4;
}

int32_t sub_1402d6e20(struct s_1402d6e20_0 *a1, struct s_1402d6e20_1 *a2, void *a3, uint8_t a4)
{
    uint64_t rdi;
    struct s_1402d6e20_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    struct s_1402d6e20_33 *v5;
    uint32_t v8;

    v1 = (struct s_1402d6e20_32 *)VCALL(a2, 47)(a2);
    if (v1 == NULL) {
        v2 = VCALL(a2, 0)(a2, 0x64156488);
        if ((uint8_t)v2 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        v4 = a2->f0xe0_64;
        v2 = ((uint64_t)(sub_140e474f0(a2, 0)));
        if (__builtin_expect(!!(v2 != 0), 0)) {
            if (v4 != 0) {
                v5 = (struct s_1402d6e20_33 *)a1->f0x50_64;
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    v6 = 0;
                } else {
                    v6 = (__clobbered_r9 & 0xffffffffffffff00) | ((v5->f0x22c_8 & 2) >> 1);
                }
                v7 = sub_1402d6e20(a1, ((struct s_1401bcff0_0 *)(v2)), ((void *)(v4)), v6);
                if ((uint8_t)v7 == 0) {
                    v2 = sub_1402d6e20(a1, ((struct s_1401bcff0_0 *)(v4)), 0, 0);
                    v3 = (v4 & 0xffffffffffffff00) | 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
                }
                v3 = (v4 & 0xffffffffffffff00) | 1;
            } else {
                v7 = sub_1402d6e20(a1, ((struct s_1401bcff0_0 *)(v2)), 0, 0);
                v3 = (uint32_t)v7;
            }
            v2 = (v7 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        if (v4 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
        }
        v2 = sub_1402d6e20(a1, ((struct s_1401bcff0_0 *)(v4)), 0, 0);
        v3 = (v4 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v2);
    }
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x10_64 != 0) {
        return v8;
    }
    v1->f0x10_64 = (uint64_t)a1;
    if (a4 != 0) {
        sub_1402d75d0(a1);
    }
    if (a3 != NULL) {
        sub_1402d7a70(a3, a2);
    }
    return v8;
}

uint64_t sub_1402d6f30(void *a1)
{
    return VCALL(a1, 51)(a1);
}

uint64_t sub_1402d6f40(struct s_1402d6f40_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xc0_64;
    return v1 == 0 ? v1 : v1 + 256;
}

int8_t sub_1402d6f60(struct s_1402d6f60_0 *a1, struct s_1402d6f60_1 *a2, struct s_1402d73c0_2 *a3, void *a4)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1402d6f60_32 *v4;

    a1->f0xd0_8 = 0;
    v1 = (void *)a2->f0x0_64;
    a1->f0x40_64 = (uint64_t)v1;
    a1->f0x30_64 = (uint64_t)a4;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1, a3)   == 0), 1)) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            a1->f0x40_64 = 0;
            sub_140828e10(a1);
        } else {
            v3 = (void *)a1->f0x18_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 15))(v3, v2)   != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 13))(v3)   != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 29))(v3)   == 0) {
                            return 0;
                        }
                    }
                }
            }
            v4 = (struct s_1402d6f60_32 *)a2->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 5))(v4, 0x5b6a4971)   != 0) {
                if ((uint8_t)sub_1402d73c0(a1, v4, a3, a2->f0x0_64) != 0) {
                    sub_1402d7040(((struct s_1402d6e20_0 *)(((char *)((void *)a1)) + 72)));
                    return 1;
                }
            }
        }
        return 0;
    }
    sub_140828e10(a1);
    return 1;
}

void sub_1402d7040(struct s_1402d7040_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_1450903f0(a1->f0x8_32) == 0), 1)) {
        v1 = (void *)a1->f0x70_64;
        if (*(uint32_u *)v1 != 0) {
            sub_1408e2260(a1, v1); return;
        }
    }
    return;
}

int32_t sub_1402d7080(struct s_1402d7080_0 *a1, struct s_1402d7080_1 *a2)
{
    void *v1;
    struct s_1402d7080_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1, a2)   != 0) {
            return 0;
        }
    }
    v2 = (struct s_1402d7080_32 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v2 != NULL && v2->f0x48_32 == a2->f0x10_32), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2, a2)   == 0) {
                return 0;
            }
        }
    }
    return sub_1408e16b0(((struct s_1401bcff0_0 *)(a1)), a2, 0, 0);
}

void sub_1402d7120(struct s_1402d7120_0 *a1)
{
    void *v1, *v3;
    struct s_1402d7120_32 *v2;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_14519eed0(a1, 1);
        return;
    }
    v2 = (struct s_1402d7120_32 *)a1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 0) {
        sub_14519eed0(a1, 1);
        return;
    }
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e02a0(v2) == 0), 1)) {
        return;
    }
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_143632b30;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v3 = (void *)VCALL(v2, 22)(v2, local_30, sub_140004380);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xf04d40d9)   == 0) {
        return;
    }
    sub_14519eed0(a1, 1);
    return;
}

int32_t sub_1402d71c0(struct class_146480500 *a1, struct s_1402d71c0_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1402d71c0_32 *v4;

    if (__builtin_expect(!!(a2->f0x10_64 == 0), 0)) {
        v1 = 0xffffffff;
    } else {
        *(uint8_t *)a4 = 0;
        if (__builtin_expect(!!(a1->f0x2c_32 == 0), 0)) {
            v1 = 0;
        } else {
            v1 = 0;
            for (;;) {
                v2 = v1 << 3;
                v3 = (uint32_t)sub_1402d78c0(((struct s_1402d78c0_0 *)(*(uint64_u *)(a1->f0x30_64 + v2))));
                if (v3 != 2) break;
                v1 = v1 + 1;
                if (__builtin_expect(!!(v1 >= a1->f0x2c_32), 1)) {
                    return v1;
                }
            }
            if (v3 != 0) {
                v4 = ((struct s_140212620_32 *)(*(ptr_u *)(a1->f0x30_64 + v2)));
                if ((uint8_t)sub_14519f400(((struct class_14633aab0 *)(v4->f0x98_64)), v4->f0xb0_8) == 0) {
                    *(uint8_t *)a4 = 1;
                } else {
                    v1 = (uint32_t)v1 + 1;
                }
            }
        }
    }
    return v1;
}

uint64_t sub_1402d7260(struct s_1402d7260_0 *a1, struct class_14647f600 *a2)
{
    struct s_1402d7260_32 *v1;
    void *v2, *v5;
    struct s_1402d7260_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_1402d7260_34 *v8;

    v1 = (struct s_1402d7260_32 *)a1->f0x388_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    if (v1->f0x10_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)a1)) + 128;
    v3 = (struct s_1402d7260_33 *)a2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b10;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b9;
            v1 = (struct s_1402d7260_32 *)VCALL(v8, 0)(v8, 0x24e7293a);
            if ((uint8_t)(uint64_t)v1 != 0) {
                sub_145304c50(((struct class_1465c6350 *)(v8)), a2);
                sub_145304c60(((struct class_1465c6350 *)(v8)), ((void *)(a2->f0x18_64)));
                return sub_1402d8960(((struct s_1400535c0_34 *)(v2)), ((struct s_1402d8960_1 *)(v8)));
            }
        continue_b9:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b10:
        v3 = (struct s_1402d7260_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v1;
}

void *sub_1402d7320(struct s_1402d7320_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3, *v7;
    uint64_t v4, v5;
    struct s_1402d7320_32 *v6;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = a1->f0xfc_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        v3 = (void *)a1->f0x100_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 != NULL && v6->f0x10_32 == v2) {
                return (void *)v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = (void *)a1->f0x108_64;
    if (v7 == NULL) {
        return NULL;
    }
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = a2;
    local_40 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1436327f0;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    VCALL(v7, 6)(v7, local_28, sub_140004380, sub_1408d04c0);
    return (void *)local_40;
}

int32_t sub_1402d73c0(struct s_1408e1840_0 *a1, struct s_1402d73c0_1 *a2, struct s_1402d73c0_2 *a3, uint64_t a4)
{
    struct s_1402d73c0_32 *v1;
    struct s_1402d73c0_33 *v2;
    struct s_1402d73c0_34 *v3, *v9;
    struct s_1402d73c0_35 *v4, *v8;
    uint64_t v5, v10, v12;
    void *v6;
    uint8_t v7;
    struct s_1402d73c0_36 *v11;
    uint8_t local_50[32];

    v1 = (struct s_1402d73c0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1402d73c0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1402d73c0_34 *)v2->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_1408e17d0(((struct s_140005030_32 *)(v3->f0x0_64))) != 0), 0)) {
        return 0;
    }
    v4 = (struct s_1402d73c0_35 *)VCALL(a2, 14)(a2, v3, v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = VCALL(v4, 0)(v4, 0x30141933);
    v6 = (void *)v4->f0x0_64;
    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
        v7 = ((uint8_t (*)(FD_ANYARGS))VTCALL(v6, 0))(v4, 0x30141933);
        *(uint64_u *)&local_50[24] = 0;
        v8 = v7 == 0 ? NULL : v4;
        *(uint64_u *)&local_50[8] = v2->f0x10_64;
        *(uint32_u *)local_50 = a2->f0x10_32;
        v9 = (struct s_1402d73c0_34 *)v2->f0x20_64;
        if (v9->f0xc_32 == 0) {
            v10 = 0;
        } else {
            v11 = ((struct s_140001830_35 *)(*(ptr_u *)v9->f0x10_64));
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                v10 = 0;
            } else {
                v10 = v11->f0x10_64;
            }
        }
        *(uint64_u *)&local_50[16] = v10;
        v12 = sub_1408e1840(a1, v8, ((uint64_t)(local_50)), 1, a4, ((uint64_t)(a3)));
        return v12;
    }
    VTCALL(v6, 3)(v4, 1);
    return 0;
}

uint64_t class_14647fd30::vf14(uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->f0xb0_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 4)(v1, this, a2, a3);
}

uint64_t sub_1402d7500(struct s_1402d7500_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1);
}

uint64_t sub_1402d7520(struct s_1402d7520_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    return VCALL(v1, 15)(v1);
}

uint64_t sub_1402d7530(uint64_t a1, struct s_1401160a0_1 *a2, int32_t a3, uint32_t a4)
{
    return sub_1401160a0(__noarg, a2, (int64_t)a3, a4);
}

uint64_t class_14647c7d0::vf1(uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    return VCALL(v1, 10)(v1, a2, this->f0x8_64, a3, a4);
}

uint64_t class_14647cd50::vf10(uint64_t a2, void *a3, uint64_t a4)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3, 0xcb4d43a7)   == 0) {
        return 0;
    }
    return VCALL(a3, 18)(a3, a2, this, a4);
}

void sub_1402d75d0(struct s_1402d75d0_0 *a1)
{
    a1->f0x64_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_1402d75e0(struct class_1464807a0 *a1, struct class_14647c950 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2, v7, v11, v13, v14, v17, v19, v20, v21, v22, v25, v27, v28, v31, v33, v34, v35, v37,
        v38, v41, v43, v44, v47, v49, v50, v51;
    void *v3, *v10, *v15, *v18, *v24, *v29, *v32, *v36, *v40, *v45, *v48;
    uint64_t v4, v5, v6, v9, v23, v39;
    uint8_t v8;
    uint128_t v12, v16, v26, v30, v42, v46;

    v1 = a1->f0x68_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x84_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x88_64;
        v4 = a2->f0x8_64;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            if (*(uint64_u *)(((char *)(v3)) + v6) == v4) {
                return 0;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 == 2), 1)) {
            v7 = a1->f0x70_32;
            if (v7 == 0) {
                v8 = v7;
            } else {
                v9 = a2->f0x8_64;
                v10 = (void *)a1->f0x78_64;
                v11 = v7 - 1;
                v12 = (uint8_t)v9 & 0x7f;
                v13 = (uint32_t)v9 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint64_u *)(((char *)(v18)) + (v20 << 4)) == v9) {
                                v8 = 1;
                                if ((v20 | (v14 << 4)) == -1) goto break_b20;
                                return v8;
                            }
                            v21 = (v19 - 1) & v19;
                            v19 = v21;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        v8 = v11;
                        break;
                    }
                    v13 = v14 + 1;
                }
            }
        break_b20:
            v8 = 1;
            a1->f0x6c_8 = 1;
            if (a3 != 0) {
                return v8;
            }
            a1->f0x6d_8 = 1;
            return v8;
        }
        if (__builtin_expect(!!(v1 != 3), 1)) {
            return 0;
        }
        v22 = a1->f0x70_32;
        *(uint8_t *)a4 = 1;
        if (v22 == 0) {
            return 0;
        }
        v23 = a2->f0x8_64;
        v24 = (void *)a1->f0x78_64;
        v25 = v22 - 1;
        v26 = (uint8_t)v23 & 0x7f;
        v27 = (uint32_t)v23 >> 7;
        for (;;) {
            v28 = v27 & v25;
            v29 = ((char *)(v24)) + (uint64_t)v28 * 272;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = ((char *)(v29)) + 16;
                v33 = (uint16_t)v31;
                do {
                    v34 = ctz32(v33);
                    if (*(uint64_u *)(((char *)(v32)) + (v34 << 4)) != v23) goto continue_1402d7830;
                    v35 = (v28 << 4) | v34;
                    if (v35 == -1) {
                        return 0;
                    }
                    v36 = ((char *)(v24)) + (uint64_t)(v35 >> 4) * 272;
                    return *(uint8_t *)(((char *)(v36)) + ((v34 & 0xf) << 4) + 24) ^ 1;
                continue_1402d7830:
                    v37 = (v33 - 1) & v33;
                    v33 = v37;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
    } else {
        v38 = a1->f0x70_32;
        if (v38 == 0) {
            return 0;
        }
        v39 = a2->f0x8_64;
        v40 = (void *)a1->f0x78_64;
        v41 = v38 - 1;
        v42 = (uint8_t)v39 & 0x7f;
        v43 = (uint32_t)v39 >> 7;
        for (;;) {
            v44 = v43 & v41;
            v45 = ((char *)(v40)) + (uint64_t)v44 * 272;
            v46 = *(uint128_t *)v45;
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v47 != 0) {
                v48 = ((char *)(v45)) + 16;
                v49 = (uint16_t)v47;
                do {
                    v50 = ctz32(v49);
                    if (*(uint64_u *)(((char *)(v48)) + (v50 << 4)) == v39) {
                        if ((v50 | (v44 << 4)) == -1) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                        return v8;
                    }
                    v51 = (v49 - 1) & v49;
                    v49 = v51;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
            v43 = v44 + 1;
        }
    }
    return 0;
}

uint64_t class_14647fbf0::vf18(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   != 0 ? v1 : NULL;
    }
    return sub_1402d7fd0(a2, a3, this, a4, ((uint64_t)(v2)));
}

int32_t sub_1402d78c0(struct s_1402d78c0_0 *a1)
{
    struct s_1402d78c0_32 *v1;
    uint32_t v2, v3, v8, v13;
    void *v4, *v7, *v9, *v12, *v14, *v17;
    uint64_t v5, v6, v10, v11, v15, v16;
    uint64_t local_48;

    v1 = (struct s_1402d78c0_32 *)a1->f0x28_64;
    local_48 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1402d78c0_32 *)a1->f0x30_64;
    }
    if (v1 == NULL) {
        v2 = 2 - (uint32_t)(uint8_t)sub_1402d6bf0(((struct class_14633aab0 *)(a1->f0x98_64)));
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_14519f400(((struct class_14633aab0 *)(a1->f0x98_64)), a1->f0xb0_8) == 0), 1)) {
        v3 = v1->f0x44_32;
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v4 = (void *)v1->f0x48_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v4)) + v6);
                if (v7 == NULL) goto continue_b8;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)   != 0), 1)) {
                    return 1;
                }
            continue_b8:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    v8 = v1->f0x24_32;
    if (v8 == 0) {
        v2 = 1;
    } else {
        v9 = (void *)v1->f0x28_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        v2 = 1;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            if (v12 == NULL) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 1))(v12)   == 0) goto continue_b13;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 2))(v12)   != 0) {
                return 0;
            }
            v2 = 0;
        continue_b13:
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    v13 = v1->f0x34_32;
    if (v13 != 0) {
        v14 = (void *)v1->f0x38_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(((char *)(v14)) + v16);
            if (v17 == NULL) goto continue_b23;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17)   == 0) goto continue_b23;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v17, 2))(v17)   != 0), 1)) {
                return 2;
            }
            v2 = v2 == 1 ? 2 : v2;
        continue_b23:
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    if (__builtin_expect(!!(v2 != 1), 1)) {
        return v2;
    }
    v2 = 2 - (uint32_t)(uint8_t)sub_1402d6bf0(((struct class_14633aab0 *)(a1->f0x98_64)));
    return v2;
}

int32_t class_146480600::vf1(struct s_1400704c0_1 *a2, void *a3)
{
    uint64_t rsi;
    struct class_146600350 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(this->f0x8_64 == *(uint64_u *)a3), 0)) {
        v1 = (struct class_146600350 *)this->f0x18_64;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            return v2;
        }
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v1, a2) != 0), 0)) {
            return v2;
        }
    }
    return 0;
}

void sub_1402d7a70(void *a1, struct s_1402d7a70_1 *a2)
{
    struct s_1402d7a70_32 *v1;
    struct class_146482ec0 *v2;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xa2e57123)   != 0) {
        if (a2->f0xc0_64 != 0) {
            v1 = (struct s_1402d7a70_32 *)sub_1402d7af0(a2);
            if (v1 != NULL) {
                v2 = (struct class_146482ec0 *)sub_144f97130(16);
                *(uint128_t *)v2 = 0;
                v2->vt = ((struct class_146482ec0_vtbl *)((void *)&g_146482ec0));
                v2->f0x8_32 = v1->f0x8_32;
                sub_1414f2d20(((struct s_140133910_0 *)(a2)), v2); return;
            }
        }
    }
    return;
}

void *sub_1402d7af0(struct s_1402d7af0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_143631a40;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (void *)VCALL(a1, 22)(a1, local_30, sub_140004380, sub_140004380);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x86a5befd)   != 0) {
            return v1;
        }
    }
    v2 = a1->f0x18_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v1 = (void *)sub_1402d7af0(((struct s_1401bcff0_0 *)(v2)));
    return v1;
}

int32_t sub_1402d7b70(struct s_1402d7b70_0 *a1)
{
    struct s_1402d7b70_32 *v1, *v4;
    uint32_t v2;
    struct s_1402d7b70_33 *v3;
    uint64_t v5;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = (struct s_1402d7b70_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        *(ptr_u *)local_30 = local_31;
        *(ptr_u *)&local_30[8] = (void *)sub_143632b10;
        *(ptr_u *)&local_30[16] = (void *)sub_140004380;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v3 = (struct s_1402d7b70_33 *)VCALL(v1, 22)(v1, local_30, sub_140004380, sub_140004380);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x5641946e)   == 0) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_1402d9330(((struct s_1400044d0_16 *)(v3)), ((struct s_1401bcff0_0 *)(a1->f0x18_64)));
            }
        } else {
            v2 = 0;
        }
        v4 = (struct s_1402d7b70_32 *)a1->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x64156488)   != 0) {
            v5 = sub_1402d7b70(((struct s_14020cfc0_34 *)(((char *)((void *)v4)) + 208)));
            v2 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)v2);
        }
    }
    return v2;
}

uint64_t class_1464808f0::vf10(uint64_t a2, void *a3, uint64_t a4)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3, 0xc6d2b81e)   == 0) {
        return 0;
    }
    return VCALL(a3, 19)(a3, a2, this, a4);
}

uint64_t class_14647fc90::vf18(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   != 0 ? v1 : NULL;
    }
    return sub_1402d8590(a2, a3, this, a4, ((uint64_t)(v2)));
}

struct class_146481d30 *class_146488030::vf15(uint64_t a2, uint64_t a3, void *a4)
{
    void *v1, *v10;
    struct s_1402d7ce0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    struct class_146481d30 *v11;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, 0x299c2d7b)   != 0 ? a4 : NULL;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_146481d30 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146481d30 *)(v11))->ctor(a2, this, a3, ((uint64_t)(v1)));
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146481d30 *class_146481d30::ctor(uint64_t a2, struct class_146488030 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146480a10 *)((struct class_146480a10 *)this))->ctor(a3, a4, ((void *)(a5)));
    this->vt = ((struct class_146481d30_vtbl *)((void *)&g_146481d30));
    this->f0x98_64 = a2;
    return this;
}

struct class_146480a10 *class_146480a10::ctor(struct class_146488030 *a2, uint64_t a3, void *a4)
{
    uint64_t local_28;

    ((struct class_146480950 *)((struct class_146480950 *)this))->ctor(((struct class_14647c6c0 *)(a2)), a3, a4);
    this->vt = ((struct class_146480a10_vtbl *)((void *)&g_146480a10));
    sub_1402d7e70(&local_28, a3, ((uint64_t)(((char *)((void *)a2)) + 184)), ((uint64_t)(((char *)((void *)a2)) + 152)));
    this->f0x58_64 = local_28;
    *(v256_u *)(((char *)((void *)this)) + 110) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}

void sub_1402d7e70(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1402d7e70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd850));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14647c890 *)((struct class_14647c890 *)v10))->ctor(((void *)(a2)), ((void *)(a3)), ((void *)(a4)));
            *(ptr_u *)a1 = v10;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466a5d10::vf16(void *a2)
{
    struct s_1402d7f20_32 *v1;
    struct s_1402d7f20_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1402d7f20_34 *v7;

    v1 = (struct s_1402d7f20_32 *)this->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1402d7f20_33 *)v1->f0x8_64;
    v3 = v2->f0xfc_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x100_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 == NULL) goto continue_b5;
        if ((uint8_t)sub_1402d7fa0(this, v7->f0x10_32) != 0) {
            *(uint8_t *)a2 = 1;
            return (uint64_t)v7;
        }
    continue_b5:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}

int8_t sub_1402d7fa0(struct class_1466a5d10 *a1, uint32_t a2)
{
    if (a2 == 0x994edfe1) {
        if (__builtin_expect(!!(a1->f0x38_32 != 4), 1)) {
            return 0;
        }
    } else if (a2 != 0x407ce5ef || a1->f0x38_32 != 0) {
        return 0;
    }
    a1->f0x38_32 = 0xffffffff;
    return 1;
}

uint64_t sub_1402d7fd0(struct s_1402d7fd0_0 *a1, struct s_1402d81f0_2 *a2, struct class_14647fbf0 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v7, v8, v11;
    struct s_1402d7fd0_32 *v2;
    struct class_1464810d0 *v3;
    struct s_1402d7fd0_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12;

    v1 = a5;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xacbda95a)   != 0) {
        v2 = (struct s_1402d7fd0_32 *)a1->f0xb0_64;
        if (__builtin_expect(!!(v2 != NULL && v2->f0x10_8 == 1), 0)) {
            v3 = (struct class_1464810d0 *)sub_1408e6820();
            if (v3 == NULL) {
                return 0;
            }
            ((struct class_1464810d0 *)(v3))->ctor(a1, a2, a3, a4, v1);
            return (uint64_t)v3;
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v3 = ((struct class_1464810d0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v3);
            }
            ((struct class_146481ff0 *)((struct class_146481ff0 *)v3))->ctor(a1, a2, a3, a4, v1);
            return (uint64_t)v3;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_146481ff0 *class_146481ff0::ctor(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    this->vt = ((struct class_146481ff0_vtbl *)((void *)&g_146481ff0));
    v2 = sub_1402d8170(a2);
    v3 = (uint8_t)sub_1402d81b0(a2);
    local_68 = v1;
    ((struct class_146480ed0 *)((struct class_146480ed0 *)this))->ctor(a2, a3, a4, __unset(stack_28), __unset(stack_30), v3, (uint8_t)v2);
    this->vt = ((struct class_146481ff0_vtbl *)((void *)&g_146481ff0));
    return this;
}

int8_t sub_1402d8170(struct s_1402d8170_0 *a1)
{
    struct s_1402d8170_32 *v1;
    uint64_t v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_1402d8170_32 *)a1->f0xb0_64;
        v2 = VCALL(v1, 1)(v1, 0x55c294fd);
        if ((uint8_t)v2 != 0) {
            return v1->f0x29_8;
        }
    }
    return 0;
}

int8_t sub_1402d81b0(struct s_1402d81b0_0 *a1)
{
    struct s_1402d81b0_32 *v1;
    uint64_t v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_1402d81b0_32 *)a1->f0xb0_64;
        v2 = VCALL(v1, 1)(v1, 0x55c294fd);
        if ((uint8_t)v2 != 0) {
            return v1->f0x28_8;
        }
    }
    return 0;
}

struct class_146480ed0 *class_146480ed0::ctor(void *a2, struct s_140001830_35 *a3, struct class_14647fbf0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_1402d8270_1 *v4;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_1402d8270_1 *)a5;
    this->vt = ((struct class_146480ed0_vtbl *)((void *)&g_146480ed0));
    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor(a2, a4, ((struct s_140212fd0_33 *)(sub_1402d8270(a3->f0x10_64, v4, v3, v2))), v1);
    this->vt = ((struct class_146480ed0_vtbl *)((void *)&g_146480ed0));
    this->f0x128_64 = (uint64_t)a3;
    return this;
}

uint64_t sub_1402d8270(uint64_t a1, struct s_1402d8270_1 *a2, uint8_t a3, uint8_t a4)
{
    return ((uint64_t)(sub_140804f40(((struct s_140804ea0_0 *)(a2->f0x20_64)), a1, a4, ((void *)(a3 == 0 ? (uint64_t)a2 : 0)))));
}

struct class_14647f260 *class_14647f260::ctor(void *a2, struct class_14647fbf0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    struct s_1402d8290_32 *v1;
    struct s_14020efb0_0 *v2, *v3;
    uint64_t v4, v5, v8;
    void *v6, *v7, *v9;
    uint64_t local_38;

    ((struct class_1464818d0 *)((struct class_1464818d0 *)this))->ctor(((uint64_t)(a2)), a3, a4, a5);
    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_14647f260));
    this->f0x120_64 = 0;
    v1 = (struct s_1402d8290_32 *)this->f0x118_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0xacbda95a)   == 0), 1)) {
        return this;
    }
    if (__builtin_expect(!!(v1->f0xb8_64 != 0), 0)) {
        if (this->f0xc0_64 == 0) {
            sub_143633200(&local_38, a4, ((struct class_14647fac0 *)(a3)), ((char *)((void *)v1)) + 184);
            v2 = (struct s_14020efb0_0 *)this->f0xc0_64;
            v3 = (struct s_14020efb0_0 *)local_38;
            if (v2 != v3) {
                this->f0xc0_64 = (uint64_t)v3;
                sub_14203b310(v2);
                v3 = NULL;
            }
            sub_14203b310(v3);
        } else {
            v4 = ((uint64_t)(sub_141bb1210(a4)));
            sub_1408060d0(((struct s_14020f700_0 *)(this->f0xc0_64 + 128)), ((struct s_140653e50_1 *)(v1->f0xb8_64)), ((void *)(v4)));
        }
    }
    if (v1->f0xc0_64 == 0) {
        return this;
    }
    v5 = ((uint64_t)(sub_141bb1210(a4)));
    v6 = (void *)v1->f0xc0_64;
    v7 = (void *)VCALL(v6, 1)(v6, v5);
    if (v7 != NULL) {
        v8 = VCALL(v7, 3)(v7);
        v9 = (void *)this->f0x120_64;
        if (v9 != NULL) {
            VCALL(v9, 3)(v9, 1);
        }
        this->f0x120_64 = v8;
    }
    return this;
}

struct class_1464818d0 *class_1464818d0::ctor(uint64_t a2, struct class_14647fbf0 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor(a3, a4, ((void *)(a5)));
    this->vt = ((struct class_1464818d0_vtbl *)((void *)&g_1464818d0));
    this->f0x118_64 = a2;
    return this;
}

struct class_1464812d0 *class_146488030::vf19(uint64_t a2, struct s_140001830_35 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v11;
    struct s_1402d8410_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    struct class_1464812d0 *v12;

    v1 = (void *)a5;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x299c2d7b)   != 0 ? v1 : NULL;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_1464812d0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1464812d0 *)(v12))->ctor(a2, a3, this, a4, ((uint64_t)(v2)));
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

struct class_1464812d0 *class_1464812d0::ctor(uint64_t a2, struct s_140001830_35 *a3, struct class_146488030 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_1402d8570_1 *v2;

    v1 = a6;
    v2 = (struct s_1402d8570_1 *)a5;
    this->vt = ((struct class_1464812d0_vtbl *)((void *)&g_1464812d0));
    ((struct class_146481d30 *)((struct class_146481d30 *)this))->ctor(a2, a4, sub_1402d8570(a3->f0x10_64, v2), v1);
    this->vt = ((struct class_1464812d0_vtbl *)((void *)&g_1464812d0));
    this->f0xa0_64 = (uint64_t)a3;
    return this;
}

uint64_t sub_1402d8570(uint64_t a1, struct s_1402d8570_1 *a2)
{
    return ((uint64_t)(sub_140804f40(((struct s_140804ea0_0 *)(a2->f0x20_64)), a1, 1, a2)));
}

uint64_t sub_1402d8590(struct s_1402d8590_0 *a1, struct s_1402d8730_2 *a2, struct class_14647fc90 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v7, v8, v11;
    struct s_1402d8590_32 *v2;
    struct class_146480cd0 *v3;
    struct s_1402d8590_33 *v4;
    bool v9;
    uint32_t v10;
    void *v12;

    v1 = a5;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xacbda95a)   != 0) {
        v2 = (struct s_1402d8590_32 *)a1->f0xb0_64;
        if (__builtin_expect(!!(v2 != NULL && v2->f0x10_8 == 1), 0)) {
            v3 = (struct class_146480cd0 *)sub_1408e6820();
            if (v3 == NULL) {
                return 0;
            }
            ((struct class_146480cd0 *)(v3))->ctor(a1, a2, a3, a4, v1);
            return (uint64_t)v3;
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v3 = ((struct class_146480cd0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v3);
            }
            ((struct class_146481df0 *)((struct class_146481df0 *)v3))->ctor(a1, a2, a3, a4, v1);
            return (uint64_t)v3;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_146481df0 *class_146481df0::ctor(struct s_1402d7fd0_0 *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    this->vt = ((struct class_146481df0_vtbl *)((void *)&g_146481df0));
    v2 = sub_1402d8170(a2);
    v3 = (uint8_t)sub_1402d81b0(a2);
    local_68 = v1;
    ((struct class_146480ad0 *)((struct class_146480ad0 *)this))->ctor(a2, a3, a4, __unset(stack_28), __unset(stack_30), v3, (uint8_t)v2);
    this->vt = ((struct class_146481df0_vtbl *)((void *)&g_146481df0));
    return this;
}

struct class_146480ad0 *class_146480ad0::ctor(void *a2, struct s_140001830_35 *a3, struct class_14647fc90 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_1402d8270_1 *v4;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = (struct s_1402d8270_1 *)a5;
    this->vt = ((struct class_146480ad0_vtbl *)((void *)&g_146480ad0));
    ((struct class_14647f060 *)((struct class_14647f060 *)this))->ctor(a2, a4, ((struct s_140212fd0_33 *)(sub_1402d8270(a3->f0x10_64, v4, v3, v2))), v1);
    this->vt = ((struct class_146480ad0_vtbl *)((void *)&g_146480ad0));
    this->f0x120_64 = (uint64_t)a3;
    return this;
}

struct class_14647f060 *class_14647f060::ctor(void *a2, struct class_14647fc90 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    struct s_1402d87b0_32 *v1;
    struct s_14020efb0_0 *v2, *v3;
    uint64_t v4, v5, v8;
    void *v6, *v7, *v9;
    uint64_t local_38;

    ((struct class_1464816d0 *)((struct class_1464816d0 *)this))->ctor(((uint64_t)(a2)), a3, a4, a5);
    this->vt = ((struct class_14647f060_vtbl *)((void *)&g_14647f060));
    this->f0x118_64 = 0;
    v1 = (struct s_1402d87b0_32 *)this->f0x110_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0xacbda95a)   == 0), 1)) {
        return this;
    }
    if (__builtin_expect(!!(v1->f0xb8_64 != 0), 0)) {
        if (this->f0xc0_64 == 0) {
            sub_143633200(&local_38, a4, ((struct class_14647fac0 *)(a3)), ((char *)((void *)v1)) + 184);
            v2 = (struct s_14020efb0_0 *)this->f0xc0_64;
            v3 = (struct s_14020efb0_0 *)local_38;
            if (v2 != v3) {
                this->f0xc0_64 = (uint64_t)v3;
                sub_14203b310(v2);
                v3 = NULL;
            }
            sub_14203b310(v3);
        } else {
            v4 = ((uint64_t)(sub_141bb1210(a4)));
            sub_1408060d0(((struct s_14020f700_0 *)(this->f0xc0_64 + 128)), ((struct s_140653e50_1 *)(v1->f0xb8_64)), ((void *)(v4)));
        }
    }
    if (v1->f0xc0_64 == 0) {
        return this;
    }
    v5 = ((uint64_t)(sub_141bb1210(a4)));
    v6 = (void *)v1->f0xc0_64;
    v7 = (void *)VCALL(v6, 1)(v6, v5);
    if (v7 != NULL) {
        v8 = VCALL(v7, 3)(v7);
        v9 = (void *)this->f0x118_64;
        if (v9 != NULL) {
            VCALL(v9, 3)(v9, 1);
        }
        this->f0x118_64 = v8;
    }
    return this;
}

struct class_1464816d0 *class_1464816d0::ctor(uint64_t a2, struct class_14647fc90 *a3, struct s_140212fd0_33 *a4, uint64_t a5)
{
    ((struct class_14647fdc0 *)((struct class_14647fdc0 *)this))->ctor(a3, a4, ((void *)(a5)));
    this->vt = ((struct class_1464816d0_vtbl *)((void *)&g_1464816d0));
    this->f0x110_64 = a2;
    return this;
}

struct class_14647fdc0 *class_14647fdc0::ctor(struct class_14647fc90 *a2, struct s_140212fd0_33 *a3, void *a4)
{
    ((struct class_14647f7a0 *)((struct class_14647f7a0 *)this))->ctor(((struct class_14647fb50 *)(a2)), a3, ((uint64_t)(a4)));
    this->vt = ((struct class_14647fdc0_vtbl *)((void *)&g_14647fdc0));
    this->f0x108_64 = 0;
    return this;
}

uint64_t sub_1402d8960(struct s_1402d8960_0 *a1, struct s_1402d8960_1 *a2)
{
    void *v1;

    sub_1450e0be0(((struct s_1400763f0_34 *)(a2->f0x20_64)), ((char *)((void *)a1)) + 40);
    sub_140828e60(((struct s_14020eaf0_0 *)(a1)));
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, a2, ((char *)((void *)a1)) + 128);
    }
    sub_1402d89b0(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450e0bd0)(((struct s_1400763f0_34 *)(a2->f0x20_64)))));
}

void sub_1402d89b0(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 128;
    sub_1402d8dd0(((struct s_1402d8dd0_0 *)(v1)), ((struct s_1402d89f0_1 *)(((char *)(a1)) + 8)));
    sub_1402d89f0(((struct s_1402d89f0_0 *)(v1)), ((struct s_1402d89f0_1 *)(((char *)(a1)) + 24))); return;
}

void sub_1402d89f0(struct s_1402d89f0_0 *a1, struct s_1402d89f0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1;
    int32_t v2, v5, v8, v14, v18, v24, v32, v33;
    int64_t v3, v4, v7, v9, v10, v11, v13, v15, v16, v17, v20, v21, v22, v26, v27, v29, v30, v31, v34;
    void *v6, *v12, *v36;
    struct s_140003c80_0 *v19, *v23, *v25, *v35;
    struct s_140003c80_0 *v28;
    uint8_t local_68[8];
    uint8_t local_60[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_144fd9dd0(local_60, sub_14023cb90());
    v1 = a1->f0xc8_32;
    v2 = a1->f0x124_32;
    v3 = (uint64_t)(((int64_t)(int32_t)(v2 + v1) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_68 - v3;
    if (v1 < 1) {
        v5 = 0;
    } else {
        v6 = ((char *)((void *)a1)) + 152;
        v7 = 0;
        v5 = 0;
        do {
            v8 = *(uint32_u *)(((char *)(v6)) + v7 * 12);
            if (v8 == 0) goto continue_b9;
            v9 = v5;
            if (__builtin_expect(!!(v5 != 0), 1)) {
                v10 = v9 << 2;
                v11 = 0;
                while (*(uint32_u *)(v4 + v11) != v8) {
                    v11 = v11 + 4;
                    if (v10 == v11) {
                        *(uint32_u *)(v4 + (v9 << 2)) = v8;
                        v5 = v5 + 1;
                        break;
                    }
                }
            } else {
                *(uint32_u *)(v4 + (v9 << 2)) = v8;
                v5 = v5 + 1;
            }
        continue_b9:
            v7 = v7 + 1;
        } while (v7 < (uint64_t)v1);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v12 = (void *)a1->f0x128_64;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v12)) + (v13 << 4));
            if (v14 != 0) {
                v15 = v5;
                if (__builtin_expect(!!(v5 == 0), 1)) {
                    *(uint32_u *)(v4 + (v15 << 2)) = v14;
                    v5 = v5 + 1;
                } else {
                    v16 = v15 << 2;
                    v17 = 0;
                    while (*(uint32_u *)(v4 + v17) != v14) {
                        v17 = v17 + 4;
                        if (v16 == v17) {
                            *(uint32_u *)(v4 + (v15 << 2)) = v14;
                            v5 = v5 + 1;
                            break;
                        }
                    }
                }
            }
            v13 = v13 + 1;
            if (v13 >= v2) break;
        }
    }
    sub_144fd9d80(*(uint64_u *)local_60);
    v18 = a2->f0x4_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (struct s_140003c80_0 *)a2->f0x8_64;
        v20 = (uint64_t)v18 << 4;
        for (;;) {
            sub_140003c00(v19);
            v19 = ((struct s_140003c80_0 *)(((char *)((void *)v19)) + 16));
            v21 = v20 - 16;
            if (v20 == 16) break;
            v20 = v21;
        }
    }
    a2->f0x4_32 = 0;
    v22 = v5;
    if (__builtin_expect(!!(a2->f0x0_32 < v5), 0)) {
        v23 = (struct s_140003c80_0 *)sub_144d9c140(8, v22 << 4);
        v24 = a2->f0x4_32;
        if (v24 != 0) {
            v25 = (struct s_140003c80_0 *)a2->f0x8_64;
            *(ptr_u *)&local_60[8] = v23;
            v26 = (uint64_t)v24 << 4;
            *(uint64_u *)&local_60[16] = v26;
            *(ptr_u *)&local_60[24] = v25;
            do {
                if (v23 != NULL) {
                    sub_14296ab20(v23, v25);
                }
                v27 = *(uint64_u *)&local_60[16];
                *(uint64_u *)&local_60[16] = v27 - 16;
                v23 = ((struct s_140003c80_0 *)(((char *)((void *)v23)) + 16));
                v25 = ((struct s_140003c80_0 *)(((char *)((void *)v25)) + 16));
            } while (v27 != 16);
            do {
                v28 = ((struct s_140003c80_0 *)(*(ptr_u *)&local_60[24]));
                sub_140003c00(v28);
                v23 = ((struct s_140003c80_0 *)(*(ptr_u *)&local_60[8]));
                *(ptr_u *)&local_60[24] = ((char *)((void *)v28)) + 16;
                v26 = v26 - 16;
            } while (v26 != 0);
        }
        v29 = a2->f0x8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        a2->f0x8_64 = (uint64_t)v23;
        a2->f0x0_32 = v5;
    }
    if (v5 == 0) {
        return;
    }
    v30 = v22 << 2;
    v31 = 0;
    do {
        v32 = *(uint32_u *)(v4 + v31);
        if (v32 == 0) goto continue_b20;
        v33 = a2->f0x4_32;
        if (v33 == a2->f0x0_32) {
            sub_14203b480(a2, (v33 > 1 ? v33 >> 1 : 1) + v33);
            v34 = a2->f0x4_32;
        } else {
            v34 = v33;
        }
        v35 = (struct s_140003c80_0 *)a2->f0x8_64;
        a2->f0x4_32 = v34 + 1;
        v36 = ((char *)((void *)v35)) + ((uint64_t)(uint32_t)v34 << 4);
        if (v35 != NULL) {
            sub_1402d8ce0(((struct s_140003c80_0 *)(v36)));
        }
        *(uint16_u *)(v4 - 16) = 0xffff;
        sub_1402d8d00(((struct s_140003c80_0 *)(v36)), v32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, __unset(stack_28));
    continue_b20:
        v31 = v31 + 4;
    } while (v30 != v31);
    return;
}

struct s_1402d8ce0_0 *sub_1402d8ce0(struct s_1402d8ce0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = a1->f0x8_32 | 0xffff;
    return a1;
}

void sub_1402d8d00(struct s_1402d8d00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    struct s_142277a30_0 *v2;
    struct s_1402d8d00_32 *v3;
    uint32_t v4;
    uint64_t v5, v6;

    v1 = a5;
    v2 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
    v3 = (struct s_1402d8d00_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_142274f10(v3->f0x10_8, ((struct s_140052c00_37 *)(v3->f0x38_64))) == a2) {
            if ((uint8_t)a4 != 0) {
                sub_142274f40(v3);
            }
            sub_145002750(a1, a3); return;
        }
        sub_140003c80(a1);
    }
    if (a2 == 0) {
        return;
    }
    if (a3 != -1) {
        v4 = a3;
    } else {
        v5 = ((uint64_t)(sub_142bc8a80(a2)));
        if (v5 == 0) {
            v4 = 3;
        } else {
            v4 = *(uint32_u *)v5;
        }
    }
    v6 = sub_142277a30(v2, a2, v4, a4, v1);
    a1->f0x0_64 = v6;
    if (v6 != 0) {
        a1->f0x8_16 = (v4 << 8) | (uint8_t)a3;
    }
    return;
}

void sub_1402d8dd0(struct s_1402d8dd0_0 *a1, struct s_1402d8dd0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int32_t v1, v3, v7, v10, v16, v24, v30, v38, v39;
    int32_t v2;
    bool v4;
    uint64_t v5, v6, v9, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v32, v33,
        v35, v36, v37, v40;
    void *v8, *v14, *v42;
    struct s_14296ab20_0 *v25, *v29, *v31, *v41;
    struct s_144d9c190_0 *v34;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x1d0_32;
    v2 = a1->f0x94_32;
    v3 = a1->f0xd4_32;
    v4 = v1 != 0;
    v5 = (uint64_t)(((int64_t)(int32_t)(v4 + (v3 + v2)) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_58 - v5;
    if (v4) {
        *(uint32_u *)v6 = v1;
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (v2 > 0) {
        v8 = ((char *)((void *)a1)) + 100;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v8)) + v9 * 12);
            if (v10 != 0) {
                v11 = v7;
                if (v7 != 0) {
                    v12 = v11 << 2;
                    v13 = 0;
                    while (*(uint32_u *)(v6 + v13) != v10) {
                        v13 = v13 + 4;
                        if (v12 == v13) {
                            *(uint32_u *)(v6 + (v11 << 2)) = v10;
                            v7 = v7 + 1;
                            break;
                        }
                    }
                } else {
                    *(uint32_u *)(v6 + (v11 << 2)) = v10;
                    v7 = v7 + 1;
                }
            }
            v9 = v9 + 1;
            if (v9 >= (uint32_t)v2) break;
        }
    }
    if (v3 != 0) {
        v14 = (void *)a1->f0xd8_64;
        v15 = 0;
        for (;;) {
            v16 = *(uint32_u *)(((char *)(v14)) + (v15 << 4));
            if (v16 != 0) {
                v17 = v7;
                if (v7 == 0) {
                    *(uint32_u *)(v6 + (v17 << 2)) = v16;
                    v7 = v7 + 1;
                } else {
                    v18 = v17 << 2;
                    v19 = 0;
                    while (*(uint32_u *)(v6 + v19) != v16) {
                        v19 = v19 + 4;
                        if (v18 == v19) {
                            *(uint32_u *)(v6 + (v17 << 2)) = v16;
                            v7 = v7 + 1;
                            break;
                        }
                    }
                }
            }
            v15 = v15 + 1;
            if (v15 >= v3) {
                v20 = v16;
                break;
            }
        }
    } else {
        v20 = (uint32_t)v2;
    }
    if (__builtin_expect(!!(v4), 0)) {
        v21 = v7;
        if (v7 == 0) {
            *(uint32_u *)(v6 + (v21 << 2)) = v1;
            v7 = v7 + 1;
        } else {
            v22 = v21 << 2;
            v23 = 0;
            while (*(uint32_u *)(v6 + v23) != v1) {
                v23 = v23 + 4;
                if (v22 == v23) {
                    *(uint32_u *)(v6 + (v21 << 2)) = v1;
                    v7 = v7 + 1;
                    break;
                }
            }
        }
    }
    v24 = a2->f0x4_32;
    if (v24 != 0) {
        v25 = (struct s_14296ab20_0 *)a2->f0x8_64;
        v26 = (uint64_t)v24 << 4;
        for (;;) {
            sub_144d9c180(v25);
            v25 = ((struct s_140003c80_0 *)(((char *)((void *)v25)) + 16));
            v27 = v26 - 16;
            if (v26 == 16) {
                v20 = __clobbered_r9;
                break;
            }
            v26 = v27;
        }
    }
    a2->f0x4_32 = 0;
    v28 = v7;
    if (__builtin_expect(!!(a2->f0x0_32 < v7), 0)) {
        v29 = (struct s_14296ab20_0 *)sub_144d9c140(8, v28 << 4);
        v30 = a2->f0x4_32;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            v31 = (struct s_14296ab20_0 *)a2->f0x8_64;
            *(ptr_u *)local_58 = v29;
            v32 = (uint64_t)v30 << 4;
            *(uint64_u *)&local_58[8] = v32;
            *(ptr_u *)&local_58[16] = v31;
            do {
                if (v29 != NULL) {
                    sub_14296ab20(v29, v31);
                }
                v33 = *(uint64_u *)&local_58[8];
                *(uint64_u *)&local_58[8] = v33 - 16;
                v29 = ((struct s_140003c80_0 *)(((char *)((void *)v29)) + 16));
                v31 = ((struct s_140003c80_0 *)(((char *)((void *)v31)) + 16));
            } while (v33 != 16);
            do {
                v34 = ((struct s_140003c80_0 *)(*(ptr_u *)&local_58[16]));
                sub_144d9c180(v34);
                v29 = ((struct s_140003c80_0 *)(*(ptr_u *)local_58));
                *(ptr_u *)&local_58[16] = ((char *)((void *)v34)) + 16;
                v32 = v32 - 16;
            } while (v32 != 0);
        }
        v35 = a2->f0x8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        a2->f0x8_64 = (uint64_t)v29;
        a2->f0x0_32 = v7;
        v20 = __clobbered_r9;
    }
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    v36 = v28 << 2;
    v37 = 0;
    for (;;) {
        v38 = *(uint32_u *)(v6 + v37);
        if (v38 != 0) {
            v39 = a2->f0x4_32;
            if (__builtin_expect(!!(v39 == a2->f0x0_32), 0)) {
                sub_14203b530(a2, (v39 > 1 ? v39 >> 1 : 1) + v39);
                v40 = a2->f0x4_32;
                v20 = __clobbered_r9;
            } else {
                v40 = v39;
            }
            v41 = (struct s_14296ab20_0 *)a2->f0x8_64;
            a2->f0x4_32 = v40 + 1;
            v42 = ((char *)((void *)v41)) + ((uint64_t)(uint32_t)v40 << 4);
            if (v41 != NULL) {
                sub_1452f06f0(((struct s_140003c80_0 *)(v42)));
            }
            *(uint16_u *)(v6 - 16) = 0xffff;
            sub_1402d9100(((struct s_140003c80_0 *)(v42)), v38, 7, (v20 & 0xffffffffffffff00) | 1, __unset(stack_28));
            v20 = __clobbered_r9;
        }
        v37 = v37 + 4;
        if (v36 == v37) break;
    }
    return;
}

void sub_1402d9100(struct s_1402d9100_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint16_t a5)
{
    uint16_t v1;
    struct s_142274f60_0 *v2;
    struct s_1402d9100_32 *v3;
    struct s_1402d9100_33 *v4;
    int32_t v5, v6, v8, v10, v11, v14, v15, v16, v17, v18;
    void *v7, *v12;
    uint128_t v9, v13;
    uint64_t v19;

    v1 = a5;
    v2 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_14ab7f638));
    v3 = (struct s_1402d9100_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_142274f10(v3->f0x10_8, ((struct s_140052c00_37 *)(v3->f0x38_64))) == a2) {
            if ((uint8_t)a4 != 0) {
                sub_142274f40(v3);
            }
            sub_145364dc0(a1, a3); return;
        }
        sub_144d9c190(a1);
    }
    if (a2 == 0) {
        return;
    }
    if (a3 == -1) {
        v4 = ((struct s_1402d9100_33 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x80_32;
        if (v5 == 0) {
            v6 = 3;
        } else {
            v7 = (void *)v4->f0x88_64;
            v8 = v5 - 1;
            v9 = (uint8_t)a2 & 0x7f;
            v10 = a2 >> 7;
            for (;;) {
                v11 = v10 & v8;
                v12 = ((char *)(v7)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != a2) goto continue_1402d921d;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            v6 = 3;
                            goto break_b8;
                        }
                        v6 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                        goto break_b8;
                    continue_1402d921d:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v6 = 3;
                    break;
                }
                v10 = v11 + 1;
            }
        }
    } else {
        v6 = a3;
    }
break_b8:
    v19 = sub_142274f60(v2, a2, v6, a4, v1);
    a1->f0x0_64 = v19;
    if (v19 != 0) {
        a1->f0x8_16 = (v6 << 8) | (uint8_t)a3;
    }
    return;
}

void sub_1402d9270(struct s_1402d9270_0 *a1)
{
    struct s_1402d9270_32 *v1;

    a1->f0x40_64 = 0;
    v1 = (struct s_1402d9270_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_1402d93f0(((struct class_14647c8f0 *)(*(uint64_u *)(a1->f0x38_64 + 32))), *(uint64_u *)(v1->f0x10_64 + 8), v1, 0);
        a1->f0x30_64 = 0;
        a1->f0xd0_8 = 0;
    }
    return;
}

int8_t class_146480560::vf6()
{
    uint64_t v1, v2;
    uint8_t local_79;
    uint8_t local_78[15];
    uint8_t local_69[89];

    local_79 = 0;
    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = &local_79;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_14203b1a0;
    *(ptr_u *)&local_69[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    this->vt->vf9__purecall(this, local_78, sub_1401167b0);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return local_79;
}

int8_t sub_1402d9330(struct s_1402d9330_0 *a1, struct s_1402d9330_1 *a2)
{
    struct s_1402d9330_33 *v1;
    uint128_t v2;
    uint32_t v3;

    if (0.0f >= a1->f0x8_f32) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xa2e57123)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x29122bf0)   != 0) {
            v1 = (struct s_1402d9330_33 *)a2->f0x108_64;
            if (v1 != NULL) {
                v2 = sub_1456b0a50(v1->f0x200_32);
                return !(a1->f0x8_f32 > as_f32((uint32_t)v2));
            }
        }
    } else if (a2->f0xc0_64 != 0) {
        v3 = *(uint32_u *)(((char *)(sub_1401bcff0(a2))) + 928);
        return sub_1402d93c0(v3, a1->f0x8_32);
    }
    return 0;
}

int8_t sub_1402d93c0(uint32_t a1, float a2)
{
    if (a1 == 0) {
        return 0;
    }
    return (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1) * 0.001f >= a2;
}

void sub_1402d93f0(struct s_1402d93f0_0 *a1, uint64_t a2, void *a3, uint8_t a4)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)a1->f0x40_64;
    v2 = (uint32_t)sub_1456b09c0(a1->f0x38_32, v1, a2);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        a1->f0x48_64 = 0;
        return;
    }
    v3 = ((char *)(v1)) + (uint64_t)(v2 >> 4) * 784 + (v2 & 0xf) * 48 + 24;
    a1->f0x48_64 = (uint64_t)v3;
    sub_145414d30(v3, ((struct s_140384c90_32 *)(a1)));
    *(ptr_u *)a1->f0x48_64 = a3;
    if (a4 == 0) {
        VCALL(a1, 6)(a1); return;
    }
    sub_145302990(a1); return;
}
