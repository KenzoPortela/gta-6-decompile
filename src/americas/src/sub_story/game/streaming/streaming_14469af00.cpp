#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14469af00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/peds/peds_142cdb690.h"
#include "americas/src/sub_story/game/animation/animation_14317dd10.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/peds/peds_143c7f350.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14665fc80::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_14469b350(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14469b3f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14469b3b0(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_14469b5d0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14469b5b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14469b510(this, __noarg, __noarg, ((uint64_t)(g_14676ba98)));
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14469b6a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14469b610(this, __noarg, __noarg, ((uint64_t)(g_14676ba98)));
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14469b800(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14469b790(this, __noarg, __noarg, ((uint64_t)(g_14676ba98)));
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14665fc80::vf28()
{
    uint32_t v1, v3, v4, v7, v8, v10;
    struct s_14469b000_32 *v2;
    void *v5;
    struct s_14469b000_33 *v6;
    uint128_t v9;
    struct s_14469b000_34 *v11;
    uint128_t local_48;
    uint128_t local_38;

    if ((this->f0x21c_8 & 1) == 0) {
        sub_140129050(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 384)));
    }
    v1 = this->f0x148_32;
    if (v1 == 0x1ffff) {
        sub_14469b240(this);
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_14469b000_33 *)this->f0x10_64;
            if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) != 0) {
                v7 = *(uint32_u *)&g_149e40b14;
                v8 = *(uint32_u *)&g_149e40b10;
                v9 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                v10 = v6->f0x9c_32;
                local_48 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
                local_38 = v9;
                sub_14343ee10(&local_38, v10, &local_48, v8, v7);
                v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                sub_14343f090(*(uint32_u *)(v11->f0x0_64 + (this->f0x148_32 & 0x1ffff) * v11->f0x8_32 + 156), v6);
            }
        }
    }
    sub_14469b240(this);
    return 0;
}

void class_14665fc80::vf31()
{
    struct s_14469b120_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_14469b120_34 *v4;
    void *v7;

    if ((this->f0x21c_8 & 1) == 0) {
        sub_143c7f120(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 384)), -2.0f);
    } else {
        sub_14469b200(*(uint32_u *)(this->f0x10_64 + 156));
    }
    v1 = (struct s_14469b120_32 *)this->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3648;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 536, 0);
    v3 = this->f0x148_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_14343e660(v1, ((struct s_140001440_32 *)(((char *)(v7)) + v5 * v4->f0x8_32))); return;
            }
        }
    }
    return;
}

int32_t class_14665fc80::vf118(uint32_t a2, uint32_t a3)
{
    return this->vf27(a2, a3);
}

void sub_14469b200(uint32_t a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
    sub_1402191e0(v2, 0x7066e9f8);
    sub_1402191e0(v2, 0x3ee9b973); return;
}

void sub_14469b240(struct class_14665fc80 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14469b240_32 *v2;
    void *v5;
    struct s_1452a2530_0 *v6;
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = a1->f0x148_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_1452a2530_0 *)a1->f0x10_64;
                sub_1452a2590(((struct s_1452a2590_0 *)(local_438)));
                *(uint32_u *)&local_438[144] = 0xffae7ca8;
                sub_145224ba0(((struct s_1401013c0_1 *)(local_438)), ((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)), 0);
                sub_14048acc0(((struct s_14048acc0_0 *)(local_298)), 0, 79, ((struct s_14048acc0_3 *)(local_438)), 1);
                sub_1452a2530(v6, ((char *)((void *)a1)) + 536, ((struct s_1401013c0_1 *)(local_298)), 1);
                sub_1452a2430(local_110);
                sub_1452a2430(local_2b0);
            }
        }
    }
    return;
}

