#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b7d6b0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/network_1458005b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab5e0.h"

int32_t class_1465304f0::class_14652e0f0__vf1_off256(struct s_140c60c20_33 *a2)
{
    int32_t v1;
    void *v2, *v11, *v13;
    struct s_14534beb0_0 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10;
    struct s_144ef62d0_0 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint32_t v24;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x10_32;
    v2 = ((char *)((void *)this)) - 256;
    if (v1 > 258) {
        if ((uint32_t)(v1 - 259) < 2) {
            v3 = (struct s_14534beb0_0 *)this->f0x2c0_64;
            if (v3 != NULL) {
                v4 = ((uint64_t)(sub_14534beb0(v3)));
                if (v4 != 0) {
                    if (v4 == VCALL(a2, 57)(a2)) {
                        this->f0x8c8_32 = 8;
                    }
                }
            }
        } else {
            if (v1 != 548 && v1 != 697) {
                return 7;
            }
            if ((uint32_t)sub_144dc06c0(a2->f0x90_32) <= 1500) {
                v5 = VCALL(a2, 131)(a2);
                if (v5 == 0) {
                    local_108 = 0;
                } else {
                    local_a8 = *(uint128_t *)(v5 + 112);
                    sub_144dc3790(&local_a8, &local_108);
                }
                VCALL(a2, 59)(a2, local_88);
                sub_143b7da70(((struct class_14652e0f0 *)(v2)), local_88, &local_108);
            }
            VCALL(a2, 59)(a2, local_98);
            if ((uint8_t)sub_143b7dc70(((struct class_14652e0f0 *)(v2)), local_98) != 0) {
                return 532;
            }
        }
    } else {
        if (v1 < 114) {
            if (v1 == 24) {
                v6 = this->f0x720_64;
                if (((uint8_t)v6 & 1) != 0) {
                    return 7;
                }
                this->f0x720_64 = v6 | 1;
                return 7;
            }
            if (v1 != 40) {
                return 7;
            }
        } else {
            if (v1 == 114) {
                if ((uint32_t)sub_144dc06c0(a2->f0x90_32) > 1500) {
                    return 7;
                }
                v7 = VCALL(a2, 57)(a2);
                if (v7 == 0) {
                    local_e8 = 0;
                } else {
                    local_c8 = *(uint128_t *)(v7 + 112);
                    sub_144dc3790(&local_c8, &local_e8);
                }
                VCALL(a2, 59)(a2, local_68);
                v8 = (uint64_t)local_68;
                v9 = (uint64_t)&local_e8;
                sub_143b7da70(((struct class_14652e0f0 *)(v2)), ((void *)(v8)), ((void *)(v9)));
                return 7;
            }
            if (v1 != 160) {
                if (v1 != 161) {
                    return 7;
                }
                if ((uint32_t)sub_144dc06c0(a2->f0x90_32) > 1500) {
                    return 7;
                }
                v10 = VCALL(a2, 131)(a2);
                if (v10 == 0) {
                    local_f8 = 0;
                } else {
                    local_b8 = *(uint128_t *)(v10 + 112);
                    sub_144dc3790(&local_b8, &local_f8);
                }
                VCALL(a2, 59)(a2, local_78);
                v8 = (uint64_t)local_78;
                v9 = (uint64_t)&local_f8;
                sub_143b7da70(((struct class_14652e0f0 *)(v2)), ((void *)(v8)), ((void *)(v9)));
                return 7;
            }
        }
        v11 = ((char *)((void *)this)) - 240;
        v12 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(*(uint64_u *)v11 + 156));
        if ((uint8_t)sub_144ef62d0(v12, 0) == 0) {
            return 7;
        }
        v13 = ((char *)((void *)this)) + 880;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v13))) != 0) {
            local_d8 = *(uint128_t *)(*(uint64_u *)v11 + 112);
            sub_144dc3790(&local_d8, &local_38);
            sub_144fa06a0(((struct s_1401013c0_1 *)(v13)), &local_48);
            VCALL(a2, 72)(a2, &local_58);
            v14 = local_38;
            v15 = v_fsub32x4(local_48, v14);
            v16 = v_fsub32x4(local_58, v14);
            v17 = *(uint32_u *)&g_149298a70;
            v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), v_fmul32x4(v15, v16)), rsqrtps(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v24 = this->f0x738_32;
                if ((~v24 & 0x400020) != 0) {
                    this->f0x738_32 = v24 | 0x400020;
                }
            }
        }
    }
    return 7;
}

void sub_143b7da70(struct s_143b7da70_0 *a1, void *a2, void *a3)
{
    struct s_143b7da70_32 *v1;
    struct s_143b7da70_33 *v2;
    void *v3, *v8;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_143b7da70_32 *)a1->f0x3c0_64;
    if (v1 != NULL) {
        v2 = (struct s_143b7da70_33 *)sub_144ed0b20(v1->f0xc_32);
        if (v2 != NULL && (v2->f0x215_8 & 2) != 0 && (int32_t)v2->f0x208_32 <= 2) {
            return;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x240000) {
        v3 = ((char *)((void *)a1)) + 1136;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v3)), &local_d8);
            v4 = *(uint128_t *)a2;
            v5 = v_fsub32x4(local_d8, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (25.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
                v8 = (void *)a1->f0x10_64;
                v9 = *(uint128_t *)(((char *)(v8)) + 80);
                local_98 = *(uint128_t *)(((char *)(v8)) + 112);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                sub_144dc3790(&local_98, &local_78);
                v14 = v_fsub32x4(v4, local_78);
                local_e8 = *(uint128_t *)a2;
                v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v9, v14)), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_d8)), &local_e8);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f) || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
                    sub_1458ab5e0(a1, ((struct s_1401013c0_1 *)(&local_d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    return;
                }
                local_88 = *(uint128_t *)a3;
                sub_145338810(((struct s_1401013c0_1 *)(&local_d8)), &local_88);
                sub_1458ab5e0(a1, ((struct s_1401013c0_1 *)(&local_d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
                return;
            }
        }
    }
    local_e8 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_d8)), &local_e8);
    sub_1458ab5e0(a1, ((struct s_1401013c0_1 *)(&local_d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    return;
}

int8_t sub_143b7dc70(struct s_143b7dc70_0 *a1, void *a2)
{
    struct s_143b7dc70_33 *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = (struct s_143b7dc70_33 *)sub_144ef6110(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            if ((uint8_t)sub_14151e2a0(a1) != 0) {
                local_28 = *(uint128_t *)a2;
                v2 = sub_1458006e0(a1, &local_28);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}
