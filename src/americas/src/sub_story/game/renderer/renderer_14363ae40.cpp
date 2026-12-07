#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14363ae40.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c7b0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_140bdc8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1a90.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/network/network_14135a670.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0480.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

uint64_t class_14647fa30::vf15(struct s_14363ae90_0 *a2, uint64_t a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, 0x64156488)   != 0 ? a4 : NULL;
    }
    return sub_14363ae90(a2, this, a3, v1);
}

uint64_t sub_14363ae90(struct s_14363ae90_0 *a1, struct class_14647fa30 *a2, uint64_t a3, void *a4)
{
    struct s_14363ae90_32 *v1;
    struct s_14363ae90_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20;
    struct s_14363ae90_34 *v12;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xacbda95a)   != 0) {
        v1 = (struct s_14363ae90_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            if (v1->f0x10_8 == 1) {
                v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
                v3 = v2->f0x20_64;
                for (;;) {
                    if ((uint32_t)v3 == 0x1fffe) {
                        __trap("bp");
                    }
                    v4 = (uint64_t)(uint32_t)v3 << 2;
                    v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                    v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                    v7 = v3 == v6;
                    if (v3 != v6) {
                        v3 = v7 ? v3 : v6;
                    } else {
                        break;
                    }
                }
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) {
                    __trap("bp");
                }
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_146482c70 *)((struct class_146482c70 *)v11))->ctor(a1, a2, a3, ((uint64_t)(a4)));
                return (uint64_t)v11;
            }
        }
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) {
            __trap("bp");
        }
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 != v16) {
            v13 = v17 ? v13 : v16;
        } else {
            break;
        }
    }
    v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
    v19 = v12->f0x28_64 + v14;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
    v20 = (void *)v12->f0x0_64;
    if (v20 == NULL) {
        __trap("bp");
    }
    v11 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
    if (v12->f0x18_64 != 0) {
        sub_14004c030(v12, v11);
    }
    ((struct class_146482ad0 *)((struct class_146482ad0 *)v11))->ctor(a1, a2, a3, ((uint64_t)(a4)));
    return (uint64_t)v11;
}

struct class_146482c70 *class_146482c70::ctor(void *a2, struct class_14647fa30 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146482ad0 *)((struct class_146482ad0 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_146482c70_vtbl *)((void *)&g_146482c70));
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_8 = 0;
    return this;
}

struct class_146482ad0 *class_146482ad0::ctor(void *a2, struct class_14647fa30 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->ctor(((uint64_t)(a2)), a3, a4, a5);
    this->vt = ((struct class_146482ad0_vtbl *)((void *)&g_146482ad0));
    this->f0x148_64 = 0;
    return this;
}

struct class_146481ad0 *class_146481ad0::ctor(uint64_t a2, struct class_14647fa30 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor(a3, a4, ((void *)(a5)));
    this->vt = ((struct class_146481ad0_vtbl *)((void *)&g_146481ad0));
    this->f0x140_64 = a2;
    return this;
}

int8_t class_146480360__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x29122bf0) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xbb7ff49) | (a2 == 0x30141933);
    }
    return v1;
}

void *class_146480360__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x29122bf0;
    return a2;
}

struct class_146482ad0 *class_146482ad0::vf3(uint32_t a2)
{
    void *v1;
    struct s_14363b0f0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    this->vt = ((struct class_146482ad0_vtbl *)((void *)&g_146482ad0));
    v1 = (void *)this->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_146481ad0::vf4(struct s_140003fc0_0 *a2)
{
    struct s_14363b1f0_32 *v1, *v2;

    v1 = (struct s_14363b1f0_32 *)this->f0x140_64;
    sub_14363b8a0(((struct class_1464801c0 *)(this)), v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
    v2 = (struct s_14363b1f0_32 *)this->f0x140_64;
    sub_1408e1b00(this, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 56))); return;
}

uint64_t class_146481ad0::vf5(struct s_140558c40_1 *a2)
{
    return ((struct class_146480360 *)((struct class_146480360 *)this))->vf5(a2);
}

int32_t class_146481ad0::vf6()
{
    struct s_14363b260_32 *v1;

    v1 = (struct s_14363b260_32 *)this->f0x140_64;
    sub_140828ac0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64)));
    return ((struct class_146480360 *)((struct class_146480360 *)this))->vf6();
}

void class_146481ad0::vf8()
{
    struct s_14363b290_32 *v1;

    ((struct class_146480360 *)((struct class_146480360 *)this))->vf8();
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 88)));
    v1 = (struct s_14363b290_32 *)this->f0x140_64;
    sub_140559e70(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void class_146481ad0::vf9()
{
    class_146480360__vf9((struct class_146480360 *)this);
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 104))); return;
}

