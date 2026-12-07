#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159daa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140072050.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_1409f5840.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/audio/audio_141350960.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/camera/camera_14159e220.h"
#include "americas/src/sub_story/game/physics/physics_142079240.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/peds/peds_14506ce90.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/network/network_1452d5720.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int8_t class_14652c320::vf8()
{
    struct class_14652c320 *self = this;
    uint32_t v1, v2;
    uint8_t v3;
    struct s_14159daa0_32 *v4;
    struct s_14159daa0_33 *v5;

    v1 = *(uint32_u *)&g_14a94378c;
    v2 = atomic_xchg32((uint64_t)&self->f0x7c_32, v1);
    if (v2 == v1) {
        v3 = 0;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))self->vt->vf1__purecall)(self)   == 0) {
            sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
        } else {
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf11__purecall)(self)   != 0) {
                v4 = (struct s_14159daa0_32 *)self->f0x60_64;
                v5 = (struct s_14159daa0_33 *)v4->f0x8_64;
                if (v5 != NULL && v5->f0x8_32 == 6) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   == 0) {
                        sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
                        return 0;
                    }
                }
                if ((uint8_t)((struct class_14652c220 *)(self))->sub_14075a0f0() == 0) {
                    return 0;
                }
                if (__builtin_expect(!!((uint8_t)sub_14159dc10(self) != 0), 0)) {
                    sub_14075c6e0(((struct s_140071fe0_1 *)(self)));
                    return 1;
                }
                sub_14075ace0(((struct class_14652c420 *)(self)));
                return 0;
            }
            sub_1400bd3c0(((struct s_140071fe0_1 *)(self)));
        }
        v3 = 0;
    }
    return v3;
}

int8_t class_14652c320::vf11()
{
    struct s_14159db30_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(this->f0x80_64 != 0), 0)) {
        sub_1413515e0();
        v1 = (struct s_14159db30_32 *)this->f0x80_64;
        if (v1->f0x18_8 == 0) {
            v2 = sub_14159db80(this);
            v1->f0x18_8 = 1;
            v1->f0x20_64 = v2;
            *(uint32_u *)&g_14928db80 = *(uint32_u *)&g_14928db80 + 1;
            this->f0x3c_8 = 1;
        }
        sub_1413515d0();
    }
    return this->f0x3c_8;
}

uint64_t sub_14159db80(struct class_14652c320 *a1)
{
    struct s_14159db80_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14159db80_33 *v3;
    void *v6;

    if (__builtin_expect(!!(a1->f0x44_32 == 0), 1)) {
        v1 = (struct s_14159db80_32 *)a1->f0x88_64;
        if (__builtin_expect(!!(v1 == NULL || v1->f0x18_16 == 0), 1)) {
            return 0;
        }
        return ((uint64_t)(sub_1409f5840(((void *)(v1->f0x10_64)), 0)));
    }
    v2 = *(uint32_u *)a1->f0x48_64;
    if (v2 == 0x1ffff) {
        v1 = (struct s_14159db80_32 *)a1->f0x88_64;
        if (v1 == NULL || v1->f0x18_16 == 0) {
            return 0;
        }
        return ((uint64_t)(sub_1409f5840(((void *)(v1->f0x10_64)), 0)));
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return ((uint64_t)(sub_144e929d0(*(uint32_u *)(*(uint64_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 32) + 92))));
            }
        }
    }
    v1 = (struct s_14159db80_32 *)a1->f0x88_64;
    if (v1 == NULL || v1->f0x18_16 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1409f5840(((void *)(v1->f0x10_64)), 0)));
}

int8_t sub_14159dc10(struct class_14652c320 *a1)
{
    struct s_14159dc10_32 *v1;
    struct s_14159dc10_33 *v2;
    void *v3;
    uint64_t v4, v5, v7;
    uint32_t v6, v8;
    struct s_14159e220_1 *v9;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_14159dd50(a1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_14159dc10_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14159dc10_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0xb8_8 = 1;
    } else {
        if (a1->f0x88_64 == 0) {
            return 0;
        }
        v3 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x60_64 + 24) + 16);
        v4 = VCALL(v3, 7)(v3);
        v5 = sub_14159dcf0((uint32_t)v4);
        v6 = a1->f0x9c_32;
        v7 = a1->f0x90_64;
        v8 = a1->f0x98_32;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v9 = (struct s_14159e220_1 *)sub_14159df90(a1->f0x88_64, &local_28, v8, (uint32_t)v5, 0, v7, v6);
        if (v9 == NULL) {
            return 0;
        }
        sub_14159e220(((void *)(a1->f0x80_64 + 16)), v9);
        ((void (*)(FD_ANYARGS))sub_14159dd00)(((char *)((void *)v9)) + 16, a1,   &v2);
    }
    return 1;
}

