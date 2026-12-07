#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f5a40.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_140b5f150.h"
#include "americas/src/sub_story/game/renderer/renderer_140fce7d0.h"
#include "americas/src/sub_story/game/physics/physics_14124ac90.h"
#include "americas/src/sub_story/game/peds/peds_142005950.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8ac0.h"
#include "americas/src/sub_story/game/peds/peds_1431f53b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

struct class_1463d8990 *sub_1431f5a40(struct s_1431f5a40_0 *a1)
{
    struct s_1431f5a40_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12;
    void *v9;
    struct class_1463d8990 *v10;
    uint8_t v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012740));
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
            v10 = ((struct class_1463d8990 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0xc_8;
            v12 = a1->f0x8_32;
            ((struct class_1463d8990 *)(v10))->ctor(a1->f0x0_64);
            v10->vt = ((struct class_1463d8990_vtbl *)((void *)&g_1463d8920));
            *(uint32_u *)(((char *)((void *)v10)) + 56) = v12;
            *(uint8_t *)(((char *)((void *)v10)) + 60) = v11;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1463d8990 *class_1463d8990::ctor(uint64_t a2)
{
    ((struct class_1463d7530 *)((struct class_1463d7530 *)this))->ctor();
    this->vt = ((struct class_1463d8990_vtbl *)((void *)&g_1463d8990));
    this->f0x8_64 = a2;
    this->f0x18_64 = (uint64_t)this + 32;
    this->f0x10_64 = 1;
    this->f0x30_16 = 0;
    return this;
}

struct class_1463d8990 *sub_1431f5b30(struct class_1463d8990 *a1, uint32_t a2)
{
    struct s_1431f5b30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1463d8990 *)(a1))->ctor_2();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012740));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1);
    }
    return a1;
}