void class_146481ad0::vf10()
{
    struct s_14363b310_32 *v1;

    ((struct class_146480360 *)((struct class_146480360 *)this))->vf10();
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 120)));
    v1 = (struct s_14363b310_32 *)this->f0x140_64;
    sub_14055a4f0(this, v1->f0x8c_32, ((void *)(v1->f0x90_64))); return;
}

void class_146481ad0::vf11()
{
    ((struct class_146480360 *)((struct class_146480360 *)this))->vf11();
    sub_145301fc0(this, ((struct s_1400095e0_32 *)(this->f0x140_64 + 72))); return;
}

int8_t class_146481ad0::vf15(uint64_t a2)
{
    return (this->f0x8_64 == a2) | (this->f0x140_64 == a2);
}

uint64_t class_146481ad0::vf16()
{
    return this->f0x140_64;
}

uint64_t class_146481ad0::vf17()
{
    return this->f0x140_64 + 40;
}

uint64_t class_146481ad0::vf20(struct s_140003fc0_0 *a2)
{
    struct s_14363b3d0_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v15, v16;
    void *v5, *v8, *v14;
    uint64_t v7, v9, v10, v11, v13, v17;

    v1 = (struct s_14363b3d0_32 *)this->f0x140_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_14363b3d0_32 *)this->f0x140_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
    }
    v8 = (void *)v1->f0x90_64;
    v9 = (uint64_t)v4 << 3;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(((char *)(v8)) + v10);
        v12 = a2->f0x4_32;
        if (v12 != a2->f0x0_32) {
            v13 = v12;
            v14 = (void *)a2->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a2->f0x4_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(a2->f0x8_64)), (uint64_t)v16 << 3);
            }
            v17 = a2->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v15;
            v13 = a2->f0x4_32;
        }
        v10 = v10 + 8;
        a2->f0x4_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    } while (v9 != v10);
    return ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
}

uint64_t class_146481ad0::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_14363b500_32 *v1;
    uint32_t v2, v10, v13, v14;
    void *v3, *v12;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v15;
    struct class_14647c600 *v16;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_14363b500_32 *)this->f0x140_64;
    local_70 = (uint64_t)this;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b14;
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v16 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v16))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

uint64_t class_146481ad0::vf22(struct s_140007b80_0 *a2)
{
    struct s_14363b610_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8, v9;
    uint8_t local_58[32];

    v1 = (struct s_14363b610_32 *)this->f0x140_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a2->f0x0_64;
            v8 = a2->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 != 0) {
                return v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(v256_u *)local_58 = *(v256_u *)a2;
    v6 = ((uint64_t)(class_14647c600__vf22((struct class_14647c600 *)this, ((struct s_140007b80_0 *)(local_58)))));
    return v6;
}

uint64_t class_146481ad0::vf23(struct s_14006be10_32 *a2)
{
    struct s_14363b6a0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v8;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_14363b6a0_32 *)this->f0x140_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        v6 = 0;
        do {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v5, *(uint64_u *)(((char *)(v3)) + v6))   != 0) goto L_b7;
            v6 = v6 + 8;
        } while (v4 != v6);
    }
    v7 = a2->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a2->f0x50_64;
    *(uint64_u *)&local_89[73] = v7;
    *(uint64_u *)&local_89[81] = a2->f0x60_64;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf23(((struct s_1402432d0_32 *)(local_98)));
L_b7:
    v8 = a2->f0x60_64;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v8 = ((fn_t)v8)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v8;
}

int8_t class_146482ad0::vf27()
{
    uint64_t v1, v5, v6;
    struct s_14363b760_32 *v2;
    uint32_t v3;
    void *v4, *v7;
    struct s_14363b760_33 *v8;
    uint8_t local_40[16];

    v1 = ((struct class_146480360 *)((struct class_146480360 *)this))->vf27();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (this->f0x148_64 == 0) {
        return 1;
    }
    v2 = (struct s_14363b760_32 *)this->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b7;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_40)), 0, 0);
            v8 = (struct s_14363b760_33 *)this->f0x148_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, v7)   == 0) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
                return 0;
            }
            *(uint8_t *)(this->f0x148_64 + 16) = 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
            return 1;
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_14363b760_32 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

uint64_t class_146482ad0::vf50()
{
    struct s_14363b830_32 *v1;
    uint64_t v2;

    v1 = (struct s_14363b830_32 *)this->f0x140_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1, 0x5b6a4971)   == 0 || v1->f0xa4_32 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = (uint64_t)v1 + 160;
    }
    return v2;
}