uint32_t sub_14159dcf0(uint32_t a1)
{
    return a1 < 3 ? a1 : 3;
}

void sub_14159dd00(struct s_14159dd00_0 *a1, struct class_14652c320 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    a1->f0x98_64 = (uint64_t)a2;
    v1 = *(ptr_u *)(a2->f0x60_64 + 24);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v1 + 8) + 108);
    }
    a1->f0xa0_32 = v2;
    ((void (*)(FD_ANYARGS))sub_14075df30)(a2,   &v3);
    a1->f0xa4_32 = v3;
    return;
}

int32_t sub_14159dd50(struct class_14652c320 *a1)
{
    struct s_14159dd50_32 *v1;
    uint64_t v2, v10, v11;
    struct s_14159dd50_33 *v3;
    uint128_t v4, v5;
    void *v6;
    uint32_t v7, v8, v9;
    struct class_14652c220 *v12;
    uint32_t local_19c;
    uint64_t local_198;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_150[40];
    uint8_t local_128[24];
    uint8_t local_110[48];
    uint8_t local_98[12];
    uint8_t local_88[80];

    v1 = (struct s_14159dd50_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = 20;
        sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
        return 0;
    }
    v3 = (struct s_14159dd50_33 *)v1->f0x10_64;
    if (v3 != NULL && v3->f0x18_32 != 6) {
        v2 = 20;
        sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
        return 0;
    }
    if ((uint8_t)sub_140759d80(((struct class_14652c420 *)(a1))) == 0) {
        ((void (*)(FD_ANYARGS))sub_14075df30)(a1,   &v4);
        ((struct class_14652c220 *)(a1))->sub_140b72270((uint64_t)(&v5));
        local_168 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        if ((uint8_t)sub_140b72310(&local_168, v5, v4, 1.0f) == 0) {
            sub_14075def0(((struct s_140071fe0_1 *)(a1)), 0);
            return 0;
        }
    }
    v6 = ((char *)((void *)a1)) + 16;
    local_178 = *(uint128_t *)v6;
    if (__builtin_expect(!!((uint8_t)sub_140b721d0(&local_178) != 0), 0)) {
        v2 = 2;
        sub_14075def0(((struct s_140071fe0_1 *)(a1)), v2);
        return 0;
    }
    *(ptr_u *)local_150 = a1;
    *(uint8_t *)&local_150[8] = 0;
    *(uint64_u *)&local_150[16] = 0;
    *(uint16_u *)&local_150[24] = 0;
    *(uint64_u *)&local_150[32] = 0;
    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)local_128))->ctor_3();
    *(uint32_u *)&local_98[8] = 77;
    sub_14075b210(((struct s_14075b210_0 *)(local_110)), ((struct class_14652c220 *)(a1)));
    local_198 = 0;
    local_19c = 0;
    sub_14159e0c0(a1, &local_18c, &local_198, &local_19c);
    v7 = local_18c;
    if (__builtin_expect(!!((~v7 & 0x3fffff) == 0), 0)) {
        *(uint32_u *)&local_98[8] = 5;
        sub_14075ac50(((struct class_14652c420 *)(a1)), 5);
        v8 = 0;
    } else {
        v10 = local_198;
        v9 = local_19c;
        *(uint32_u *)&local_128[8] = v7;
        *(uint32_u *)&local_110[16] = v9;
        *(uint64_u *)&local_128[16] = v10;
        a1->vt->vf22(a1, local_88, local_150);
        local_188 = *(uint128_t *)v6;
        v11 = sub_144f93fb0(&local_188, ((struct s_1400f8c10_1 *)(local_88)), 0);
        if ((uint8_t)v11 != 0) {
            *(uint32_u *)&local_98[8] = 3;
            sub_14075ac50(((struct class_14652c420 *)(a1)), 3);
        }
        v8 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    *(ptr_u *)local_128 = (void *)&g_14652c0d8;
    sub_1452d5720(((struct s_14075e3e0_0 *)(local_128)));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(local_98)));
    *(uint64_u *)&local_110[40] = 16;
    v12 = ((struct class_14652c220 *)(*(ptr_u *)&local_110[8]));
    if (v12 == NULL) {
        return v8;
    }
    sub_1452e2b10(((struct s_1400016d0_33 *)(v12)), *(uint16_u *)local_110);
    return v8;
}

