#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b7ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/peds/peds_142c83a60.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466a7370::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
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
                sub_142c83a60(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449b7b80(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1449b7e80(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449b7dd0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1449b8150(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449b7f40(this);
            return 0;
        case 4:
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

void sub_1449b7b80(struct class_1466a7370 *a1)
{
    uint32_t v1, v5;
    struct s_1449b7b80_32 *v2;
    struct s_1449b7b80_33 *v3;
    struct s_144ef62d0_0 *v4;
    uint8_t local_228[305];
    uint8_t local_e8[212];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_228))->ctor();
    *(ptr_u *)local_228 = (void *)&g_146714218;
    *(uint128_t *)&local_228[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_228[64] = v1;
    *(uint32_u *)&local_228[88] = 0;
    *(uint128_u *)&local_228[72] = 0;
    *(uint32_u *)&local_228[92] = a1->f0x15c_32;
    *(uint32_u *)&local_228[96] = 0;
    *(uint8_t *)&local_228[100] = 0;
    *(uint128_t *)&local_228[112] = 0;
    *(uint128_t *)&local_228[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_228[144] = 0;
    *(uint8_t *)&local_228[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_228[168] = 0;
    *(uint8_t *)&local_228[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_228[208] = 0;
    *(uint128_t *)&local_228[192] = 0;
    *(uint32_u *)&local_228[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_228[216] = 0;
    *(uint8_t *)&local_228[220] = 0;
    *(uint128_t *)&local_228[224] = 0;
    *(uint32_u *)&local_228[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_228[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_228[256] = 0;
    *(uint128_t *)&local_228[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_228[288] = 0;
    *(uint8_t *)&local_228[304] = a1->f0x230_8;
    if (v1 != 512) {
        *(uint32_u *)&local_228[64] = 512;
    }
    v2 = (struct s_1449b7b80_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_1449b7b80_33 *)sub_144eb3750(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144ef62d0_0 *)sub_144e59150(v3->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v4, 0) != 0) {
                v5 = *(uint32_u *)&local_228[64];
                if ((~v5 & 0x100014) != 0) {
                    *(uint32_u *)&local_228[64] = v5 | 0x100014;
                }
            }
        }
    }
    *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[40] = 0;
    *(ptr_u *)local_e8 = (void *)&g_146714220;
    *(uint32_u *)&local_228[92] = 0x41a00000;
    *(uint128_u *)&local_e8[48] = 0;
    *(uint32_u *)&local_e8[64] = 3;
    *(uint128_u *)&local_e8[72] = 0;
    *(uint32_u *)&local_e8[88] = 0;
    *(uint8_t *)&local_e8[100] = 0;
    *(uint128_u *)&local_e8[104] = 0;
    *(uint32_u *)&local_e8[120] = 0;
    *(uint8_t *)&local_e8[132] = 0;
    *(uint128_u *)&local_e8[136] = 0;
    *(uint32_u *)&local_e8[152] = 0;
    *(uint8_t *)&local_e8[164] = 0;
    *(uint128_u *)&local_e8[168] = 0;
    *(uint128_u *)&local_e8[192] = 0;
    *(uint32_u *)&local_e8[208] = 3;
    *(uint64_u *)&local_e8[124] = 0xbf800000;
    *(uint64_u *)&local_e8[156] = 0x40800000;
    *(uint8_t *)&local_e8[184] = 1;
    *(uint64_u *)&local_e8[92] = 0x41a00000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(*(uint8_t *)(a1->f0x10_64 + 250), ((struct s_140fdecc0_1 *)(local_228)), ((struct class_146714220 *)(local_e8))))), 0);
    return;
}

void sub_1449b7dd0(struct class_1466a7370 *a1)
{
    struct s_1449b7dd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v10))->ctor(8);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449b7e80(struct class_1466a7370 *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_38);
    v1 = local_38;
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(local_48, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x4461000044610000, 0x4461000044610000), v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = 1;
    } else {
        if ((v_fcmp_uge32x4(v5, u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v6 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6); return;
}

void sub_1449b7f40(struct class_1466a7370 *a1)
{
    uint32_t v1, v5, v12;
    struct s_1449b7f40_32 *v2;
    struct s_1449b7f40_33 *v3;
    struct s_144ef62d0_0 *v4;
    struct s_1449b7f40_34 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    void *v14, *v15;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    if (v1 != 0x10200) {
        *(uint32_u *)&local_158[64] = 0x10200;
    }
    v2 = (struct s_1449b7f40_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (struct s_1449b7f40_33 *)sub_144eb3750(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144ef62d0_0 *)sub_144e59150(v3->f0x9c_32);
            if ((uint8_t)sub_144ef62d0(v4, 0) != 0) {
                v5 = *(uint32_u *)&local_158[64];
                if ((~v5 & 0x100014) != 0) {
                    *(uint32_u *)&local_158[64] = v5 | 0x100014;
                }
            }
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v15))->ctor(((struct s_140fdecc0_1 *)(local_158)), 0, 1.0f);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1449b8150(struct class_1466a7370 *a1)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_38);
    v1 = local_38;
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(local_48, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}
