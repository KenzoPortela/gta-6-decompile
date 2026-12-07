#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/frontend/frontend_14067afb0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/physics/physics_140bfde80.h"
#include "americas/src/sub_story/game/physics/physics_140bfe120.h"
#include "americas/src/sub_story/game/physics/physics_140bfe200.h"
#include "americas/src/sub_story/game/scene/scene_141fe52e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c10.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba780.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba880.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_145d17b40.h"

uint64_t sub_140bfd4b0(struct s_140bfd4b0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6, *v7;

    v1 = sub_140bfd550(((struct s_1404dd080_0 *)(a1->f0x10_64)), 0);
    v2 = a1->f0xe4_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (uint64_t)a1 + v4 + 232;
        v6 = *(ptr_u *)v5;
        v1 = VCALL(v6, 18)(v6);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v7 = *(ptr_u *)v5;
            v1 = VCALL(v7, 19)(v7);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return v1;
}

int8_t class_146396d00::vf18()
{
    if (__builtin_expect(!!((this->f0x2be_8 & 0x3c) != 0), 1)) {
        return 1;
    }
    return this->f0x2c8_32 != this->f0x2c4_32;
}

int8_t sub_140bfd540(struct s_140bfd540_0 *a1)
{
    return a1->f0x20_8 & 1;
}

uint64_t sub_140bfd550(struct s_140bfd550_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = *(uint32_u *)&g_14ab5d014;
    if (a2 == 0) {
        v3 = a1->f0x4c_32;
        if (((v3 != 0) & (v3 == v2)) != 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    }
    a1->f0x4c_32 = v2;
    sub_140bfd5b0(a1, __noarg, __noarg);
    sub_140bfd910(a1);
    a1->f0x48_32 = (uint32_t)sub_144e4ba80() | 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_140bfd5b0(struct s_140bfd5b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v8, v9, v10, v13, v14, v15, v19;
    struct s_140bfd5b0_32 *v3;
    uint8_t v4, v6, v18;
    uint64_t v7, v11, v16;
    void *v12, *v17;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = a1->f0x8_32;
    v3 = ((struct s_140bfd5b0_32 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(v2 - (v2 < v1 ? 0 : v1)) << 3))));
    VCALL(v3, 4)(v3, a1->f0x40_8, 1, 0, 0, a1->f0x48_32);
    if (__builtin_expect(!!(v3->f0xec_32 - 5 > 1), 1)) {
        v4 = 0;
    } else {
        v5 = v3->f0x8_32;
        if (a1->f0x44_32 != v5) {
            a1->f0x44_32 = v5;
            if (a1->f0x40_8 != 0) {
                v4 = 0;
            } else {
                v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 14))(v3);
            }
        } else {
            v4 = 0;
        }
    }
    if (a1->f0x40_8 != 0) {
        v6 = 0;
    } else {
        v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 15))(v3);
    }
    if (__builtin_expect(!!(a1->f0x4_32 <= 1), 1)) {
        return;
    }
    v7 = 1;
    do {
        v8 = a1->f0x8_32;
        v9 = a1->f0x0_32;
        v10 = v7 + v8;
        v11 = v8 - (v10 < v9 ? 0 : v9) + (uint32_t)v7;
        v12 = *(ptr_u *)(a1->f0x10_64 + (v11 << 3));
        if (__builtin_expect(!!(a1->f0x40_8 == 0 && (v6 & 1) == 0), 0)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v12, 14))(v12, v11, v10)   != 0), 0)) {
                v6 = 1;
            } else {
                v13 = a1->f0x8_32;
                v14 = a1->f0x0_32;
                v15 = v7 + v13 - 1;
                v16 = v13 - (v15 < v14 ? 0 : v14);
                v17 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)(v7 + v16 - 1) << 3));
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v17, 14))(v17, v16, v15)   != 0), 0)) {
                    v6 = 1;
                }
            }
        }
        v18 = a1->f0x40_8;
        VCALL(v12, 4)(v12, v18 & 1, 1, ~v18 & v6 & 1, v4, a1->f0x48_32);
        if (((a1->f0x40_8 | v6) & 1) == 0) {
            v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v12, 15))(v12)   != 0 ? 1 : (uint32_t)v6;
        }
        v19 = (uint32_t)v7 + 1;
        v7 = v19;
    } while (v19 < a1->f0x4_32);
    return;
}

