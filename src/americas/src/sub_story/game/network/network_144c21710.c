#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c21710.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/scene/scene_141b3aa40.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/task/ai_142dca6d0.h"
#include "americas/src/sub_story/game/network/network_143b4a6e0.h"
#include "americas/src/sub_story/game/camera/camera_144c213f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_144c21710(uint64_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = a8;
    v2 = a5;
    v3 = a6;
    local_90 = a7;
    sub_14192d3c0(local_70, &local_90, v1);
    local_88 = *(uint128_t *)a2;
    sub_144c217d0(a1, &local_88, 0, a3, a4, 0, v2, v3, local_58);
    v4 = *(uint64_u *)&local_70[16];
    sub_140d95680(local_58);
    if (*(uint64_u *)local_70 != 0) {
        sub_145171ef0(*(uint32_u *)&local_70[8]);
    }
    return v4;
}

void sub_144c217d0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t r12;
    uint128_t v1, v9, v38, v39;
    uint8_t v2, v5, v6, v34;
    struct s_1413a4ce0_0 *v3;
    uint32_t v4, v7, v10, v11, v13, v14, v15, v17, v19, v21, v23, v30, v31, v32, v35, v45, v47, v49;
    struct s_144c217d0_32 *v8;
    bool v12, v18, v20, v25, v29, v46, v51, v55;
    uint64_t v16, v33, v40, v42, v44;
    int64_t v22, v24, v26, v27, v28, v48, v50, v52, v53, v54;
    struct s_144c217d0_33 *v36;
    float v37;
    struct s_1413a4ce0_0 *v41;
    void *v43;
    uint8_t local_1e5[9];
    uint8_t local_1dc[12];
    uint8_t local_1cc[8];
    uint8_t local_1c4[28];
    uint32_t local_1a4;
    uint8_t local_1a0[17];
    uint8_t local_188[147];
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(uint128_t *)a2;
    v2 = a5;
    v3 = (struct s_1413a4ce0_0 *)a9;
    v4 = a8;
    v5 = a7;
    v6 = a6;
    *(uint64_u *)&local_1c4[20] = a1;
    v7 = (r12 & 0xffffffffffffff00) | v2;
    local_e8 = v1;
    if ((uint8_t)sub_141b3abf0(a1, &local_e8, (uint8_t)a4, v2) != 0) {
        *(uint32_u *)&local_1e5[1] = v4;
        *(ptr_u *)&local_1c4[12] = a2;
        *(ptr_u *)&local_1dc[4] = v3;
        *(uint32_u *)&local_1e5[5] = v7;
        v8 = *(ptr_u *)&g_14aae3868;
        v9 = insert128(insert128(insert128((uint128_t)v7, (uint8_t)a4, 32, 8), v6, 64, 8), v5, 96, 8);
        v10 = v8->f0x0_32;
        for (;;) {
            if ((v10 & 0x1ff0000) == 0) {
                v11 = atomic_cas32((uint64_t)v8, v10, v10 + 1);
                v12 = v10 == v11;
                if (v10 != v11) {
                    v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                    continue;
                }
                v13 = v8->f0x18_32;
                v14 = v8->f0x1c_32;
                sub_140323580(v8);
                if (v13 == v14) {
                    sub_143b4a6e0(v8);
                    v15 = v8->f0x0_32;
                    for (;;) {
                        v16 = v15;
                        if ((v15 & 0x1ff0000) == 0) {
                            v17 = atomic_cas32((uint64_t)v8, v15, v15 + 1);
                            v18 = v15 == v17;
                            if (v15 == v17) break;
                            v15 = v18 ? v16 : (uint64_t)v17;
                        } else {
                            v19 = atomic_cas32((uint64_t)v8, v15, v15 + 256);
                            v20 = v15 == v19;
                            if (v15 != v19) {
                                v15 = v20 ? v16 : (uint64_t)v19;
                                continue;
                            }
                            v21 = ((uint32_t)v8->f0x8_64 >> 7) & 0xffffff;
                            if (v21 != 0) {
                                v22 = v8->f0x8_64;
                                v23 = v21;
                                for (;;) {
                                    if (v22 < 4294967296) {
                                        pause();
                                        v22 = v8->f0x8_64;
                                    } else {
                                        v24 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                                        v25 = v22 == v24;
                                        v26 = v25 ? v22 : v24;
                                        if (v22 == v26) goto L_b39;
                                        v22 = v26;
                                    }
                                    if (v23 == 1) break;
                                    v23 = v23 - 1;
                                }
                            }
                            v27 = v8->f0x8_64;
                            do {
                                *(uint64_u *)local_188 = v27;
                                for (; v27 <= 4294967295; v27 = *(uint64_u *)local_188) {
                                    if ((uint8_t)sub_140006180((void *)v8 + 8, 1, local_188) != 0) goto L_b39;
                                }
                                v28 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                                v29 = v27 == v28;
                                v27 = v29 ? v27 : v28;
                            } while (*(uint64_u *)local_188 != (uint64_t)v27);
                        L_b39:
                            v15 = v16;
                        }
                    }
                    v30 = v8->f0x18_32;
                    v31 = v8->f0x1c_32;
                    sub_140323580(v8);
                    if (v30 == v31) {
                        v3 = *(ptr_u *)&local_1dc[4];
                        if ((uint8_t)sub_1413a4ce0(v3) != 0) {
                            return;
                        }
                        sub_1413a52c0(v3, 7); return;
                    }
                }
                sub_144f61e80(&local_1a4);
                v32 = local_1a4;
                v33 = *(uint64_u *)&local_1c4[20];
                v34 = *(uint32_u *)&local_1e5[5];
                *(uint8_t *)local_1cc = v34;
                *(uint32_u *)&local_1cc[4] = v32;
                *(uint32_u *)local_1c4 = (uint32_t)pshufb(v9, 0xc080400) & 0x1010101;
                *(uint32_u *)&local_1c4[4] = v32;
                *(uint8_t *)&local_1c4[8] = a3;
                sub_14086e840(local_188, v33, 5);
                v35 = *(uint32_u *)&local_1e5[1];
                *(uint8_t *)&local_188[64] = ((uint8_t)a4 ^ 1) << 1;
                *(uint32_u *)&local_188[100] = v35;
                *(uint8_t *)&local_188[145] = *(uint8_t *)&local_188[145] | 1;
                *(uint32_u *)&local_188[108] = v32;
                *(uint8_t *)&local_188[146] = ((uint8_t)a3 << 3) | (*(uint8_t *)&local_188[146] & 0xf6) | v34;
                v36 = *(ptr_u *)&local_1c4[12];
                v37 = v36->f0x8_f32;
                if (!(-200.0f >= v37)) {
                    v38 = (uint128_t)as_u32(v37);
                } else {
                    v38 = ((float (*)(FD_ANYARGS))sub_140fdba70)(v36->f0x0_32, v36->f0x4_32, 5);
                }
                v39 = *(uint128_t *)v36;
                *(ptr_u *)local_78 = local_1cc;
                *(ptr_u *)&local_78[8] = (void *)sub_144c21cd0;
                *(ptr_u *)&local_78[16] = (void *)sub_142dca6d0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                *(ptr_u *)local_98 = local_1e5;
                *(ptr_u *)&local_98[8] = (void *)sub_144c213f0;
                *(ptr_u *)&local_98[16] = (void *)sub_140004380;
                *(uint64_u *)local_188 = 0x3f800000;
                *(uint64_u *)&local_188[8] = 0;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                *(uint64_u *)&local_188[16] = 0x3f80000000000000;
                *(uint64_u *)&local_188[24] = 0;
                *(ptr_u *)local_b8 = local_1c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_144c21d50;
                *(ptr_u *)&local_b8[16] = (void *)sub_142c14400;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(uint64_u *)&local_188[32] = 0;
                *(uint64_u *)&local_188[40] = 0x3f800000;
                *(uint128_t *)&local_188[48] = v_shuffle32x4(v_shuffle32x4(v39, v38, 0, 1, 4, 3), v39, 0, 1, 2, 4);
                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                v40 = sub_141276fa0(local_188, local_b8, local_98, local_78, local_d8);
                v41 = *(ptr_u *)&local_1dc[4];
                *(uint32_u *)local_1dc = v40;
                if ((uint32_t)v40 == -1) {
                    if ((uint8_t)sub_1413a4ce0(v41) != 0) {
                        return;
                    }
                    sub_1413a52c0(v41, 7);
                    return;
                }
                sub_141dfada0((void *)v8 + 96, local_1a0, local_1dc);
                if (*(uint8_t *)&local_1a0[16] != 1) {
                    return;
                }
                v42 = *(uint64_u *)local_1a0 + (uint64_t)*(uint32_u *)&local_1a0[12] * 40;
                v43 = (void *)(v42 + 8);
                *(uint8_t *)(v42 + 16) = 0;
                *(uint64_u *)v43 = 0;
                *(uint128_u *)(v42 + 24) = 0;
                sub_14192d780(v43, v41);
                return;
            }
            v44 = v10;
            v45 = atomic_cas32((uint64_t)v8, v10, v10 + 256);
            v46 = v10 == v45;
            if (v10 != v45) {
                v10 = v46 ? v44 : (uint64_t)v45;
                continue;
            }
            v47 = ((uint32_t)v8->f0x8_64 >> 7) & 0xffffff;
            if (v47 != 0) {
                v48 = v8->f0x8_64;
                v49 = v47;
                for (;;) {
                    if (v48 < 4294967296) {
                        pause();
                        v48 = v8->f0x8_64;
                    } else {
                        v50 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                        v51 = v48 == v50;
                        v52 = v51 ? v48 : v50;
                        if (v48 == v52) goto L_b18;
                        v48 = v52;
                    }
                    if (v49 == 1) break;
                    v49 = v49 - 1;
                }
            }
            v53 = v8->f0x8_64;
            do {
                *(uint64_u *)local_188 = v53;
                for (; v53 <= 4294967295; v53 = *(uint64_u *)local_188) {
                    if ((uint8_t)sub_140006180((void *)v8 + 8, 1, local_188) != 0) goto L_b18;
                }
                v54 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                v55 = v53 == v54;
                v53 = v55 ? v53 : v54;
            } while (*(uint64_u *)local_188 != (uint64_t)v53);
        L_b18:
            v10 = v44;
        }
    }
    if ((uint8_t)sub_1413a4ce0(v3) != 0) {
        return;
    }
    sub_1413a52c0(v3, 7); return;
}

