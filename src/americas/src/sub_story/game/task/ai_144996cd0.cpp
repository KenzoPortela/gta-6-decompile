#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144996cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/scene/scene_142e47b10.h"
#include "americas/src/sub_story/game/task/ai_144996bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

int32_t class_1466c6b40::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144996cd0_32 *v2;

    if (a2 >= 0) {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            v2 = (struct s_144996cd0_32 *)this->f0x10_64;
            if (a3 == 1) {
                return this->sub_144997140(v2);
            }
            if (a3 != 0) {
                return 0;
            }
            this->sub_144996d40(v2->f0x9c_32);
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1466c6b40::sub_144996d40(uint32_t a2)
{
    struct s_144996d40_32 *v1;
    struct s_144996d40_33 *v2;
    void *v3, *v9, *v28, *v29;
    uint32_t v4, v5, v12, v14, v16, v18, v26;
    bool v6, v25;
    uint64_t v7, v8, v10, v21, v22, v23, v24, v27, v30, v31;
    uint128_t v11, v13, v15, v17, v19;
    struct s_144996d40_34 *v20;
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144996d40_32 *)sub_144e24670(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144996d40_33 *)v1->f0x700_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1730_8 != 1) {
        return;
    }
    v3 = (void *)sub_144d9c140(16, 128);
    v4 = v2->f0x15f0_32;
    v5 = v2->f0x15f4_32;
    *(ptr_u *)&local_1c8[8] = v3;
    *(uint32_u *)local_1c8 = 8;
    v6 = (int32_t)v5 >= (int32_t)(v4 - 1);
    if (v6) {
        v7 = 0;
    } else {
        *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)v2)) + (int64_t)(int32_t)v5 * 160 + 208);
        v7 = 1;
    }
    v8 = (int64_t)(int32_t)v5 * 160;
    v9 = ((char *)(v3)) + ((uint32_t)v7 << 4);
    *(uint128_t *)v9 = *(uint128_t *)(((char *)((void *)v2)) + v8 + 48);
    if ((int32_t)v5 < 1) {
        sub_144d9c130(((uint64_t)(v3)));
        return;
    }
    v10 = v8 + ((uint64_t)v2 + 16);
    *(uint128_t *)(((char *)(v9)) + 16) = *(uint128_t *)(v10 - 128);
    if (v5 == 1) {
        sub_144d9c130(((uint64_t)(v3)));
        return;
    }
    v11 = *(uint128_t *)(v10 - 288);
    v12 = v7 + 3;
    *(uint32_u *)&local_1c8[4] = v12;
    *(uint128_t *)(((char *)(v9)) + 32) = v11;
    if (v5 < 3) {
        if (v6) {
            sub_144d9c130(((uint64_t)(v3)));
            return;
        }
    } else {
        v13 = *(uint128_t *)(v10 - 448);
        v14 = v7 + 4;
        *(uint32_u *)&local_1c8[4] = v14;
        *(uint128_t *)(((char *)(v3)) + (v12 << 4)) = v13;
        if (v5 != 3) {
            v15 = *(uint128_t *)(v10 - 608);
            v16 = v7 + 5;
            *(uint32_u *)&local_1c8[4] = v16;
            *(uint128_t *)(((char *)(v3)) + (v14 << 4)) = v15;
            if (v5 >= 5) {
                v17 = *(uint128_t *)(v10 - 768);
                v18 = v7 + 6;
                *(uint32_u *)&local_1c8[4] = v18;
                *(uint128_t *)(((char *)(v3)) + (v16 << 4)) = v17;
                if (v5 != 5) {
                    v19 = *(uint128_t *)(v10 - 928);
                    *(uint32_u *)&local_1c8[4] = (uint32_t)v7 + 7;
                    *(uint128_t *)(((char *)(v3)) + (v18 << 4)) = v19;
                }
            }
        }
    }
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    *(uint32_u *)&local_198[64] = 0x104483;
    sub_142e47b10(((struct s_140054850_0 *)(local_1b8)), ((struct s_1400095e0_32 *)(local_1c8)));
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0x1fffe) break;
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
        v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
        v25 = v21 == v24;
        if (v21 == v24) {
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v29);
            }
            ((struct class_1466b6db0 *)((struct class_1466b6db0 *)v29))->ctor_2(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1407f8fb0_32 *)(local_1b8)), 1.0f, 41, 1, 1);
            sub_1453e5ef0(v29, 3.0f);
            sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v29)), 0);
            v30 = *(uint64_u *)&local_1b8[24];
            *(uint32_u *)&local_1b8[20] = 0;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            *(uint32_u *)&local_1b8[16] = 0;
            *(uint64_u *)&local_1b8[24] = 0;
            *(uint32_u *)&local_1b8[4] = 0;
            v31 = *(uint64_u *)&local_1b8[8];
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            v3 = *(ptr_u *)&local_1c8[8];
            if (v3 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v3)));
            return;
        }
        v21 = v25 ? v21 : v24;
    }
    __trap("bp");
}

int32_t class_1466c6b40::sub_144997140(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4;
    struct s_144997140_32 *v2;
    struct s_144997140_33 *v3;
    uint128_t v5;
    void *v6;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_144997140_32 *)sub_144e24670(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144997140_33 *)sub_144f58d30(v2->f0x130_32, v2->f0x1d0_64);
        if (v3 != NULL) {
            if ((uint8_t)sub_144a662e0(((struct s_140001440_32 *)(v3->f0x8_64)), *(uint32_u *)(v3->f0x48_64 + 136)) != 0) {
                v4 = 1;
                goto L_b5;
            }
        }
    }
    sub_144fe3300(a2, &local_4c, local_50);
    VCALL(a2, 138)(a2, &local_38, 0);
    v5 = local_4c;
    v6 = *(ptr_u *)&g_14a9e88c0;
    local_48 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(((char *)((void *)a2)) + 64)), v_shuffle32x4(v5, v5, 0, 0, 0, 0), local_38);
    v4 = ~(uint32_t)sub_14000bf60(v6, this->f0x288_32, this->f0x284_32, &local_48, 0, 0) >> 31;
L_b5:
    if (this->f0x68_32 == 0 || this->f0x20_64 == 0) {
        v1 = 1;
    } else {
        v1 = (this->f0xca_8 & 1) == 0 ? v4 : 1;
    }
    sub_144ecf9b0();
    return v1;
}