int8_t class_146393bb0::vf15()
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(this->f0xec_32 != 3), 1)) {
        return 0;
    }
    v1 = movemask64x2(v_eq64x2(v_zext32to64x2(this->f0xcc_64), v_zext32to64x2(*(uint64_u *)&g_149853dc0)));
    if ((v1 & 1) != 0 && v1 >> 1 != 0 && this->f0xd4_32 == *(uint32_u *)&g_149853dc8) {
        v2 = this->f0xd8_32;
        if (v2 == *(uint32_u *)&g_149853dcc) {
            if (this->f0xc_32 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t class_146394710::vf14()
{
    return this->f0x179_8;
}

uint64_t class_146394710::vf15()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x16c_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)this->f0x170_64;
        v3 = ((uint64_t)v1 << 3) - 8;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            v6 = VCALL(v5, 15)(v5);
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            if (v3 == v4) {
                return v6;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}

void class_146393bb0::vf4(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    int32_t v2, v3;
    uint64_t v4;
    void *v5;

    v1 = a5;
    sub_142eb5c10(((struct class_1463943d0 *)(this)), a6, a4);
    if (__builtin_expect(!!(((v1 ^ 1) | (uint8_t)a2) != 0), 1)) {
        if (((a4 ^ 1) | (uint8_t)a2) != 1) {
            return;
        }
        v2 = this->f0xec_32;
        if (v2 - 1 > 1) {
            v3 = v2;
        } else {
            if (__builtin_expect(!!(v2 == 1 && (this->f0x14c_8 & 8) != 0), 1)) {
                this->vt->vf23__purecall(this);
            }
            this->sub_142eba7c0();
            v3 = this->f0xec_32;
        }
        if (v3 == 4) {
            this->sub_142eba880((uint8_t)a2, a3);
            v3 = this->f0xec_32;
        }
        if (v3 != 3) {
            this->sub_140bfde80();
            this->sub_140bfe120(a2); return;
        }
        v4 = sub_142eba780(((struct class_1463943d0 *)(this)));
        v5 = (void *)(uint64_t)this->vt;
        if ((uint8_t)v4 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))((struct class_146393bb0_vtbl *)v5)->vf25__purecall)(this)   != 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15)(this)   != 0) {
                    this->vt->vf24__purecall(this);
                }
            }
        } else {
            ((struct class_146393bb0_vtbl *)v5)->vf8(this);
        }
        this->sub_140bfde80();
        this->sub_140bfe120(a2); return;
    }
    if ((uint8_t)sub_141fe52e0(((struct class_1463943d0 *)(this))) != 0) {
        this->vt->vf7(this); return;
    }
    return;
}