void sub_14469b350(struct class_14665fc80 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = (uint8_t)sub_14317def0(*(uint32_u *)(a1->f0x10_64 + 156));
    a1->f0x21c_8 = (a1->f0x21c_8 & 0xfe) | v1;
    if (v1 != 0) {
        v2 = 1;
    } else {
        a1->f0x130_32 = 0xa680b1e8;
        v2 = ((uint32_t)a1->f0x178_8 & 1) | 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_14469b3b0(struct class_14665fc80 *a1)
{
    struct s_14469b3b0_32 *v1;

    v1 = (struct s_14469b3b0_32 *)a1->f0x10_64;
    sub_14469b820(a1);
    sub_14469b9b0(v1->f0x9c_32, (__clobbered_rdx & 0xffffffffffff0000) | 0x8000, a1->f0x178_8 & 1); return;
}

void sub_14469b3f0(struct class_14665fc80 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9;
    uint64_t v3;
    struct s_14469b3f0_36 *v8;

    v1 = a1->f0x128_32;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = v1;
        } else {
            sub_1455db994();
            v2 = a1->f0x128_32;
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772;
        v4 = f32_to_i64_trunc(*(float_u *)v3);
        if (v1 < v4) {
            v5 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v6 = v2;
            } else {
                sub_1455db994();
                v6 = a1->f0x128_32;
                v4 = f32_to_i64_trunc(*(float_u *)v3);
            }
            v5 = v2 - v4;
            v2 = v6;
        }
        if (v2 != v5) {
            a1->f0x128_32 = v5;
        }
        if (v5 == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
    }
    v7 = a1->f0x148_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v9 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
        if ((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 216) == -1) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

int32_t sub_14469b510(struct class_14665fc80 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14469b510_32 *v1;
    uint32_t v2;

    v1 = (struct s_14469b510_32 *)a1->f0x10_64;
    if (sub_140385050(a1->f0x130_32, 0xee846292, __noarg, ((void *)(a4))) == 0) {
        v2 = 1;
    } else {
        sub_143c7fb10(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_32, 0xee846292, 0x41000000, 0xc1000000, 0x208000, 0x503c54e9);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            *(uint128_t *)(((char *)(sub_1450f21c0(v1->f0x9c_32))) + 1136) = u128(0x3e8000003e800000, 0x3e8000003e800000);
            v2 = 0;
        }
    }
    return v2;
}

void sub_14469b5b0(struct class_14665fc80 *a1)
{
    if (a1->f0x1e0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    return;
}

void sub_14469b5d0(struct class_14665fc80 *a1)
{
    struct s_14469b5d0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14469b5d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        *(uint128_t *)(((char *)(sub_1450f21c0(v1->f0x9c_32))) + 1136) = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_14469b610(struct class_14665fc80 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (sub_140385050(a1->f0x130_32, 0x820fe9cb, __noarg, ((void *)(a4))) == 0) {
        v1 = 1;
    } else {
        sub_143c7fb10(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_32, 0x820fe9cb, *(uint32_u *)(g_14617fd58 + ((uint64_t)((a1->f0x178_8 & 1) == 0) << 2)), 0xc1000000, 0x200020, 0x503c54e9);
        sub_14469b820(a1);
        v1 = 0;
    }
    return v1;
}

void sub_14469b6a0(struct class_14665fc80 *a1)
{
    uint32_t v1, v2, v3, v4, v6;
    struct s_14469b6a0_35 *v5;

    v1 = a1->f0x128_32;
    if (v1 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = v1;
        } else {
            sub_1455db994();
            v2 = a1->f0x128_32;
        }
        v3 = f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772));
        a1->f0x128_32 = v2 - v3;
        if (v2 == v3) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
        }
    }
    if (a1->f0x1e0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    v4 = a1->f0x148_32;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
    if ((~v6 & v5->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
        if ((uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 216) == -1) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

int32_t sub_14469b790(struct class_14665fc80 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (sub_140385050(a1->f0x130_32, 0x5fbbb3ce, __noarg, ((void *)(a4))) == 0) {
        v1 = 1;
    } else {
        sub_143c7fb10(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_32, 0x5fbbb3ce, 0x41000000, 0xc1000000, 0x208000, 0x503c54e9);
        v1 = 0;
    }
    return v1;
}

void sub_14469b800(struct class_14665fc80 *a1)
{
    if (a1->f0x1e0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_14469b820(struct class_14665fc80 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v3, v5, v11, v16, v19, v20;
    struct s_14469b820_32 *v2;
    struct s_14469b820_33 *v4;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    void *v13, *v14;
    uint128_t v15;
    struct s_145224ba0_1 *v17;
    struct s_14469b820_34 *v18;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = a1->f0x148_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = a1->f0x160_32;
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v4, v14,   &xmm0);
            }
            if (v5 == 0) {
                v15 = 0xbf800000;
            } else {
                v15 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v5 * 0.001f), 0, 32);
            }
            v16 = a1->f0x148_32;
            if (v16 == 0x1ffff) {
                v17 = NULL;
            } else {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v19 = v16 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) != 0) {
                    v17 = NULL;
                } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                    v17 = NULL;
                } else {
                    v17 = (struct s_145224ba0_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
                }
            }
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v14))->ctor_2(v17, v15, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_14469b9b0(uint32_t a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_19 = 1;
        sub_140264ac0(v2, 0x7066e9f8, &local_19, a2);
        if (a3 != 0) {
            local_1a = 1;
            sub_140264ac0(v2, 0x3ee9b973, &local_1a, a2);
        }
    }
    return;
}
