#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143477990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/text/text_140f21460.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/scene/scene_141583930.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/audio/audio_1443b9d30.h"
#include "americas/src/sub_story/game/task/ai_144b34720.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14640e550 *class_14640e550::ctor(struct class_1461bf888 *a2)
{
    struct s_143477990_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v12;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    this->vt = ((struct class_14640e550_vtbl *)((void *)&g_14640e550));
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d4_8 = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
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
            *(uint32_u *)v10 = 0;
            this->f0x1c8_64 = (uint64_t)v10;
            this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xca;
            if ((*(uint8_t *)&g_14a955029 & 4) == 0) {
                v11 = atomic_or64((uint64_t)&g_14a955028, 1024);
            }
            if ((*(uint8_t *)&g_14a9550a9 & 4) == 0) {
                v12 = atomic_or64((uint64_t)&g_14a9550a8, 1024);
            }
            return this;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_14640e550 *class_14640e550::deleting_dtor(uint32_t a2)
{
    struct s_143477a90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143478150(this);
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

struct class_14640e550 *class_14640e550::vf4()
{
    struct s_143477b60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14640e550 *v10;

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
            v10 = ((struct class_14640e550 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14640e550 *)(v10))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            sub_1434780b0(v10, ((void *)(this->f0x1c8_64)), 0);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14640e550::vf27(int32_t a2, uint32_t a3)
{
    struct s_143477d70_1 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_143477d70_1 *)this->f0x10_64;
        if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_143477fc0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143477dd0(this, v1);
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return 1;
        }
        if (a3 == 2) {
            v2 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v2;
        }
        if (a3 == 1) {
            return sub_143477d70(this, v1);
        }
        if (a3 != 0) {
            return 0;
        }
        sub_143477d60(this);
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

uint64_t class_14640e550::vf140()
{
    struct class_14640e550 *v1;

    v1 = (struct class_14640e550 *)this->f0x20_64;
    if (((v1 == NULL) | (this->f0x68_32 == 0)) == 0) {
        if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) == 255), 0)) {
            return ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf140();
        }
    }
    v1 = this;
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)v1))->vf140();
}

int8_t sub_143477ce0(struct s_143477ce0_0 *a1)
{
    struct s_143477ce0_32 *v1;

    v1 = (struct s_143477ce0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        return (v1->f0xd0_32 & 0x7ff) == 255;
    }
    return 0;
}

void *sub_143477d10(struct s_143477d10_0 *a1, void *a2)
{
    struct s_143477d10_32 *v1;

    v1 = (struct s_143477d10_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v1->f0xd0_32 & 0x7ff) != 255) {
        *(uint128_t *)a2 = 0;
    } else {
        ((struct class_1466d7820 *)((struct class_1466d7820 *)v1))->vf142(a2);
    }
    return a2;
}

void sub_143477d60(struct class_14640e550 *a1)
{
    a1->f0x1d4_8 = 0;
    return;
}