void *sub_14159df90(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14159df90_32 *v1;
    uint32_t v2, v11;
    uint64_t v3, v5, v7, v8, v9, v12;
    uint8_t v4;
    void *v6, *v13;
    bool v10, v14;
    uint128_t v15;
    uint128_t local_68;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492c7420));
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) {
            v6 = NULL;
            break;
        }
        v7 = (uint64_t)(uint32_t)v5 << 2;
        v8 = (*(uint32_u *)(v1->f0x28_64 + v7) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, v8);
        v10 = v5 == v9;
        if (v5 == v9) {
            v11 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v12 = v1->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v1->f0x30_32;
            v13 = (void *)v1->f0x0_64;
            v6 = ((char *)(v13)) + v1->f0x8_32 * (uint32_t)v5;
            v14 = v13 == NULL;
            if (__builtin_expect(!!(v14 || v1->f0x18_64 == 0), 0)) {
                if (v14) {
                    v6 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v6);
            }
            v15 = *(uint128_t *)a2;
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v6))->ctor();
            *(ptr_u *)v6 = (void *)&g_14652ccd8;
            local_68 = v15;
            ((struct class_14652c090 *)((struct class_14652c090 *)((uint64_t)v6 + 16)))->ctor(((struct class_1466c7160 *)(v6)), a1, &local_68, a3, a4, v4, v3, v2);
            *(uint8_t *)(((char *)(v6)) + 240) = 0;
            break;
        }
        v5 = v10 ? v5 : v9;
    }
    return v6;
}

void sub_14159e0c0(struct class_14652c320 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4;
    struct s_14159e0c0_32 *v2;
    void *v5;
    uint64_t v6;
    struct s_14159e0c0_33 *v7;
    struct s_14159e0c0_35 *v8;
    struct s_14159e0c0_36 *v9;
    uint32_t local_2c;

    if (a1->f0x44_32 != 0) {
        v1 = *(uint32_u *)a1->f0x48_64;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v3 * v2->f0x8_32;
                    if (((uint64_t)a3 | (uint64_t)a4) == 0) {
                        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + v6 + 32) + 92);
                        return;
                    }
                    v7 = (struct s_14159e0c0_33 *)sub_144e59150(*(uint32_u *)(((char *)(v5)) + v6 + 156));
                    if (v7 == NULL) {
                        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + v6 + 32) + 92);
                        return;
                    }
                    if (a3 != NULL) {
                        *(uint64_u *)a3 = v7->f0x50_64;
                    }
                    if (a4 != NULL) {
                        sub_1413ca210(((struct s_1402720a0_2 *)(v7->f0x88_64)), &local_2c);
                        *(uint32_u *)a4 = local_2c;
                    }
                    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + v6 + 32) + 92);
                    return;
                }
            }
        }
    }
    v8 = (struct s_14159e0c0_35 *)a1->f0x88_64;
    if (v8 == NULL || v8->f0x18_16 == 0) {
        *(uint32_u *)a2 = 0x3fffff;
        return;
    }
    if (((uint64_t)a3 | (uint64_t)a4) == 0) {
        sub_144f52410(((void *)(*(uint64_u *)(a1->f0x88_64 + 16))), a2, 0); return;
    }
    v9 = (struct s_14159e0c0_36 *)v8->f0x10_64;
    if (a3 != NULL) {
        *(uint64_u *)a3 = ((uint64_u)(sub_14506ce90(v9, 1)));
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = v9->f0x20_32;
    }
    sub_144f52410(((void *)(*(uint64_u *)(a1->f0x88_64 + 16))), a2, 0); return;
}