int8_t sub_144c21cd0(struct s_144c21cd0_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144c21cd0_32 *v3;
    void *v4;

    v1 = sub_1424a6400(*(uint64_u *)&g_14aae3868, (uint32_t)a2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a1->f0x0_8 != 1) {
        return 1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144c21cd0_32 *)sub_144f61f30(v2);
    if (v3 == NULL || v3->f0x344_8 == 7) {
        return 0;
    }
    if (*(uint64_u *)(sub_144f61f30(a1->f0x4_32) + 888) == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(sub_144f61f30(a1->f0x4_32) + 888);
    v1 = VCALL(v4, 29)(v4);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    return 0;
}

void sub_144c21d50(struct s_144c21d50_0 *a1, int32_t a2, struct s_144c21ef0_0 *a3)
{
    struct s_144c21d50_32 *v1;
    uint64_t v2, v7, v9, v10, v11, v12;
    void *v3, *v4, *v5, *v13, *v16;
    uint32_t v6, v8, v14, v17;
    uint8_t v15, v18;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = *(ptr_u *)&g_14aae3868;
    local_4c = a2;
    sub_141f7af30((void *)v1 + 96, local_48, &local_4c);
    v2 = *(uint32_u *)&local_48[12];
    v3 = *(ptr_u *)local_48;
    if (*(uint8_t *)&local_48[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    v5 = v3 + v2 * 40 + 8;
    *(uint128_t *)local_48 = 0;
    local_50 = a1->f0x4_32;
    if ((uint8_t)sub_144c21ef0(a3, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x0_8, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1_8, (__clobbered_r9 & 0xffffffffffffff00) | a1->f0x3_8, &local_50) != 0) {
        sub_1402a6520(a3, local_48, 2);
    }
    if ((uint8_t)sub_141f7b090(v5, local_48) == 0) {
        *(uint128_t *)local_48 = 0;
    }
    v6 = v1->f0x60_32;
    if (v6 == 0) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    v7 = a2;
    v8 = v6 - 1;
    v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
    v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v11 = v1->f0x68_64;
    v12 = ((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v8;
    v13 = (void *)(v11 + v12 * 40);
    v14 = *(uint32_u *)v13;
    v15 = v14 != -1;
    if (((v14 == (uint32_t)a2) | (v14 == -1)) == 0) {
        v16 = (void *)(v11 + 40);
        for (;;) {
            v12 = ((uint32_t)(((uint64_t)v16 + v12 * 40 - v11) >> 3) * 0xcccccccd) & v8;
            v13 = (void *)(v11 + v12 * 40);
            v17 = *(uint32_u *)v13;
            v18 = v17 != -1;
            v15 = v18;
            if ((v18 & (v17 != (uint32_t)a2)) == 0) break;
        }
    }
    if (v15 != 0) {
        sub_141f7b580((void *)v1 + 96, v13);
    }
    return;
}

int32_t sub_144c21ef0(struct s_144c21ef0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v8;
    struct s_144c21ef0_32 *v2;
    void *v3, *v6, *v7;
    uint32_t v4;
    struct s_144c21ef0_33 *v5;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a3;
    a1->f0xec_32 = (a1->f0xec_32 & 0xfffffdff) | ((uint32_t)((uint8_t)a3 ^ 1) << 9);
    if ((a1->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14509c0b0(a1, *(uint32_u *)&g_14ab45df0, 0, 0);
        v2 = (struct s_144c21ef0_32 *)sub_144e29d40(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_14128acf0(v2, 1);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, local_48);
            VCALL(v2, 2)(v2, local_48);
        }
    }
    v3 = (void *)a5;
    if ((uint8_t)a4 != 0) {
        sub_141c8dc30(a1, 0);
    }
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        sub_14509ce30(a1, 0, 0, 0);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_144c21ef0_33 *)sub_144f61f30(v4);
    if (v5 == NULL || v5->f0x344_8 == 7) {
        sub_14509ce30(a1, 0, 0, 0);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    v6 = (void *)sub_144e3bfa0(a1);
    if (sub_144e8f430(v6, *(uint32_u *)&g_14aae383c) != 0) {
        sub_14509ce30(a1, 0, 0, 0);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)a2 != 0) {
        if (*(uint64_u *)(sub_144f61f30(*(uint32_u *)v3) + 888) == 0) {
            sub_141363ea0(a1, 0);
            return 0;
        }
        v7 = *(ptr_u *)(sub_144f61f30(*(uint32_u *)v3) + 888);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 29))(v7)   == 0) {
            sub_141363ea0(a1, 0);
            return 0;
        }
    }
    v8 = *(uint64_u *)(sub_144f61f30(*(uint32_u *)v3) + 888);
    sub_140cb5900(a1, a2, v1, 0, v8, 0);
    sub_14509ce30(a1, 0, 0, 0);
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_144c22070(uint64_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t v1, v5;
    uint8_t v2, v3;
    uint32_t v4;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = a9;
    v2 = a5;
    v3 = a6;
    v4 = a7;
    local_90 = a8;
    sub_14192d3c0(local_78, &local_90, v1);
    local_88 = *(uint128_t *)a2;
    sub_144c217d0(a1, &local_88, (__clobbered_r8 & 0xffffffffffffff00) | 1, a3, a4, v2, v3, v4, local_60);
    v5 = *(uint64_u *)&local_78[16];
    sub_140d95680(local_60);
    if (*(uint64_u *)local_78 != 0) {
        sub_145171ef0(*(uint32_u *)&local_78[8]);
    }
    return v5;
}