void class_146480360::vf11()
{
    void *v1;

    v1 = (void *)this->f0x108_64;
    VCALL(v1, 156)(v1);
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf11(); return;
}

void sub_14363b8a0(struct class_1464801c0 *a1, uint32_t a2, void *a3, struct s_14363b8a0_3 *a4)
{
    uint64_t v1, v2, v5, v10;
    void *v3, *v6, *v9;
    uint32_t v4, v7, v8;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 3;
    v2 = 0;
    do {
        v3 = (void *)sub_1408e1cc0(a1, ((void *)(*(uint64_u *)(((char *)(a3)) + v2))));
        if (v3 == NULL) goto continue_b9;
        sub_1408e4190(a1, v3);
        v4 = a4->f0x4_32;
        if (__builtin_expect(!!(v4 != a4->f0x0_32), 0)) {
            v5 = v4;
            v6 = (void *)a4->f0x8_64;
        } else {
            v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
            v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v8 = a4->f0x4_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = (void *)a4->f0x8_64;
                if (v8 != 1) {
                    local_48 = (uint64_t)v6;
                    memcpy(v6, v9, (uint64_t)v8 << 3);
                } else {
                    *(uint64_u *)v6 = *(uint64_u *)v9;
                }
            }
            v10 = a4->f0x8_64;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_144d9c130(v10);
            }
            a4->f0x8_64 = (uint64_t)v6;
            a4->f0x0_32 = v7;
            v5 = a4->f0x4_32;
        }
        a4->f0x4_32 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    continue_b9:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

struct class_14647d0d8 *class_14647d0d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_146481ad0 *class_146481ad0::vf3(uint32_t a2)
{
    struct s_14363b9d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

struct class_146482c70 *class_146482c70::vf3(uint32_t a2)
{
    uint64_t v1, v7, v9, v11;
    void *v2;
    struct s_14363baa0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    this->vt = ((struct class_146482c70_vtbl *)((void *)&g_146482c70));
    this->f0x154_32 = 0;
    v1 = this->f0x158_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->vt = ((struct class_146482c70_vtbl *)((void *)&g_146482ad0));
    v2 = (void *)this->f0x148_64;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    ((struct class_146480360 *)((struct class_146480360 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

uint64_t class_146482c70::vf5(struct s_140558c40_1 *a2)
{
    struct s_14363bbd0_32 *v1, *v7;
    uint32_t v2, v8, v14, v15, v17;
    void *v3, *v6, *v9, *v16, *v18;
    uint64_t v4, v5, v10, v11, v19;
    struct s_14363bbd0_33 *v12;
    struct s_14363bbd0_34 *v13, *v21;
    struct s_14363bbd0_35 *v20;
    v256_t v22;
    uint8_t local_80[32];
    uint8_t local_60[40];

    v1 = (struct s_14363bbd0_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_14363bbd0_32 *)this->f0x20_64;
            for (;;) {
                v8 = v7->f0xc_32;
                if (v8 == 0) goto continue_b14;
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 == NULL) goto continue_b13;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   == 0) goto continue_b13;
                    ((struct class_14656a520 *)((struct class_14656a520 *)this))->vf5(a2->f0x0_32);
                    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf18(a2->f0x8_64);
                    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 56)));
                    v13 = (struct s_14363bbd0_34 *)this->f0x140_64;
                    v14 = v13->f0x1c_32;
                    if (this->f0x150_32 >= v14) {
                        v15 = v14;
                    } else {
                        v16 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                        v17 = this->f0x154_32;
                        if (__builtin_expect(!!(v17 != 0), 0)) {
                            v18 = (void *)this->f0x158_64;
                            if (v17 != 1) {
                                memcpy(v16, v18, (uint64_t)v17 << 3);
                            } else {
                                *(uint64_u *)v16 = *(uint64_u *)v18;
                            }
                        }
                        v19 = this->f0x158_64;
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            sub_144d9c130(v19);
                        }
                        this->f0x158_64 = (uint64_t)v16;
                        this->f0x150_32 = v14;
                        v13 = (struct s_14363bbd0_34 *)this->f0x140_64;
                        v15 = v13->f0x1c_32;
                    }
                    sub_14363b8a0(((struct class_1464801c0 *)(this)), v15, ((void *)(v13->f0x20_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 336)));
                    v20 = (struct s_14363bbd0_35 *)this->f0x8_64;
                    sub_1408e1b00(this, v20->f0x8c_32, ((void *)(v20->f0x90_64)));
                    v21 = (struct s_14363bbd0_34 *)this->f0x140_64;
                    sub_1408e1b00(this, v21->f0x8c_32, ((void *)(v21->f0x90_64)));
                    *(ptr_u *)local_60 = this;
                    v22 = *(v256_u *)a2;
                    *(ptr_u *)local_80 = local_60;
                    *(ptr_u *)&local_80[8] = (void *)sub_14363c2f0;
                    *(ptr_u *)&local_80[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    *(v256_u *)&local_60[8] = v22;
                    return sub_143637d40(((struct s_14016e410_0 *)(v12)), ((struct class_1464801c0 *)(this)), ((struct s_140007b80_0 *)(local_80)));
                continue_b13:
                    v11 = v11 + 8;
                } while (v10 != v11);
            continue_b14:
                v7 = (struct s_14363bbd0_32 *)v7->f0x28_64;
                if (v7 == NULL) {
                    return ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf5(a2);
                }
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363bbd0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf5(a2);
}