void sub_140bfd910(struct s_140bfd910_0 *a1)
{
    uint64_t rdi;
    int64_t v1, v5, v7;
    void *v2, *v9, *v14, *v18, *v19, *v20, *v22;
    uint32_t v3, v4, v10, v11, v12, v13, v15, v16, v17, v21, v23, v24, v25, v26;
    struct s_140bfd910_32 *v6;
    uint8_t v8;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = (void *)((rdi & 0xffffffffffffff00) | a1->f0x40_8);
    do {
        v3 = a1->f0x0_32;
        v4 = a1->f0x8_32 + (uint32_t)v1;
        v5 = v4 - (v4 < v3 ? 0 : v3);
        v6 = ((struct s_140bfd910_32 *)(*(ptr_u *)(a1->f0x10_64 + (v5 << 3))));
        if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
            if (((uint8_t)(uint64_t)v2 & 1) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 14))(v6, v5)   != 0) break;
            }
        }
        v7 = VCALL(v6, 15)(v6);
        v8 = a1->f0x40_8;
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v8);
        if ((uint8_t)sub_140bfdab0(v6->f0xec_32, v6->f0xf0_32, v8) != 0) {
            if ((uint8_t)sub_140bfdc30(((struct s_140bfdc30_0 *)(v6))) != 0) {
                VCALL(v6, 9)(v6, __noarg, (uint32_t)(uint64_t)v2);
                v9 = (void *)v6->f0x50_64;
                sub_140bfdaf0(((struct class_146393bb0 *)(v6)), ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9));
                VCALL(v6, 3)(v6, 1);
                v10 = a1->f0x8_32;
                v11 = a1->f0x0_32;
                v12 = v10 + v1;
                v13 = v12 - (v12 < v11 ? 0 : v11);
                if (__builtin_expect(!!(v10 != v13), 0)) {
                    v14 = (void *)a1->f0x10_64;
                    v2 = ((char *)(v14)) + ((uint64_t)v13 << 3);
                    v15 = a1->f0xc_32;
                    v16 = v15 != v13 ? a1->f0x4_32 - (uint32_t)v1 : 0;
                    if (v15 >= v13) {
                        v17 = v16;
                        v18 = v2;
                    } else {
                        v19 = ((char *)(v2)) + 8;
                        memmove(v2, v19, ((uint64_t)(((char *)(v14)) + ((uint64_t)v11 << 3) - (uint64_t)v19)));
                        v18 = (void *)a1->f0x10_64;
                        v20 = ((char *)(v18)) + ((uint64_t)a1->f0x0_32 << 3);
                        v21 = (uint32_t)(((uint64_t)v20 - (uint64_t)v2) >> 3);
                        if (v16 == v21) goto L_b21;
                        *(uint64_u *)(((char *)(v20)) - 8) = *(uint64_u *)v18;
                        v17 = v16 + ~v21;
                        v14 = (void *)a1->f0x10_64;
                    }
                    if (v17 != 0) {
                        v22 = ((char *)(v18)) + 8;
                        memmove(v18, v22, ((uint64_t)(((char *)(v14)) + ((uint64_t)a1->f0xc_32 << 3) - (uint64_t)v22)));
                    }
                L_b21:
                    v23 = a1->f0x0_32;
                    v24 = v23 + (uint64_t)a1->f0xc_32 - 1;
                    a1->f0xc_32 = v24 - (v24 >= v23 ? v23 : 0);
                } else {
                    v25 = v10 + 1;
                    a1->f0x8_32 = v25 - (v25 < v11 ? 0 : v11);
                }
                a1->f0x4_32 = a1->f0x4_32 - 1;
                v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x40_8);
                v1 = (uint32_t)v1 - 1;
            }
        }
        if (((uint8_t)(uint64_t)v2 & 1) == 0 && (uint8_t)v7 == 1) break;
        v26 = (uint32_t)v1 + 1;
        v1 = v26;
    } while (v26 < a1->f0x4_32);
    return;
}

int8_t sub_140bfdab0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140bfe200(a1, a2, a3);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (a1 - 5 < 2) & (a2 + 2 <= *(uint32_u *)&g_14ab5d014);
    }
    return v2;
}

void sub_140bfdaf0(struct s_140bfdaf0_0 *a1, uint32_t a2)
{
    uint32_t local_18;
    uint32_t local_14;

    local_18 = a2;
    sub_140bfdc80(((struct s_14067afb0_0 *)(a1)));
    if (a2 != -1) {
        local_14 = a1->f0x8_32;
        sub_140bfdb30(&local_18, &local_14);
    }
    return;
}

