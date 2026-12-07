#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b14590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_140b482d0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_1438bbed0.h"
#include "americas/src/sub_story/game/audio/audio_1443b8de0.h"
#include "americas/src/sub_story/game/audio/audio_1443b96f0.h"
#include "americas/src/sub_story/game/peds/peds_144b06120.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1457f61f0.h"
#include "americas/src/sub_story/game/text/text_1458cde50.h"

int32_t class_1466d6b00::vf27(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 != 2) {
            if ((uint32_t)a2 == 1) {
                if ((uint32_t)a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if ((uint32_t)a3 == 1) {
                    sub_144b14860(this);
                } else {
                    if ((uint32_t)a3 != 0) {
                        return 0;
                    }
                    sub_144b14820(this);
                }
            } else {
                if ((uint32_t)a2 != 0) {
                    return 1;
                }
                if ((uint32_t)a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if ((uint32_t)a3 == 1) {
                    sub_144b14750(this, a2, a3, a4);
                } else {
                    if ((uint32_t)a3 != 0) {
                        return 0;
                    }
                    sub_144b14630(this);
                }
            }
            return 0;
        }
        if ((uint32_t)a3 == 1) {
            return 1;
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

float class_1466d6b00__vf140(void)
{
    return *(float_u *)&g_14a94bb88;
}

void *class_1466d6b00::vf142(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 528);
    return a2;
}

void sub_144b14630(struct class_1466d6b00 *a1)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v6;
    uint128_t v4;
    uint128_t local_3a8;
    uint8_t local_398[16];
    uint8_t local_388[832];

    v1 = (void *)sub_1443b96f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 6)(v1, local_388);
        sub_1451b9ca0(((char *)((void *)a1)) + 512, local_388);
        sub_1451b9ca0(((char *)((void *)a1)) + 480, ((char *)(v1)) + 784);
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(((char *)(v1)) + 96)));
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = *(uint32_u *)&g_14a94bb80;
    v4 = *(uint32_u *)&g_14a94bb90;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = (uint32_t)v5 & 0x7fff;
    local_3a8 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_398)));
    ((struct class_1465f6300 *)((struct class_1465f6300 *)local_388))->ctor(((struct s_140007b80_0 *)(local_398)), &local_3a8, v4, v6 < 0x3fff, v3);
    sub_1443b8de0(a1, ((struct class_1465f6300 *)(local_388)));
    return;
}

void sub_144b14750(struct class_1466d6b00 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144b14750_32 *v1;
    uint128_t v2, v5;
    struct s_144b14750_33 *v3;
    uint32_t v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b14750_32 *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = (struct s_144b14750_33 *)v1->f0x20_64;
    local_68 = v2;
    sub_144dc3790(&local_68, &local_48);
    v4 = v3->f0x264_32;
    local_78 = local_48;
    ((void (*)(FD_ANYARGS))sub_140b483d0)(v4, &local_78, __noarg, a4,   &v5);
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 225) == 0) {
        local_88 = v2;
        sub_144dc3790(&local_88, local_58);
        if (!(*(float_u *)&local_58[8] >= as_f32((uint32_t)v5) + 2.0f)) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

void sub_144b14820(struct class_1466d6b00 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    sub_1458cde50(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_18);
    sub_1414066e0(a1, 1.0f); return;
}

void sub_144b14860(struct class_1466d6b00 *a1)
{
    struct s_144b14860_32 *v1;
    struct s_144b14860_33 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v21;
    struct s_144b14860_34 *v13;
    uint32_t v19, v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b14860_32 *)a1->f0x10_64;
    v2 = (struct s_144b14860_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = *(float_u *)&g_14a94bb84;
    v2->f0x165c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < -20.0f), u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, v3)), 0, 32));
    v2->f0x1708_8 = v2->f0x1708_8 | 0x20;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_88 = v4;
    sub_144dc3790(&local_88, &local_68);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = local_68;
    v11 = (uint128_t)as_u32(*(float_u *)&g_14a94bb94 + *(float_u *)&g_14a94bb90);
    local_d8 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v13 = (struct s_144b14860_34 *)v1->f0x20_64;
    local_98 = v4;
    v14 = v_shuffle32x4(v10, v12, 0, 1, 6, 3);
    sub_144dc3790(&local_98, &local_e8);
    v15 = v_fsub32x4(v14, v12);
    v16 = *(uint32_u *)&g_14a94bb88;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v19 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
        sub_144ecf9b0(); return;
    }
    v20 = v13->f0x264_32;
    local_a8 = local_e8;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v20, &local_a8, __noarg, v10,   &v21);
    local_b8 = v4;
    sub_144dc3790(&local_b8, local_78);
    if (as_f32((uint32_t)v21) >= *(float_u *)&local_78[8]) {
        v19 = 2;
    } else {
        if (!(a1->f0xd4_f32 > 3.0f)) {
            sub_144ecf9b0(); return;
        }
        local_c8 = v14;
        if ((uint8_t)sub_1457f6320(&local_c8) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_1451b9ca0(((char *)((void *)a1)) + 480, &local_d8);
        v19 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
    sub_144ecf9b0(); return;
}

struct class_1466d6fc0 *class_1466d6fc0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d6fc0_vtbl *)((void *)&g_1466d6fc0));
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe6;
    if ((*(uint8_t *)&g_14a95502c & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x4000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x4000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x4000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

struct class_1466d6fc0 *class_1466d6fc0__vf4(void)
{
    struct s_144b14b00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466d6fc0 *v10;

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
            v10 = ((struct class_1466d6fc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466d6fc0 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466d6fc0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b070d0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438bc0c0(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144b14c30(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b14c30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b14c70(this);
            return 0;
        case 3:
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

void sub_144b14c30(struct class_1466d6fc0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    sub_144ecf9b0(); return;
}

void sub_144b14c70(struct class_1466d6fc0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    uint128_t v2;
    struct s_144b14c70_32 *v3;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint128_t local_38;

    v1 = sub_1404a56a0(0xce7f7450);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_38 = v2;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v12))->ctor((uint32_t)v1, 0, 0, ((uint64_t)(&local_38)), 0x471c4000, 0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v12))->vf134(*(uint32_u *)&g_14a94bbac, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