int32_t class_146482c70::vf6()
{
    struct s_14363be00_32 *v1, *v7;
    uint32_t v2, v8;
    void *v3, *v9;
    uint64_t v4, v5, v10, v11;
    struct s_14363be00_33 *v6;
    struct s_14363be00_34 *v12;
    struct s_14363be00_35 *v13;

    v1 = (struct s_14363be00_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   != 0) {
                sub_143637710(((struct s_140019090_34 *)(v6)), this);
                goto break_b9;
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363be00_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
break_b9:
    v7 = (struct s_14363be00_32 *)this->f0x20_64;
    for (;;) {
        v8 = v7->f0xc_32;
        if (v8 == 0) goto continue_b15;
        v9 = (void *)v7->f0x10_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            if (v12 == NULL) goto continue_b14;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x735ae28c)   != 0) {
                sub_1436378a0(((struct s_14000bb80_33 *)(v12)), this);
                goto break_b18;
            }
        continue_b14:
            v11 = v11 + 8;
        } while (v10 != v11);
    continue_b15:
        v7 = (struct s_14363be00_32 *)v7->f0x28_64;
        if (v7 == NULL) break;
    }
break_b18:
    this->f0x154_32 = 0;
    this->f0x160_8 = 0;
    v13 = (struct s_14363be00_35 *)this->f0x140_64;
    sub_140828ac0(this, v13->f0x8c_32, ((void *)(v13->f0x90_64)));
    return ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf6();
}

void class_146482c70::vf8()
{
    struct s_14363bf00_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14363bf00_33 *v6;
    struct s_14363bf00_34 *v7;
    struct s_14363bf00_35 *v8;

    this->f0x160_8 = 1;
    v1 = (struct s_14363bf00_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_1436375e0(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(this->f0x8_64))) == 0) {
                ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf8(); return;
            }
            sub_140bdc8f0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 336)));
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 88)));
            v7 = (struct s_14363bf00_34 *)this->f0x8_64;
            sub_140559e70(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_14363bf00_35 *)this->f0x140_64;
            sub_140559e70(this, v8->f0x8c_32, ((void *)(v8->f0x90_64))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363bf00_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf8(); return;
}

void class_146482c70::vf10()
{
    struct s_14363c000_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14363c000_33 *v6;
    struct s_14363c000_35 *v7;
    struct s_14363c000_34 *v8;

    v1 = (struct s_14363c000_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            sub_143637110(v6, ((struct class_146481ad0 *)(this)));
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(this->f0x8_64))) == 0) {
                ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf10(); return;
            }
            sub_140cb1a90(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 336)));
            this->f0x154_32 = 0;
            sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x140_64 + 120)));
            v7 = (struct s_14363c000_35 *)this->f0x140_64;
            sub_14055a4f0(this, v7->f0x8c_32, ((void *)(v7->f0x90_64)));
            v8 = (struct s_14363c000_34 *)this->f0x8_64;
            sub_14055a4f0(this, v8->f0x8c_32, ((void *)(v8->f0x90_64))); return;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363c000_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146481ad0 *)((struct class_146481ad0 *)this))->vf10(); return;
}

uint64_t class_146482c70::vf12()
{
    struct s_14363c100_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14363c100_33 *v6;

    v1 = (struct s_14363c100_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   != 0) {
                sub_143636ed0(v6->f0x20_32, ((void *)(v6->f0x28_64)), this);
                return ((uint64_t)(((struct class_146480360 *)((struct class_146480360 *)this))->vf12()));
            }
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363c100_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((uint64_t)(((struct class_146480360 *)((struct class_146480360 *)this))->vf12()));
}

