#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b59080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_1411554b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141618ec0.h"
#include "americas/src/sub_story/game/network/network_1419e53c0.h"
#include "americas/src/sub_story/game/task/ai_141a88220.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/peds/peds_14213f870.h"
#include "americas/src/sub_story/game/task/ai_1434f4220.h"
#include "americas/src/sub_story/game/task/ai_1443b9ee0.h"
#include "americas/src/sub_story/game/task/ai_144b59b20.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

uint64_t class_1466db020::vf144(uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)sub_1443b9ee0(this);
    if (v1 != NULL) {
        local_28 = *(uint128_t *)a3;
        VCALL(v1, 10)(v1, &local_28);
    }
    return sub_141a884b0(this);
}

void *sub_144b590c0(struct s_144b590c0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_141618ec0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(uint64_t)(sub_140913b10(((struct class_1466e16d8 *)(((char *)(v1)) + 496)), ((struct s_1400016d0_33 *)(a1->f0x10_64)))).reg[0]);
}

struct class_1466db4d0 *class_1466db4d0::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466db020 *)((struct class_1466db020 *)this))->ctor(a2);
    this->vt = ((struct class_1466db4d0_vtbl *)((void *)&g_1466db4d0));
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 532) = v256(0, 0, 0, 0);
    this->f0x234_64 = 0x471c4000;
    this->f0x23c_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xc8;
    if ((*(uint8_t *)&g_14a955029 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 256);
    }
    if ((*(uint8_t *)&g_14a9550a9 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 256);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

struct class_1466db4d0 *class_1466db4d0::deleting_dtor(uint32_t a2)
{
    struct s_144b591b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466db020 *)((struct class_1466db020 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466db4d0 *class_1466db4d0::vf4()
{
    struct s_144b59280_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466db4d0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1466db4d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466db4d0 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466db4d0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (!(a2 == 1)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return this->vf149();
            }
            if (a3 != 0) {
                return 0;
            }
            ((struct class_1466db020 *)((struct class_1466db020 *)this))->vf148();
        } else {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_1434f5180(((struct class_1463fa7c0 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b59440(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_1466db4d0::vf31()
{
    struct s_144b593a0_32 *v1;
    struct s_144b593a0_33 *v2;
    struct s_144b593a0_34 *v3;

    v1 = (struct s_144b593a0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_144b593a0_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144b593a0_34 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                v3->f0x2b00_32 = 0;
            }
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

int32_t class_1466db4d0::vf149()
{
    uint32_t v1;
    struct s_144b593f0_32 *v2;

    if ((uint32_t)((struct class_1466db020 *)((struct class_1466db020 *)this))->vf149() == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144b593f0_32 *)sub_141618ec0(((struct class_146413570 *)(this)));
        if (v2->f0x2fd_8 != 1 || v2->f0x338_32 == 0) {
            v1 = 1;
        } else {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
            v1 = 0;
        }
    }
    return v1;
}

void sub_144b59440(struct class_1466db4d0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_141618ec0(((struct class_146413570 *)(a1))))) + 824);
    sub_1411e61f0(((struct class_1465f5630 *)(a1)), v1); return;
}

struct class_1466db980 *class_1466db980::ctor(struct class_1461bf888 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_1466db980_vtbl *)((void *)&g_1466db980));
    this->f0x1e0_64 = 0;
    this->f0x1e8_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xf6;
    if ((*(uint8_t *)&g_14a95502e & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x40000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x40000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

struct class_1466db980 *class_1466db980::vf4()
{
    struct s_144b594e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466db980 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v10 = ((struct class_1466db980 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466db980 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466db980::vf27(int32_t a2, uint32_t a3)
{
    struct s_144b59810_1 *v1;
    uint32_t v2;

    v1 = (struct s_144b59810_1 *)this->f0x10_64;
    if (sub_141618ec0(((struct class_146413570 *)(this))) == 0) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144b59810(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b596f0(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return 1;
        }
        if (a3 == 1) {
            return sub_144b59650(this);
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

struct s_141156310_0 *class_1466db980::vf140()
{
    struct s_144b59620_16 *v1;

    v1 = (struct s_144b59620_16 *)sub_141618ec0(((struct class_146413570 *)(this)));
    return v1;
}

int32_t sub_144b59650(struct class_1466db980 *a1)
{
    struct s_144b59650_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144b59650_32 *)sub_141618ec0(((struct class_146413570 *)(a1)));
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x318_64 == 0) {
        v2 = 1;
    } else {
        v3 = v1->f0x33c_32;
        if (v3 != 0) {
            a1->f0x1e0_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x1e4_32 = v3;
            a1->f0x1e8_8 = 1;
        }
        VCALL(v1, 6)(v1, &local_28);
        v4 = (void *)v1->f0x318_64;
        local_38 = local_28;
        sub_144b59a70(a1, v4, &local_38);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        v2 = 0;
    }
    return v2;
}

void sub_144b596f0(struct class_1466db980 *a1)
{
    struct s_144b596f0_32 *v1;
    v256_t v2, v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint128_t local_368;
    uint8_t local_358[516];
    uint8_t local_148[238];
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144b596f0_32 *)sub_141618ec0(((struct class_146413570 *)(a1)));
    local_368 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)local_358))->ctor(((struct s_140007b80_0 *)(((char *)((void *)v1)) + 96)), &local_368);
    *(uint32_u *)&local_148[228] = v1->f0x2f4_32;
    *(uint32_u *)&local_358[512] = v1->f0x200_32;
    sub_140792d60(((struct class_1464029b0 *)(local_148)), ((struct s_140792d60_1 *)(((char *)((void *)v1)) + 528)));
    v2 = *(v256_u *)(((char *)((void *)v1)) + 640);
    *(v256_u *)&local_148[132] = *(v256_u *)(((char *)((void *)v1)) + 660);
    *(v256_u *)&local_148[112] = v2;
    v3 = *(v256_u *)(((char *)((void *)v1)) + 720);
    *(v256_u *)&local_148[176] = *(v256_u *)(((char *)((void *)v1)) + 704);
    *(uint8_t *)&local_148[237] = v1->f0x2fd_8;
    *(v256_u *)&local_148[192] = v3;
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(local_358)), 0);
    *(ptr_u *)local_358 = (void *)&g_1466e5460;
    v4 = (struct s_1450cb0e0_0 *)local_40;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_40);
    }
    local_40 = 0;
    v5 = (struct s_1450cb0e0_0 *)local_48;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_48);
    }
    return;
}

