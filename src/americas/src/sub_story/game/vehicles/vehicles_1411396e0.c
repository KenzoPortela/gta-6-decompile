#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411396e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f842d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425318d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425318f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edf20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1411396e0(void *a1, struct s_1411396e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1411396e0_34 *v1;
    struct s_1411396e0_35 *v2;
    uint32_t v3, v6, v9, v16, v21, v24, v27, v29, v42, v43, v46;
    struct s_1411396e0_36 *v4;
    uint64_t v5, v7, v8, v11, v13, v14, v15, v17, v18, v19, v31, v33, v34, v37, v39, v41, v48, v49, v50,
        v51, v54;
    struct s_1411396e0_38 *v10;
    struct s_1411396e0_41 *v12;
    struct s_1432edf20_1 *v20;
    struct s_1411396e0_44 *v22;
    struct s_1411396e0_45 *v23;
    struct s_140545e30_1 *v25, *v30;
    struct s_1411396e0_46 *v26;
    struct s_1411396e0_49 *v28;
    void *v32, *v35, *v36, *v38, *v45, *v47, *v52, *v53;
    struct s_1411396e0_47 *v40;
    struct s_1411396e0_39 *v44;
    uint8_t local_1f8[8];
    uint8_t local_1f0[24];
    uint8_t local_1d8[16];
    uint8_t local_1c8[64];
    uint8_t local_188[288];
    uint8_t local_68[32];

    v1 = (struct s_1411396e0_34 *)a7;
    v2 = (struct s_1411396e0_35 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v3 = (uint32_t)sub_1425318d0(v1->f0x28_32);
    v4 = (struct s_1411396e0_36 *)sub_1450ab0d0(v2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if (sub_141138160(a2, v4->f0x10_64) == 0) {
        return 0;
    }
    if (((v3 == 1) | (a3 != 2)) != 0) {
        v5 = v3;
        v6 = a3;
    } else {
        *(uint32_u *)local_1f8 = a3;
        *(uint64_u *)local_1c8 = 0x300000002;
        *(uint32_u *)&local_1c8[8] = 0;
        *(uint8_t *)&local_1c8[12] = 0;
        *(uint16_u *)&local_1c8[13] = 257;
        *(uint32_u *)&local_1c8[15] = 0;
        *(uint16_u *)&local_1c8[19] = 0;
        *(v256_u *)&local_1c8[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1c8[56] = local_188;
        *(uint32_u *)&local_1c8[48] = 4;
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        v7 = sub_1411380f0(v2, a2, local_68, local_1c8);
        *(uint32_u *)&local_1c8[52] = 0;
        v8 = *(uint64_u *)&local_1c8[56];
        if ((uint64_t)local_188 != v8 && v8 != 0) {
            sub_144d9c130(v8);
            v7 = (uint32_t)v7;
        }
        v1 = (struct s_1411396e0_34 *)a7;
        v5 = (uint8_t)sub_141a84eb0(*(uint64_u *)a1, a2, (uint32_t)v7, v1) != 0 ? 1 : v3;
        v6 = *(uint32_u *)local_1f8;
    }
    *(uint32_u *)local_1f0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = v5 - 1;
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v11 = v10->f0x1448_64;
    *(ptr_u *)local_1f8 = v10;
    if (v11 == 0) {
        *(uint32_u *)&local_1f0[4] = 0;
    }
    *(uint64_u *)&local_1f0[8] = 0;
    *(v256_u *)local_1c8 = *(v256_u *)v1;
    *(uint32_u *)&local_1c8[32] = v1->f0x20_32;
    *(uint32_u *)&local_1c8[44] = v1->f0x2c_32;
    *(uint64_u *)&local_1c8[36] = v1->f0x24_64;
    *(ptr_u *)&local_1c8[56] = local_188;
    *(uint64_u *)&local_1c8[48] = 4;
    if (v9 > 1) {
        v12 = (struct s_1411396e0_41 *)a8;
        *(uint64_u *)&local_1f0[16] = a4;
        v13 = a5;
        if (v12->f0x0_64 == 0 || v12->f0x8_64 == 0) {
            v14 = sub_144fc2ca0(*(uint32_u *)(a8 + 16));
            v12 = (struct s_1411396e0_41 *)a8;
            if ((uint8_t)v14 != 0) {
                v12->f0x10_64 = a2->f0x10_64;
                *(uint128_u *)v12 = *(uint128_u *)a2;
                v12->f0x164_32 = v1->f0x4_32;
                v12->f0x168_8 = v1->f0xf_8;
                v12->f0x169_8 = v1->f0x10_8;
                v12->f0x16a_8 = v1->f0x12_8;
                v15 = sub_141f842d0(*(uint64_u *)(*(uint64_u *)a1 + 8));
                v16 = *(uint32_u *)(a8 + 352);
                v12 = (struct s_1411396e0_41 *)a8;
                v12->f0x160_32 = (((-((uint32_t)v1->f0xe_8 ^ 1) ^ v16) & 0x10) | (((-(uint32_t)v1->f0x11_8 ^ v16) & 8) | (((-((uint32_t)v1->f0xd_8 ^ 1) ^ v16) & 4) | ((uint32_t)((uint8_t)v16 ^ (uint8_t)v15) & 1)))) ^ v16;
            }
        }
        v17 = v6;
        sub_141d86450(a1, local_1d8, a2, v17, v13, v12, v1->f0x2c_32);
        v18 = *(uint64_u *)local_1d8;
        v19 = *(uint64_u *)&local_1d8[8];
        *(uint64_u *)local_1f0 = v18;
        *(uint64_u *)&local_1f0[8] = v19;
        if ((uint32_t)v18 != 0) {
            v20 = (struct s_1432edf20_1 *)sub_144f3f020(v2->f0x9c_32);
            if (v20 != NULL) {
                sub_1432edf20(a8, v20, (uint32_t)v18);
            }
            v21 = *(uint64_u *)&local_1f0[16];
            sub_140534a00(a1, local_1c8, a2, v17, v21, local_1f0, (uint32_t)v5, 0);
            v22 = (struct s_1411396e0_44 *)sub_140532c90(*(uint64_u *)a1 + 88, a2, 0);
            if (v6 == 0 || (uint32_t)v18 == v22->f0x10_32) goto L_b11;
            v23 = (struct s_1411396e0_45 *)a8;
            v24 = v23->f0x1c_32;
            v25 = (struct s_140545e30_1 *)v23->f0x20_64;
            if ((uint8_t)sub_140545e30(v24, v25, a2) == 0) {
                v26 = (struct s_1411396e0_46 *)a8;
                if (v24 == v26->f0x18_32) {
                    v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                    if (v27 < 7) {
                        v28 = (struct s_1411396e0_49 *)a8;
                        v29 = v24;
                        v30 = (void *)v28 + 40;
                    } else {
                        v30 = (struct s_140545e30_1 *)sub_144d9c140(8, ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4));
                        v28 = (struct s_1411396e0_49 *)a8;
                        v29 = v28->f0x1c_32;
                        v25 = (struct s_140545e30_1 *)v28->f0x20_64;
                    }
                    if (v29 != 0) {
                        v31 = v29;
                        v32 = (void *)v25 + 16;
                        v33 = (v31 << 3) + (v31 << 4);
                        v34 = 0;
                        do {
                            v35 = (void *)v30 + v34;
                            if (v35 != NULL) {
                                v36 = v32 + v34;
                                *(uint128_u *)v35 = *(uint128_u *)(v36 - 16);
                                *(uint32_u *)(v35 + 16) = *(uint32_u *)v36;
                            }
                            v34 = v34 + 24;
                        } while (v33 != v34);
                        v28 = (struct s_1411396e0_49 *)a8;
                        v25 = (struct s_140545e30_1 *)v28->f0x20_64;
                    }
                    if (((v25 == NULL) | ((uint64_t)v28 + 40 == (uint64_t)v25)) == 0) {
                        sub_144d9c130(v25);
                    }
                    v26 = (struct s_1411396e0_46 *)a8;
                    v26->f0x20_64 = (uint64_t)v30;
                    v26->f0x18_32 = v27;
                    v37 = v26->f0x1c_32;
                    v25 = v30;
                    v21 = *(uint64_u *)&local_1f0[16];
                } else {
                    v37 = v24;
                }
                v26->f0x1c_32 = v37 + 1;
                if (v25 != NULL) {
                    v38 = (void *)v25 + (uint64_t)(uint32_t)v37 * 24;
                    *(uint128_u *)v38 = *(uint128_u *)a2;
                    *(uint32_u *)(v38 + 16) = a2->f0x10_32;
                }
            }
            v39 = sub_144f3f020(v2->f0x9c_32);
            if (v39 == 0) goto L_b11;
            if ((uint8_t)sub_1425318f0(a1, v39, local_1f0, local_1c8, a8, a7, 0) != 0) {
                if (v6 != 1) goto L_b11;
                if ((int32_t)v21 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v21 & 0x3f)) & 1) == 0) {
                    v40 = (struct s_1411396e0_47 *)&g_14ab6c948;
                } else {
                    v40 = (struct s_1411396e0_47 *)(*(uint64_u *)a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)v21 << 2)) * 40 + 136);
                }
                if ((uint8_t)sub_145315c50(v40->f0x8_64) == 0) goto L_b11;
                v41 = a7;
                *(uint32_u *)local_1d8 = v40->f0x10_32;
                if ((uint8_t)sub_1425318f0(a1, v39, local_1d8, local_1c8, a8, v41, 0) != 0) goto L_b11;
            }
        }
        v42 = 0;
        goto L_b47;
    }
    sub_140534a00(a1, local_1c8, a2, v6, a4, local_1f0, (uint32_t)v5, 0);
