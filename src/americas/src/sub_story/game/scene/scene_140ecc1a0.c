#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecc1a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db50.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/peds/peds_140e441a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140ecc1a0(void)
{
    sub_140ecc1b0();
    return 1;
}

void sub_140ecc1b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    struct s_140ecc1b0_32 *v1;
    struct s_140ecc1b0_33 *v2;
    uint8_t v3, v37, v38;
    uint32_t v4, v6, v27;
    uint64_t v5, v7, v8, v9, v10, v11, v13, v16, v22, v26, v29, v32, v33, v35, v36;
    v256_t v12, v14, v15, v17, v18, v19, v21;
    uint128_t v20, v34;
    struct s_140ecc1b0_35 *v23;
    struct s_140ecc1b0_36 *v24;
    struct s_140ecc1b0_37 *v25;
    void *v28;
    struct s_140ecc1b0_39 *v30;
    struct s_140ecc1b0_40 *v31;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = *(ptr_u *)&g_149f148d8;
    if (v1 != NULL) {
        v2 = (struct s_140ecc1b0_33 *)v1->f0xc8_64;
        if (v2 == NULL) {
            *(uint8_t *)&g_149975a50 = 0;
            v3 = 0;
        } else {
            v4 = *(uint32_u *)&g_149e5813c;
            if (v4 - 1 > 29) {
                *(uint8_t *)&g_149975a50 = 0;
                v3 = 0;
            } else {
                v5 = sub_140e441a0(*(uint64_u *)(v2->f0x20_64 + 216), v4);
                if (((uint8_t)v5 & 3) == 0) {
                    *(uint8_t *)&g_149975a50 = 0;
                    v3 = 0;
                } else if ((v2->f0x3fc_8 & 4) == 0) {
                    *(uint8_t *)&g_149975a50 = 0;
                    v3 = 0;
                } else {
                    v6 = v2->f0x134_32;
                    *(uint32_u *)&local_98[20] = v5;
                    v7 = (((uint64_t)v6 << 2) + 15) & 0xfffffffffffffff0;
                    __chkstk();
                    v8 = (uint64_t)local_98 - v7;
                    __chkstk();
                    v9 = v8 - v7;
                    *(uint64_u *)&local_98[24] = v6;
                    if (v6 == 0) {
                        v10 = 0;
                    } else {
                        v11 = *(uint64_u *)&local_98[24];
                        v12 = concat256_128(ymm4h, xmm4);
                        v13 = (v11 + 7) & 0xfffffffffffffff8;
                        v14 = zext256_64(v11 - 1);
                        v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v16 = 0;
                        do {
                            v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v12, v12));
                            v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v16,   v8,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
                            __unknown("unlifted vpmaskmovd mem=rw",   v16,   v9,   0,   trunc128_256(v21),   0,   extract128_256(v21, 128));
                            v16 = v16 + 8;
                        } while (v13 != v16);
                        *(uint64_u *)&local_98[8] = *(int32_u *)&local_98[24];
                        v22 = 0;
                        do {
                            if (v22 > 255) {
                                v23 = NULL;
                            } else if ((int64_t)v22 >= *(int64_u *)&local_98[8]) {
                                v23 = NULL;
                            } else {
                                v23 = *(ptr_u *)(v2->f0x138_64 + (v22 << 3));
                            }
                            v24 = (struct s_140ecc1b0_36 *)v23->f0x60_64;
                            if (v24 != NULL) {
                                if (v24->f0x30_8 != 0) {
                                    v25 = (struct s_140ecc1b0_37 *)v23->f0x58_64;
                                    if (v25 != NULL && v25->f0x30_8 != 0) goto continue_b28;
                                }
                            }
                            v26 = *(uint64_u *)(v2->f0x190_64 + 152) + (v22 << 4);
                            v27 = *(uint32_u *)(v26 + 4);
                            if (v27 == 0) goto continue_b28;
                            v28 = *(ptr_u *)(v26 + 8);
                            v29 = 0;
                            do {
                                v30 = *(ptr_u *)(v28 + (v29 << 3));
                                if (v30 == NULL || v30->f0x30_8 != 4) goto continue_b27;
                                v31 = (struct s_140ecc1b0_40 *)sub_144fbbe70(v30->f0x9c_32);
                                if (v31 == NULL) goto continue_b27;
                                v32 = v22 << 2;
                                v33 = v8 + v32;
                                *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
                                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v31->f0x40_64 + 234),   &v34);
                                if (0.0f > as_f32((uint32_t)v34)) {
                                    v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                if (0.005f > as_f32((uint32_t)v34)) {
                                    v35 = v9 + v32;
                                    *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
                                }
                            continue_b27:
                                v29 = v29 + 1;
                            } while (v27 != v29);
                        continue_b28:
                            v22 = v22 + 1;
                        } while (v22 != *(uint64_u *)&local_98[24]);
                        v10 = 0;
                        while ((v36 = v10 << 2, *(uint32_u *)(v8 + v36) == *(uint32_u *)(v9 + v36))) {
                            v37 = *(uint32_u *)&local_98[20];
                            v10 = v10 + 1;
                            if (*(uint64_u *)&local_98[24] == v10) {
                                *(uint8_t *)&g_149975a50 = (v37 >> 1) & 1;
                                v3 = v37 & 1;
                                *(uint8_t *)&g_149975a51 = v3;
                                return;
                            }
                        }
                    }
                    if ((uint32_t)v10 != *(uint32_u *)&local_98[24]) {
                        *(uint8_t *)&g_149975a50 = 0;
                        v3 = 0;
                    } else {
                        v38 = *(uint32_u *)&local_98[20];
                        *(uint8_t *)&g_149975a50 = (v38 >> 1) & 1;
                        v3 = v38 & 1;
                    }
                }
            }
        }
    } else {
        *(uint8_t *)&g_149975a50 = 0;
        v3 = 0;
    }
    *(uint8_t *)&g_149975a51 = v3;
    return;
}