int32_t sub_144b59810(struct class_1466db980 *a1, struct s_144b59810_1 *a2)
{
    struct s_144b59810_32 *v1;
    uint32_t v2, v8, v9, v16, v18;
    struct s_144b59810_33 *v3, *v6;
    uint8_t v4, v7, v13;
    struct s_144b59810_34 *v5, *v12;
    struct s_144b59810_35 *v10;
    uint64_t v11;
    struct s_144b59810_36 *v14;
    void *v15;
    int32_t v17;
    uint128_t v19;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_144b59810_32 *)sub_141618ec0(((struct class_146413570 *)(a1)));
    v2 = a1->f0x68_32;
    if (v1->f0x318_64 == 0) {
        v3 = (struct s_144b59810_33 *)a1->f0x20_64;
    } else {
        v3 = (struct s_144b59810_33 *)a1->f0x20_64;
        v4 = (v3 == NULL) | (v2 == 0);
        if (__builtin_expect(!!(v4 != 1), 1)) {
            VCALL(v1, 6)(v1, &local_78, v4);
            v5 = (struct s_144b59810_34 *)v1->f0x318_64;
            local_a8 = local_78;
            sub_144b59a70(a1, v5, &local_a8);
            v6 = (struct s_144b59810_33 *)a1->f0x20_64;
            v7 = (v6 == NULL) | (a1->f0x68_32 == 0);
            if (v7 == 0) {
                v8 = v6->f0xd0_32 & 0x7ff;
                if (v8 == 199) {
                    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 464);
                    VCALL(v6, 144)(v6, a2, &local_98, 0);
                } else if (v8 == 200) {
                    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 464);
                    ((struct class_1466db020 *)((struct class_1466db020 *)v6))->vf144(v7, &local_88, 0);
                }
            }
            v9 = a2->f0x9c_32;
            v10 = (struct s_144b59810_35 *)sub_144e63d10(v9);
            if (v10 != NULL) {
                v11 = ((uint64_t)(sub_1450021b0(v10->f0x688_64)));
                v12 = (struct s_144b59810_34 *)v1->f0x318_64;
                if (__builtin_expect(!!(v11 == (uint64_t)v12), 0)) {
                    v13 = v12->f0x30_8;
                    if (v13 == 4 || v13 == 2) {
                        v14 = (struct s_144b59810_36 *)sub_144dd79f0(v9);
                        if (v14 != NULL) {
                            v15 = (void *)v14->f0x11e8_64;
                            if (v15 != NULL) {
                                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v15)) + 16)), v12);
                            }
                        }
                    }
                }
            }
            if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
                if ((a1->f0xca_8 & 1) != 0) {
                    return 1;
                }
            }
            if (__builtin_expect(!!(a1->f0x1e8_8 != 1), 1)) {
                return 0;
            }
            if (a1->f0x1e9_8 == 0) {
                v17 = *(uint32_u *)&g_14abbef40;
                v16 = a1->f0x1e0_32;
            } else {
                v18 = *(uint32_u *)&g_14abbef40;
                a1->f0x1e0_32 = v18;
                a1->f0x1e9_8 = 0;
                v16 = v18;
                v17 = v18;
            }
            if ((int32_t)(v16 + a1->f0x1e4_32) > v17) {
                return 0;
            }
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140481d80)(a1, 0, 0, local_ac)   == 0) {
                return 0;
            }
            v19 = *(uint128_t *)(((char *)((void *)a1)) + 464);
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_144b59b20;
            *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            *(uint128_t *)local_48 = v19;
            *(ptr_u *)&local_48[16] = a2;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            return 1;
        }
    }
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return 1;
    }
    VCALL(v3, 6)(v3, 0, 0, local_68);
    return 1;
}

void sub_144b59a70(struct class_1466db980 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (a2 != NULL) {
        v1 = *(uint128_t *)a3;
        v2 = *(uint128_t *)(((char *)(a2)) + 112);
        v3 = (uint32_t)v1;
        v4 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 64), v2)));
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_shuffle32x4(v4, v2, 0, 1, 2, 7);
        v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v6));
        v8 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        v9 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2), 0, 1, 2, 7);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 464) = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    }
    return;
}