L_b11:
    v43 = *(uint32_u *)&local_1c8[52];
    v42 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v43 != 0) {
        v44 = (struct s_1411396e0_39 *)a6;
        v45 = *(ptr_u *)&local_1c8[56];
        v46 = v44->f0x34_32 + v43;
        if (v46 > v44->f0x30_32) {
            sub_142531d70((void *)v44 + 48, v46);
        }
        v47 = v45 + 64;
        v48 = *(uint64_u *)local_1f8 + 5192;
        v49 = (uint64_t)v44->f0x34_32 * 72 + v44->f0x38_64;
        v50 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 6);
        v51 = 0;
        do {
            v52 = (void *)(v49 + v51);
            if (v52 == NULL) goto continue_b44;
            v53 = v47 + v51;
            *(uint128_u *)v52 = *(uint128_u *)(v53 - 64);
            *(uint32_u *)(v52 + 16) = *(uint32_u *)(v53 - 48);
            *(uint64_u *)(v52 + 40) = *(uint64_u *)(v53 - 24);
            *(uint128_u *)(v52 + 24) = *(uint128_u *)(v53 - 40);
            *(uint32_u *)(v52 + 48) = *(uint32_u *)(v53 - 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v48 == 0) {
                *(uint32_u *)(v52 + 52) = 0;
            }
            *(uint32_u *)(v52 + 52) = *(uint32_u *)(v53 - 12);
            *(uint64_u *)(v52 + 56) = *(uint64_u *)(v53 - 8);
            *(uint32_u *)(v52 + 64) = *(uint32_u *)v53;
            *(uint16_u *)(v52 + 68) = *(uint16_u *)(v53 + 4);
        continue_b44:
            v51 = v51 + 72;
        } while (v50 != v51);
        v44->f0x34_32 = v44->f0x34_32 + v43;
    }
L_b47:
    *(uint32_u *)&local_1c8[52] = 0;
    v54 = *(uint64_u *)&local_1c8[56];
    if ((uint64_t)local_188 != v54 && v54 != 0) {
        sub_144d9c130(v54);
    }
    return v42;
}