void sub_1431f5c00(struct s_1431f5c00_0 *a1)
{
    struct s_140003c80_0 *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   == 0) {
        return;
    }
    v1 = (struct s_140003c80_0 *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_140003c00(v1);
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_140003c80_0 *)a1->f0x18_64;
    }
    v4 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32));
    a1->f0x14_32 = 0;
    if (((v1 == NULL) | (v4 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x18_64 = (uint64_t)v4;
    a1->f0x10_32 = 1;
    a1->f0x30_8 = 0;
    return;
}

uint64_t sub_1431f5c80(struct s_1431f5c80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v13, v14, v15, v16, v24;
    struct s_140003c80_0 *v3, *v5, *v7, *v9, *v11, *v17, *v25;
    uint64_t v6, v8, v18, v19, v20, v22, v26, v27;
    void *v10, *v12, *v21, *v23;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[60];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   == 0) {
        *(uint64_u *)local_98 = 15;
        *(v256_u *)&local_88[28] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_98[8] = local_88;
        VCALL(a1, 12)(a1, a1->f0x8_64, local_98);
        v1 = *(uint32_u *)&local_98[4];
        if (a1->f0x10_32 >= v1) {
            v2 = v1;
        } else {
            if (__builtin_expect(!!(v1 < 2), 0)) {
                v3 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32));
            } else {
                v3 = (struct s_140003c80_0 *)sub_144d9c140(8, (uint64_t)v1 << 4);
            }
            v4 = a1->f0x14_32;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (struct s_140003c80_0 *)a1->f0x18_64;
                local_c0 = (uint64_t)v3;
                v6 = (uint64_t)v4 << 4;
                v7 = v5;
                v8 = v6;
                do {
                    if (v3 != NULL) {
                        sub_14296ab20(v3, v7);
                    }
                    v3 = ((struct s_140003c80_0 *)(((char *)((void *)v3)) + 16));
                    v7 = ((struct s_140003c80_0 *)(((char *)((void *)v7)) + 16));
                    v8 = v8 - 16;
                } while (v8 != 0);
                do {
                    sub_140003c00(v5);
                    v3 = (struct s_140003c80_0 *)local_c0;
                    v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
                    v6 = v6 - 16;
                } while (v6 != 0);
            }
            v9 = (struct s_140003c80_0 *)a1->f0x18_64;
            if (__builtin_expect(!!(((v9 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v9)) == 0), 0)) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v1;
            v2 = *(uint32_u *)&local_98[4];
        }
        if (v2 != 0) {
            v10 = *(ptr_u *)&local_98[8];
            v11 = ((struct s_140003c80_0 *)(((char *)((void *)a1)) + 32));
            v12 = ((char *)(v10)) + ((uint64_t)v2 << 2);
            do {
                v13 = *(uint32_u *)v10;
                v14 = a1->f0x14_32;
                if (__builtin_expect(!!(v14 == a1->f0x10_32), 0)) {
                    v15 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    if (v15 < 2) {
                        v16 = v14;
                        v17 = v11;
                    } else {
                        v17 = (struct s_140003c80_0 *)sub_144d9c140(8, (uint64_t)v15 << 4);
                        v16 = a1->f0x14_32;
                    }
                    local_c0 = a1->f0x18_64;
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v18 = (uint64_t)v16 << 4;
                        local_a0 = v18;
                        local_a8 = v18;
                        local_b0 = local_c0;
                        local_b8 = (uint64_t)v17;
                        do {
                            if (local_b8 != 0) {
                                sub_14296ab20(((struct s_140003c80_0 *)(local_b8)), ((struct s_140003c80_0 *)(local_b0)));
                            }
                            local_b0 = local_b0 + 16;
                            local_b8 = local_b8 + 16;
                            v19 = local_a8;
                            local_a8 = v19 - 16;
                        } while (v19 != 16);
                        do {
                            sub_140003c00(((struct s_140003c80_0 *)(local_c0)));
                            local_c0 = local_c0 + 16;
                            v20 = local_a0;
                            local_a0 = v20 - 16;
                        } while (v20 != 16);
                        local_c0 = a1->f0x18_64;
                    }
                    v21 = (void *)local_c0;
                    if (((v21 == NULL) | (v11 == v21)) == 0) {
                        sub_144d9c130(local_c0);
                    }
                    a1->f0x18_64 = (uint64_t)v17;
                    a1->f0x10_32 = v15;
                    v22 = a1->f0x14_32;
                } else {
                    v22 = v14;
                    v17 = (struct s_140003c80_0 *)a1->f0x18_64;
                }
                a1->f0x14_32 = v22 + 1;
                v23 = ((char *)((void *)v17)) + ((uint64_t)(uint32_t)v22 << 4);
                if (v17 != NULL) {
                    sub_1402d8ce0(((struct s_140003c80_0 *)(v23)));
                }
                sub_1402d8d00(((struct s_140003c80_0 *)(v23)), v13, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
                v10 = ((char *)(v10)) + 4;
            } while (v10 != v12);
        }
        a1->f0x30_8 = 1;
    } else {
        v24 = a1->f0x14_32;
        if (v24 != 0) {
            v25 = (struct s_140003c80_0 *)a1->f0x18_64;
            v26 = (uint64_t)v24 << 4;
            do {
                sub_145002750(v25, a2);
                v25 = ((struct s_140003c80_0 *)(((char *)((void *)v25)) + 16));
                v26 = v26 - 16;
            } while (v26 != 0);
        }
    }
    v27 = VCALL(a1, 10)(a1);
    if ((uint8_t)v27 != 0) {
        v27 = VCALL(a1, 9)(a1);
        if ((uint8_t)v27 != 0) {
            return VCALL(a1, 11)(a1);
        }
    }
    return v27;
}

uint64_t sub_1431f5f80(struct s_1431f5f80_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4;

    v1 = VCALL(a1, 7)(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v2 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v4 = (void *)a1->f0x18_64;
            v5 = ((uint64_t)v3 << 4) - 16;
            v6 = 0;
            for (;;) {
                v2 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)(((char *)(v4)) + v6))));
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
                if (v5 != v6) {
                    v6 = v6 + 16;
                } else {
                    break;
                }
            }
        }
    }
    return v2;
}

int8_t sub_1431f5fe0(struct s_1431f5fe0_0 *a1)
{
    return a1->f0x31_8 != 2;
}

int8_t sub_1431f5ff0(struct s_1431f5ff0_0 *a1)
{
    uint8_t v1;

    v1 = atomic_cas8((uint64_t)&a1->f0x31_8, 0, 1);
    if ((uint8_t)-v1 != 0) {
        for (;;) {
            if (a1->f0x31_8 == 2) {
                return 1;
            }
            pause();
        }
    }
    sub_14124ac90(((struct s_14124aca0_0 *)(a1->f0x8_64)), a1->f0x38_32, a1->f0x3c_8);
    a1->f0x31_8 = 2;
    return 1;
}

uint64_t class_1463d8920::vf12(struct s_14026bba0_0 *a2, struct s_1400095e0_32 *a3)
{
    return sub_1431b8ac0(a2, this->f0x38_32, this->f0x3c_8, a3);
}

void class_1463d8990::ctor_2()
{
    struct s_140003c80_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1463d8990_vtbl *)((void *)&g_1463d8990));
    v1 = (struct s_140003c80_0 *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_140003c00(v1);
            v1 = ((struct s_140003c80_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_140003c80_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)this + 32 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    return;
}