void sub_140bfdb30(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v11, v12;
    void *v3, *v6, *v8, *v9;
    uint64_t v5, v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147ed1580)));
    v1 = *(uint32_u *)&g_147ed1574;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1580))); return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_147ed1578;
    v4 = v1;
    do {
        v5 = (uint64_t)v2 << 4;
        v6 = ((char *)(v3)) + v5;
        if (*(uint32_u *)v6 != *(uint32_u *)a1 || *(uint32_u *)(((char *)(v6)) + 4) != *(uint32_u *)a2) goto continue_b4;
        sub_145d17b40(((struct s_14007c4d0_32 *)(v6)));
        v7 = *(uint32_u *)&g_147ed1574;
        v3 = *(ptr_u *)&g_147ed1578;
        v8 = ((char *)(v3)) + v5;
        v9 = ((char *)(v8)) + 16;
        v10 = (uint64_t)v7 << 4;
        if ((uint64_t)v9 != (uint64_t)v3 + v10) {
            memmove(v8, v9, v10 - v5 - 16);
        }
        v11 = v7 - 1;
        *(uint32_u *)&g_147ed1574 = v11;
        v2 = v2 - 1;
        v4 = v11;
    continue_b4:
        v12 = v2 + 1;
        v2 = v12;
    } while (v2 < v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147ed1580))); return;
}

void class_146393bb0::vf9()
{
    if (__builtin_expect(!!(this->f0xec_32 - 7 < 0xfffffffe), 0)) {
        this->vt->vf8(this);
    }
    this->sub_140bfde80();
    this->sub_140bfe120((__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

int32_t sub_140bfdc30(struct s_140bfdc30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0xfc_32 == 0), 1)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((a1->f0x14d_8 & 2) != 0), 1)) {
            return v1;
        }
        v2 = a1->f0x8_32;
        if ((uint8_t)sub_144fa9750(v2) == 0) {
            if ((((v2 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v2)) != 1) {
                return v1;
            }
        }
    }
    return 0;
}

void sub_140bfdc80(struct s_140bfdc80_0 *a1)
{
    void *v1, *v3, *v4, *v7, *v8, *v11;
    uint32_t v2, v10;
    uint64_t v5, v6, v9, v12, v13, v14;

    v1 = (void *)a1->f0x100_64;
    v2 = a1->f0xfc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + 15;
        v4 = ((char *)(v1)) + 240;
        v5 = ((uint64_t)v2 << 8) + ((uint64_t)v2 << 3);
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            if (*(uint64_u *)v7 == 0) goto continue_b8;
            v8 = ((char *)(v7)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v3 + v6) & 0xfffffffffffffff0);
            }
            *(uint128_u *)v7 = 0;
            *(uint64_u *)v8 = 0;
        continue_b8:
            v6 = v6 + 264;
        } while (v5 != v6);
        v1 = (void *)a1->f0x100_64;
        v10 = a1->f0xfc_32;
        if (v10 != 0) {
            v11 = ((char *)(v1)) + 15;
            v12 = ((uint64_t)v10 << 8) + ((uint64_t)v10 << 3);
            v13 = 0;
            do {
                v14 = *(uint64_u *)(((char *)(v1)) + v13 + 256);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v11 + v13) & 0xfffffffffffffff0);
                }
                v13 = v13 + 264;
            } while (v12 != v13);
            v1 = (void *)a1->f0x100_64;
        }
    }
    a1->f0xfc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x100_64 = 0;
    a1->f0xf8_32 = 0;
    return;
}

void class_146394710::vf4(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;
    uint8_t local_41;

    v1 = a5;
    v2 = a6;
    local_41 = a3;
    v3 = this->f0x16c_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x170_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            sub_142eb5c10(((struct class_1463943d0 *)(*(uint64_u *)(((char *)(v4)) + v6))), v2, a4);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf4(a2, a3, a4, v1, v2);
    if (__builtin_expect(!!((((a4 | v1) ^ 1) | (uint8_t)a2) == 0), 1)) {
        return;
    }
    sub_142ec29a0(this);
    if (this->f0xec_32 == 4) {
        ((struct class_146393bb0 *)(this))->sub_142eba880((uint8_t)a2, a3);
    }
    ((struct class_146393bb0 *)(this))->sub_140bfde80();
    ((struct class_146393bb0 *)(this))->sub_140bfe120(a2); return;
}
