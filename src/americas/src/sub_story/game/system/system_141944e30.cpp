#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_141945380.h"
#include "americas/src/sub_story/game/task/ai_1449f1050.h"
#include "americas/src/sub_story/game/task/ai_1449f12c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1457e1390.h"

int32_t class_1466ae8a0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141944e30_32 *v1;
    uint32_t v2;

    v1 = (struct s_141944e30_32 *)this->f0x10_64;
    if (v1 == NULL || v1->f0xfa_8 != 1) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141944f50(this, v1);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1457e1390(this);
            return 0;
        }
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1419451b0(this, v1);
                return 0;
            }
            break;
        case 1:
            return 1;
        case 2:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449f12c0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449f1050(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1449f1ec0(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449f1940(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449f1570(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449f2210(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449f1f10(this);
            return 0;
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
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_141944f50(struct class_1466ae8a0 *a1, struct s_141944f50_1 *a2)
{
    struct s_141944f50_35 *v1;
    struct s_141944f50_36 *v2;
    struct s_141944f50_32 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_141944f50_33 *v5;
    uint32_t v6, v8;
    struct s_141944f50_34 *v7;
    uint128_t v9, v10, v11, v12;
    uint8_t local_58[16];
    uint64_t local_40;
    uint128_t local_38;

    if ((uint8_t)sub_141945150(a1, a2) != 0) {
        v1 = (struct s_141944f50_35 *)sub_144fe39f0(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v1->f0x90_64)), 556) == 0) {
                *(uint64_u *)local_58 = 0x753000000001;
                *(uint8_t *)&local_58[8] = 0;
                v2 = (struct s_141944f50_36 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_58)), 0);
                local_40 = (uint64_t)v2;
                v2->f0x280_32 = 0x3e99999a;
                sub_140379840(a2, &local_40);
            }
        }
    } else {
        if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            if ((uint8_t)sub_141945380(a1, a2) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            }
        }
        v3 = (struct s_141944f50_32 *)sub_144fe39f0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144f3ea40_0 *)v3->f0x78_64;
            v5 = (struct s_141944f50_33 *)sub_1408a3b20(v4, 462);
            if (v5 != NULL) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v6 = v5->f0x140_32;
                if (!((v6 >> 17) & 1)) {
                    v5->f0x140_32 = v6 | 0x20000;
                }
            }
            v7 = (struct s_141944f50_34 *)sub_1408a3b20(v4, 516);
            if (v7 != NULL) {
                v8 = v7->f0x140_32;
                if (!((v8 >> 17) & 1)) {
                    v7->f0x140_32 = v8 | 0x20000;
                }
                v7->f0x338_8 = v7->f0x338_8 | 8;
            }
        }
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 688);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        }
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, local_58);
        v10 = v_fsub32x4(v9, *(uint128_u *)local_58);
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x461c4000461c4000, 0x461c4000461c4000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((uint8_t)sub_141945380(a1, a2) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
            }
        }
    }
    return;
}

int8_t sub_141945150(struct class_1466ae8a0 *a1, struct s_141945150_1 *a2)
{
    struct s_141945150_32 *v1;
    struct s_144ec3c60_0 *v2;
    struct s_141945150_33 *v3;
    uint128_t local_28;

    v1 = (struct s_141945150_32 *)sub_144f855e0(a2->f0x9c_32);
    if (v1 != NULL && v1->f0x1e0_8 == 31) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        v2 = (struct s_144ec3c60_0 *)sub_140f3a890(&local_28);
        if (v2 != NULL) {
            v3 = (struct s_141945150_33 *)sub_144ec3c60(v2, a2);
            if (v3 != NULL) {
                return v3->f0x28_8;
            }
        }
    }
    return 0;
}

void sub_1419451b0(struct class_1466ae8a0 *a1, struct s_1419451b0_1 *a2)
{
    void *v1, *v2, *v21;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    bool v19, v20;
    uint64_t v22;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_1453e5ef0(a1, 0.0);
    v1 = (void *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v2 = ((char *)((void *)a1)) + 608;
    v3 = *(uint128_t *)v2;
    v4 = v_fsub32x4(v3, local_78);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
    v13 = v_fmul32x4(v_fmul32x4(v5, *(uint128_u *)(((char *)(v1)) + 80)), v12);
    VCALL(a2, 138)(a2, &local_88, 0, v12);
    v14 = *(uint128_t *)v2;
    v15 = local_88;
    local_b8 = v5;
    local_a8 = v14;
    local_c8 = v15;
    v16 = sub_14516af60(&local_a8, &local_b8, &local_c8);
    v17 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = (v_fcmp_uge32x4(u128(0x3f7ae1483f7ae148, 0x3f7ae1483f7ae148), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v20 = 10.0f >= as_f32((uint32_t)v16);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 100.0f) {
        if ((v20 & v19) == 0) {
            v21 = (void *)a1->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 144))(v21, 1, &local_c8)   == 0) {
                if ((uint8_t)sub_141945380(a1, a2) != 0) {
                    v22 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
                }
                return;
            }
        }
    }
    if ((uint8_t)sub_141945380(a1, a2) == 0) {
        return;
    }
    v22 = 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v22);
    return;
}
