#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a575c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_142134fa0.h"
#include "americas/src/sub_story/game/peds/peds_143a57400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145764740.h"

int32_t class_146525a60::vf27(uint64_t a2, uint64_t a3, uint32_t a4)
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
                    return sub_143a57c30(this, a2, a3, a4);
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                return sub_143a579e0(this);
            }
            if ((uint32_t)a2 != 0) {
                return 1;
            }
            if ((uint32_t)a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if ((uint32_t)a3 == 1) {
                return sub_143a57840(this);
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_143a57650(this);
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

void sub_143a57650(struct class_146525a60 *a1)
{
    uint32_t v1, v6, v7, v8, v11, v12;
    struct s_143a57650_34 *v2;
    uint64_t v3, v5;
    struct s_143a57650_37 *v4;
    uint8_t v9;
    struct s_143a57650_36 *v10;
    uint128_t v13, v14;
    uint8_t local_240[24];
    uint8_t local_228[392];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[64];
    v2 = (struct s_143a57650_34 *)a1->f0x100_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v2) {
        if (v2 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v2->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_228[64] = v8;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    v12 = *(int8_t *)(sub_144eb3780(v2->f0x9c_32) + 64);
    if (*(uint32_u *)&local_228[136] != v12) {
        *(uint32_u *)&local_228[136] = v12;
    }
    *(uint32_u *)local_240 = 32;
    *(uint32_u *)&local_240[20] = 0;
    v13 = *(uint64_u *)&local_228[200];
    *(uint128_u *)&local_240[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_240[16] ^ v13) | (*(uint128_u *)local_240 ^ *(uint128_u *)&local_228[184])) != 0) {
        v14 = *(uint128_u *)local_240;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_240[16];
        *(uint128_u *)&local_228[184] = v14;
    }
    *(uint32_u *)&local_228[388] = 0;
    *(uint32_u *)&local_228[308] = 0x3f800000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

int32_t sub_143a57840(struct class_146525a60 *a1)
{
    struct s_143a57840_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v10, v11;
    float v6, v7;
    uint32_t v8;
    struct s_143a57840_34 *v9;
    struct s_143a57840_35 *v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        v1 = (struct s_143a57840_32 *)a1->f0x100_64;
        v2 = (void *)a1->f0x10_64;
        if (((v2 == NULL) | (v1 == NULL)) != 0) {
            return 1;
        }
        local_78 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_78, &local_48);
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, &local_58);
        v3 = v_fsub32x4(local_48, local_58);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = *(float_u *)&g_1491ad854;
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (v7 > v6 * v6) {
            return 1;
        }
        v8 = v1->f0x9c_32;
        if (*(uint8_t *)(sub_144eb3780(v8) + 65) != 0 && *(uint8_t *)&g_1491ad85c != 1) {
            return 1;
        }
        if (a1->f0x68_32 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_143a57840_34 *)a1->f0x20_64;
        }
        if (!(*(float_u *)&g_1491ad858 > v7)) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v8))), &local_68);
            v10 = local_68;
            v11 = v_fmul32x4(v10, v10);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1.0f) {
                return 1;
            }
        } else {
            if (v9 == NULL) {
                return 0;
            }
            if ((v9->f0xd0_32 & 0x7ff) == 157 && v9->f0x68_32 != 0) {
                v12 = (struct s_143a57840_35 *)v9->f0x20_64;
                if (v12 != NULL && (v12->f0xd0_32 & 0x7ff) == 185) {
                    sub_145764740(((struct s_145764740_0 *)(v12)), 2.0f);
                }
            }
        }
    }
    return 0;
}

int32_t sub_143a579e0(struct class_146525a60 *a1)
{
    struct s_14501bf10_0 *v1;
    struct s_143a579e0_34 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint64_t local_190;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14501bf10_0 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return 1;
    }
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    *(uint32_u *)&local_188[64] = 0x100014;
    *(uint32_u *)&local_188[212] = 0x42700000;
    local_190 = sub_142134fa0(*(uint8_t *)(a1->f0x100_64 + 250), ((struct s_140fdecc0_1 *)(local_188)));
    sub_1412129f0(((struct s_1400016d0_33 *)(a1->f0x100_64)), &local_190);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x100_64)), 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return 0;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

int32_t sub_143a57c30(struct class_146525a60 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_14501bf10_0 *v1;
    uint32_t v2;
    struct s_143a57c30_33 *v3;

    v1 = (struct s_14501bf10_0 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        v2 = 1;
    } else if ((a1->f0xca_8 & 1) != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_143a57c30_33 *)a1->f0x100_64;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v2 = (uint8_t)sub_140c3d4e0(v3->f0x9c_32, 0xffffffff, 0, (a4 & 0xffffffffffffff00) | 1);
        }
    }
    return v2;
}