int8_t class_146482c70::vf13()
{
    struct s_14363c180_32 *v1;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v5;
    struct s_14363c180_33 *v6;

    v1 = (struct s_14363c180_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = v6->f0x20_32;
            v8 = (void *)v6->f0x28_64;
            if ((uint8_t)sub_143636d80(v7, v8, ((struct class_14647fdc0 *)(this))) == 0) {
                return ((struct class_146480360 *)((struct class_146480360 *)this))->vf13();
            }
            if ((uint8_t)sub_143636e30(v7, v8, ((struct s_140001140_32 *)(this->f0x8_64))) == 0) {
                return ((struct class_146480360 *)((struct class_146480360 *)this))->vf13();
            }
            return 1;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363c180_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_146480360 *)((struct class_146480360 *)this))->vf13();
}

int8_t class_146482c70::vf14()
{
    return this->f0x160_8;
}

int8_t class_146482c70::vf27()
{
    struct s_14363c240_32 *v1;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4, v5, v10;
    struct s_14363c240_33 *v6;
    uint8_t v9;

    v1 = (struct s_14363c240_32 *)this->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = v6->f0x20_32;
            v8 = (void *)v6->f0x28_64;
            if ((uint8_t)sub_143636d80(v7, v8, ((struct class_14647fdc0 *)(this))) == 0) {
                v9 = 0;
            } else {
                v10 = sub_143636e30(v7, v8, ((struct s_140001140_32 *)(this->f0x8_64)));
                if ((uint8_t)v10 == 0) {
                    return ((struct class_146482ad0 *)((struct class_146482ad0 *)this))->vf27();
                }
                v9 = 1;
            }
            return v9;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363c240_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return ((struct class_146482ad0 *)((struct class_146482ad0 *)this))->vf27();
}

int8_t sub_14363c2f0(void *a1)
{
    return sub_14363c300(((struct class_146482ad0 *)(*(uint64_u *)a1)), ((struct s_140558c40_1 *)(((char *)(a1)) + 8)));
}

int8_t sub_14363c300(struct s_14363c300_0 *a1, struct s_1408e1a40_1 *a2)
{
    struct s_14363c300_32 *v1, *v11;
    uint32_t v2, v12;
    void *v3, *v13;
    uint64_t v4, v5, v8, v9, v14, v15;
    struct s_14363c300_33 *v6;
    struct s_14363c300_34 *v7;
    struct s_14363c300_35 *v10;
    struct s_14363c300_36 *v16;
    uint64_t local_48;

    v1 = (struct s_14363c300_32 *)a1->f0x20_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_143637f60_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2b7323f8)   == 0) goto continue_b5;
            v7 = (struct s_14363c300_34 *)a1->f0x140_64;
            v8 = VCALL(v7, 5)(v7, 0xacbda95a);
            v9 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v8 != 0) {
                v10 = (struct s_14363c300_35 *)v7->f0xb0_64;
                if (v10 != NULL) {
                    if (v10->f0x18_64 != 0) {
                        v11 = (struct s_14363c300_32 *)a1->f0x20_64;
                        do {
                            v12 = v11->f0xc_32;
                            if (v12 == 0) goto continue_b17;
                            v13 = (void *)v11->f0x10_64;
                            v14 = (uint64_t)v12 << 3;
                            local_48 = (uint64_t)v13;
                            v15 = 0;
                            do {
                                v16 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                                if (v16 == NULL) goto continue_b16;
                                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x24e7293a)   != 0), 1)) {
                                    v9 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v7->f0xb0_64 + 24))), ((struct s_1400704c0_1 *)(v16->f0x20_64)));
                                    goto L_b20;
                                }
                            continue_b16:
                                v15 = v15 + 8;
                            } while (v14 != v15);
                        continue_b17:
                            v11 = (struct s_14363c300_32 *)v11->f0x28_64;
                        } while (v11 != NULL);
                        v9 = 0;
                    }
                }
            }
        L_b20:
            sub_1436380b0(v6, ((struct class_14647fdc0 *)(a1)), v9);
            if ((uint8_t)sub_143636e30(v6->f0x20_32, ((void *)(v6->f0x28_64)), ((struct s_140001140_32 *)(a1->f0x8_64))) == 0) {
                ((struct class_146480360 *)((struct class_146480360 *)a1))->vf5(a2);
                return ((struct class_146482ad0 *)((struct class_146482ad0 *)a1))->vf27();
            }
            return 1;
        continue_b5:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        v1 = (struct s_14363c300_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    ((struct class_146480360 *)((struct class_146480360 *)a1))->vf5(a2);
    return ((struct class_146482ad0 *)((struct class_146482ad0 *)a1))->vf27();
}
