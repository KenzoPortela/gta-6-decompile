#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f491d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/network/network_1412e4550.h"
#include "americas/src/sub_story/game/audio/audio_141347ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/scene/scene_14509fb10.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537c400.h"
#include "americas/src/sub_story/game/network/network_145579fe0.h"

void sub_140f491d0(struct s_140f491d0_0 *a1, struct s_140f491d0_1 *a2)
{
    struct s_140f491d0_32 *v1;
    uint64_t v2, v10, v20;
    uint32_t v3, v18, v19, v25;
    v256_t v4;
    uint128_t v5, v9, v30;
    float v6, v11, v15, v17;
    struct s_140f491d0_39 *v7;
    struct s_140f491d0_40 *v8;
    struct s_140f491d0_34 *v12;
    struct s_140f491d0_51 *v13;
    uint8_t v14, v21, v31;
    struct s_140f491d0_1 *v16;
    struct s_140f491d0_44 *v22;
    struct s_140f491d0_45 *v23;
    struct s_140f491d0_46 *v24;
    bool v26;
    struct s_140f491d0_48 *v27;
    struct s_140f491d0_49 *v28;
    struct s_140f491d0_50 *v29;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint128_t local_88;

    v1 = (struct s_140f491d0_32 *)sub_140f49720(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x8_64 + 688);
    local_98 = sub_140f49760(a1);
    v3 = v1->f0x3c_32;
    local_a0 = (uint64_t)v1;
    v4 = and256(v_shuffle64x4(zext256_64(v2), zext256_64(v2), 0, 0, 0, 0), *(v256_u *)&g_146181b80);
    local_8c = v3;
    v5 = v_eq64x2(trunc128_256(v4), 0);
    if (((uint8_t)v5 & 1) == 0 && local_98 != 0) {
        if (*(int32_u *)(local_a0 + 240) > -1) {
            v6 = 1.0f;
        } else {
            v7 = *(ptr_u *)(local_98 + 232);
            if ((((uint8_t)(v5 >> 64) | (v7 == NULL)) & 1) != 0) {
                v6 = 1.0f;
            } else {
                v8 = (struct s_140f491d0_40 *)sub_145162130(v7->f0x9c_32);
                if (v8 == NULL) {
                    v6 = 1.0f;
                } else {
                    v9 = v_eq64x2(extract128_256(v4, 128), 0);
                    if (((uint8_t)(v9 >> 64) & 1) == 0) {
                        if (v8->f0x2c_32 == 0) {
                            v6 = 0.0f;
                        } else {
                            v10 = 0;
                            v11 = 0.0f;
                            do {
                                v12 = *(ptr_u *)(v8->f0x30_64 + (v10 << 3));
                                v13 = (struct s_140f491d0_51 *)v12->f0xe0_64;
                                if ((uint8_t)sub_14509fb10(v12) == 0) {
                                    v14 = 0;
                                } else {
                                    v14 = (uint8_t)sub_144e8f2f0(v12->f0xe8_64, &g_149fd6430);
                                }
                                if ((int32_t)v13->f0xf0_32 < 0 || (v12->f0xf9_8 & 2) != 0) goto continue_b48;
                                if ((v14 | (uint8_t)sub_1452d02f0(v12)) == 1) {
                                    v11 = v11 + v13->f0x2c_f32;
                                }
                            continue_b48:
                                v10 = v10 + 1;
                            } while (v10 < v8->f0x2c_32);
                            v6 = v11;
                        }
                    } else {
                        v6 = 1.0f;
                    }
                    if (((uint8_t)v9 & 1) == 0) {
                        sub_145579fe0(&local_88, v8);
                        local_8c = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(local_88, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                    }
                }
            }
        }
    } else {
        v6 = 1.0f;
    }
    if (((uint32_t)v2 & 0x600000) != 0) {
        if (local_98 == 0) {
            v15 = a2->f0x2c_f32;
            v16 = (struct s_140f491d0_1 *)local_a0;
        } else {
            if ((uint8_t)sub_1452d02f0(local_98) == 0) {
                v17 = 0.0f;
                goto L_b19;
            }
            v15 = as_f32((uint32_t)sub_14004bd60(*(uint32_u *)(local_98 + 188))) * v6;
            if (((uint8_t)(v_eq64x2(extract128_256(v4, 128), 0) >> 64) & 1) == 0) {
                v15 = v15 * *(float_u *)(local_a0 + 44);
            }
            v16 = a2;
        }
        v17 = v15 * v16->f0x2c_f32;
    L_b19:
        a2->f0x2c_f32 = v17;
    }
    if (((uint8_t)v_eq64x2(extract128_256(v4, 128), 0) & 1) == 0) {
        v18 = a2->f0x3c_32;
        v19 = local_8c;
        a2->f0x3c_32 = (((((v18 >> 24) * (v19 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v18 >> 16) & 0xff) * ((v19 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v18 & 0xff) * (v19 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v18 >> 8) & 0xff) * ((v19 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
    }
    v20 = *(uint64_u *)(a1->f0x8_64 + 688);
    if ((v20 >> 16) & 1) {
        v21 = *(uint8_t *)(local_a0 + 285);
        if (v21 == a2->f0x11d_8) {
            a2->f0xc0_16 = *(uint16_u *)(local_a0 + 192);
            if ((uint8_t)sub_14537c400(v21) != 0) {
                a2->f0xc2_16 = *(uint16_u *)(local_a0 + 194);
            }
        }
    }
    if ((v20 >> 55) & 1) {
        sub_1412e4550(a1);
        v20 = *(uint64_u *)(a1->f0x8_64 + 688);
    }
    if ((v20 >> 20) & 1) {
        v22 = (struct s_140f491d0_44 *)local_a0;
        a2->f0x98_32 = a2->f0x98_32 | (v22->f0x98_32 & 0xfffbffff);
        a2->f0xf0_32 = a2->f0xf0_32 | v22->f0xf0_32;
        sub_141347ce0(v20, (void *)a2 + 152, (void *)a2 + 240);
        v20 = *(uint64_u *)(a1->f0x8_64 + 688);
    }
    v23 = (struct s_140f491d0_45 *)local_a0;
    if ((int16_t)v20 > -1) {
        return;
    }
    a2->f0x68_64 = v23->f0x68_64;
    v24 = (struct s_140f491d0_46 *)sub_140f49760(a1);
    v25 = a1->f0x31c_32;
    v26 = ((uint8_t)v25 & 7) == 0;
    if (v24 == NULL) {
        return;
    }
    if ((v26 | ((a1->f0x318_8 & 4) >> 2)) == 0) {
        return;
    }
    if (v24->f0xe8_64 == 0) {
        return;
    }
    a1->f0x31c_32 = (v25 & 0xfffffff8) + 1;
    v27 = (struct s_140f491d0_48 *)sub_14509f480(*(uint32_u *)(v24->f0xe8_64 + 156));
    v28 = (struct s_140f491d0_49 *)local_a0;
    if (v27 == NULL) {
        return;
    }
    v29 = (struct s_140f491d0_50 *)sub_144e9db80(v27->f0x14_32, v27->f0x18_64, v28->f0xa0_32);
    if (v29 != NULL) {
        a2->f0x68_64 = *(uint64_u *)v29->f0x0_64;
        __unknown("unlifted vcvtps2ph",   v29->f0x10_32,   &v30);
        a2->f0x6c_16 = v30;
        v31 = v29->f0x27_8 & 8;
        a1->f0x318_8 = (a1->f0x318_8 & 0xfb) | (v31 >> 1);
        if (v31 != 0) {
            a1->f0x380_32 = v29->f0xc_32;
        }
        a1->f0x31c_32 = (a1->f0x31c_32 & 0xfffffff8) | 2;
    }
    return;
}

void *sub_140f49720(struct s_140f49720_0 *a1)
{
    struct s_140f49720_32 *v1;
    void *v2;

    v1 = (struct s_140f49720_32 *)sub_140f49760(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0xe0_64;
        if (v2 != NULL) {
            return v2;
        }
    } else if (a1->f0x304_32 == 0x1ffff) {
        return NULL;
    }
    return (void *)a1->f0x308_64;
}