int32_t sub_143477d70(struct class_14640e550 *a1, struct s_143477d70_1 *a2)
{
    uint32_t v1;
    struct s_143477d70_32 *v2;

    if (sub_1443b9d30(a1) == 0 || *(int32_u *)a1->f0x1c8_64 < 1) {
        v1 = 1;
    } else {
        v2 = (struct s_143477d70_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int32_t sub_143477dd0(struct class_14640e550 *a1, struct s_143477dd0_1 *a2)
{
    struct s_143477dd0_32 *v1;
    uint32_t v2, v4, v6;
    void *v3, *v7;
    int32_t v5;
    uint64_t v8, v9, v10, v11;
    struct s_143477dd0_33 *v12;
    struct s_141583930_0 *v13;
    struct s_143477dd0_34 *v14;
    struct s_143477dd0_35 *v15;
    struct s_1452e2b10_0 *v16;
    uint8_t local_408[64];
    uint8_t local_3c8[128];
    uint8_t local_348[800];

    v1 = (struct s_143477dd0_32 *)sub_1443b9d30(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x1c8_64;
        v4 = v1->f0x3ac_32;
        v5 = *(uint32_u *)v3;
        v6 = v4 != 2 ? v4 : a1->f0x1d0_32 & 1;
        if (v6 == 0 || v6 == 3) {
            if (v5 >= 1) {
                v7 = ((char *)(v3)) + 16;
                v8 = (uint64_t)(uint32_t)v5 << 4;
                v9 = 0;
                do {
                    *(uint128_t *)(local_408 + v9 + 64) = *(uint128_t *)(((char *)(v7)) + v9);
                    v9 = v9 + 16;
                } while (v8 != v9);
            }
        } else if (v6 == 1 && v5 >= 1) {
            v10 = (uint64_t)(uint32_t)v5 << 4;
            v11 = (uint64_t)local_3c8;
            do {
                *(uint128_t *)v11 = *(uint128_t *)(((char *)(v3)) + v10);
                v10 = v10 - 16;
                v11 = v11 + 16;
            } while (v10 != 0);
        }
        v12 = (struct s_143477dd0_33 *)sub_144dd79f0(a2->f0x9c_32);
        v13 = (struct s_141583930_0 *)sub_1414cc750(v12);
        if ((uint8_t)sub_141583930(v13, local_3c8, (uint32_t)v5, v1->f0x3a0_32, v1->f0x3a4_32, 0) == 0) {
            return 1;
        }
        v14 = (struct s_143477dd0_34 *)sub_140a69640(v12);
        if (v14 != NULL) {
            sub_1414cbb70(v14, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct s_14047f840_33 *)(v12->f0x13b0_64)), ((struct s_1409027d0_1 *)(((char *)((void *)v1)) + 96)), 0, 0, 0);
            sub_140a6a910(v14);
            v14->f0x28e0_64 = (((uint64_t)v1->f0x2fd_8 ^ 1) | (v14->f0x28e0_64 & 0xfffffffffffffffc)) + ((uint64_t)v1->f0x3a8_8 << 1);
            v15 = (struct s_143477dd0_35 *)sub_1453a7e30(v12, 0);
            sub_1414c9f30(v14, v15->f0x90_32, v15->f0x94_32);
            sub_1405bda70(((struct s_1405bda70_0 *)(v14)), ((struct class_1466e16d8 *)(((char *)((void *)v1)) + 496)));
        }
        ((struct class_1466dfa90 *)((struct class_1466dfa90 *)local_348))->ctor(v1);
        *(uint8_t *)&local_348[764] = 1;
        sub_1411e4a00(((struct class_1465f5630 *)(a1)), ((struct s_14014da20_46 *)(local_348)));
        *(ptr_u *)local_348 = (void *)&g_1466dfa90;
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_348[792]));
        if (v16 != NULL) {
            sub_1452e2b10(v16, *(uint16_u *)&local_348[784]);
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_143477fc0(struct class_14640e550 *a1, struct s_143477fc0_1 *a2)
{
    struct s_143477fc0_33 *v1;
    uint32_t v2;
    struct s_1411e9410_0 *v3;
    struct s_143477fc0_36 *v4;
    void *v5;
    uint8_t local_14[4];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x1d4_8 != 1) {
        if (a1->f0x68_32 != 0) {
            if (a1->f0x20_64 != 0) {
                if ((a1->f0xca_8 & 1) == 0) {
                    v1 = (struct s_143477fc0_33 *)sub_144dd79f0(a2->f0x9c_32);
                    if (v1 == NULL) {
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    v3 = (struct s_1411e9410_0 *)v1->f0x11e8_64;
                    if (v3 == NULL) {
                        v2 = 0;
                        sub_144ecf9b0();
                        return v2;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    sub_1411e9410(v3, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                    v2 = 0;
                    sub_144ecf9b0();
                    return v2;
                }
            }
        }
        v4 = (struct s_143477fc0_36 *)sub_1443b9d30(a1);
        if (__builtin_expect(!!(v4 == NULL || v4->f0x3ac_32 < 2), 0)) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        a1->f0x1d0_32 = a1->f0x1d0_32 + 1;
        v2 = 0;
    } else {
        v5 = (void *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5, 0, 0, local_14)   == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v2 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0();
    return v2;
}

void sub_1434780b0(struct s_1434780b0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v7, *v8;
    int32_t v2;
    uint32_t v3, v4;
    uint64_t v5, v6, v9, v10;

    v1 = (void *)a1->f0x1c8_64;
    if (a3 == 0) {
        v2 = *(uint32_u *)v1;
        v3 = *(uint32_u *)a2;
        if ((uint32_t)v2 != v3) {
            v4 = v3;
        } else {
            if (v2 < 1) {
                return;
            }
            v5 = (uint64_t)(uint32_t)v2 << 4;
            v6 = 0;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(a2)) + v6 + 16), *(uint128_u *)(((char *)(v1)) + v6 + 16))) & 7) != 0) break;
                v6 = v6 + 16;
                if (v5 == v6) {
                    return;
                }
            }
            v4 = v2;
        }
    } else {
        v4 = *(uint32_u *)a2;
    }
    *(uint32_u *)v1 = v4;
    if ((int32_t)v4 >= 1) {
        v7 = ((char *)(a2)) + 16;
        v8 = ((char *)(v1)) + 16;
        v9 = (uint64_t)v4 << 4;
        v10 = 0;
        do {
            *(uint128_t *)(((char *)(v8)) + v10) = *(uint128_t *)(((char *)(v7)) + v10);
            v10 = v10 + 16;
        } while (v9 != v10);
    }
    a1->f0x1d0_32 = 0;
    a1->f0x1d4_8 = 1;
    return;
}

void sub_143478150(struct class_14640e550 *a1)
{
    uint64_t v1, v4, v8, v10;
    struct s_143478150_32 *v2;
    int32_t v3, v5, v6, v7, v9;
    bool v11;

    v1 = a1->f0x1c8_64;
    if (v1 == 0) {
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
    v4 = v2->f0x20_64;
    v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v6 & 0xffffff;
    v9 = v6 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, ((void *)(v1)));
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}
