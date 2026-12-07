#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1430620b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_14157ae30.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_1430620b0(struct s_1430620b0_0 *a1, struct s_142f8cad0_1 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v3, v4, v5, v6;
    uint64_t v2, v8;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = a5;
    local_58 = *(uint128_t *)a6;
    sub_1430621a0(&local_48, a2, v2, &local_58);
    *(uint128_t *)a3 = local_48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0xc9742400c9742400, 0xc9742400c9742400))) & 7) != 0) {
        v3 = *(uint128_t *)a4;
        v4 = v_fsub32x4(*(uint128_t *)a3, v1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_fmul32x4(v3, v3), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) != 0 && a1->f0x28_8 == 0) {
            v7 = a1->f0x24_f32;
            if (v7 != -1000000.0f) {
                return 0;
            }
        }
    }
    local_68 = *(uint128_t *)a3;
    v8 = sub_1430621c0(a1, a2, &local_68, 0);
    return v8;
}

void sub_1430621a0(void *a1, struct s_142f8cad0_1 *a2, uint64_t a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_142f8cad0(a1, a2, a3, &local_18);
    return;
}

int32_t sub_1430621c0(struct s_1430621c0_0 *a1, struct s_1430621c0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v8, v10, v18, v19, v20, v21, v23, v28, v36;
    struct s_1430621c0_32 *v2;
    float v3;
    uint32_t v4, v9, v27;
    struct s_1430621c0_34 *v5, *v17, *v24, *v26;
    v256_t v11, v12, v13, v14, v15, v16, v29, v30, v31, v32, v33, v34;
    uint16_t v22;
    void *v25;
    struct s_144f65500_0 *v35;
    uint128_t local_df8;
    uint8_t local_de0[37];
    uint8_t local_db8[1296];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    v1 = a4;
    if (a2->f0x30_8 == 3) {
        v2 = (struct s_1430621c0_32 *)sub_144e63d10(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x648_f32;
            if (v3 != -1000000.0f) {
                *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a1, 0, 1, 2, 7);
                sub_1406e5a30((void *)v2 + 1600, local_8a8);
                *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a1, (uint128_t)*(uint32_u *)&local_8a8[8], 0, 1, 2, 4);
                return ((uint64_t)local_8a8 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((uint8_t)a4 == 0) {
        v4 = a1->f0x50_32;
        if (v4 == 3) {
            return 0;
        }
        if (v4 == 4) {
            if (a1->f0x4e_16 != 0) {
                a1->f0xc_32 = *(uint32_u *)(a1->f0x30_64 + 8);
            }
            *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a1, 0, 1, 2, 7);
            sub_144e71130(a1->f0x48_32);
            a1->f0x4e_16 = 0;
            a1->f0x50_32 = 0;
            v1 = (v1 & 0xffffffffffffff00) | 1;
            v5 = (struct s_1430621c0_34 *)a1->f0x30_64;
            if (v5 == NULL) {
                return v1;
            }
            memset(v5, 0, (uint32_t)a1->f0x4c_16 << 6);
            if (a1->f0x4c_16 == 0) {
                return v1;
            }
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x30_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x4c_16);
            return v1;
        }
        *(uint32_u *)&local_408[368] = 0;
        *(uint128_u *)&local_408[376] = 0;
        *(ptr_u *)&local_408[392] = local_278;
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_278[568] = 0;
        sub_144f63ee0(local_db8);
        if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
            memcpy(local_8a8, local_db8, 1296);
        } else {
            v9 = *(uint32_u *)&local_db8[36];
            *(v256_u *)local_8a8 = *(v256_u *)local_db8;
            *(uint64_u *)&local_8a8[32] = 256;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 2;
                if (v9 >= 257) {
                    *(uint32_u *)&local_8a8[32] = v9;
                }
                memcpy(local_880, &local_db8[40], v10);
                *(uint32_u *)&local_8a8[36] = v9;
            }
            v11 = *(v256_u *)&local_db8[1096];
            v12 = *(v256_u *)&local_db8[1128];
            v13 = *(v256_u *)&local_db8[1064];
            *(v256_u *)&local_880[1101] = *(v256_u *)&local_db8[1141];
            *(v256_u *)&local_880[1088] = v12;
            *(v256_u *)&local_880[1056] = v11;
            v14 = *(v256_u *)&local_db8[1184];
            v15 = *(v256_u *)&local_db8[1216];
            *(v256_u *)&local_880[1024] = v13;
            *(v256_u *)local_408 = v14;
            *(v256_u *)&local_408[32] = v15;
            v16 = *(v256_u *)&local_db8[1264];
            *(v256_u *)&local_408[64] = *(v256_u *)&local_db8[1248];
            *(v256_u *)&local_408[80] = v16;
        }
        *(ptr_u *)local_8a8 = local_408;
        local_df8 = *(uint128_t *)a3;
        sub_14157ae30(local_8a8, a2, &local_df8, -1.0f);
        *(ptr_u *)&local_408[376] = (void *)a1 + 48;
        if (a1->f0x50_32 == 3) {
            sub_144e71130(a1->f0x48_32);
            a1->f0x4e_16 = 0;
            a1->f0x50_32 = 0;
            v17 = (struct s_1430621c0_34 *)a1->f0x30_64;
            if (v17 == NULL) goto L_b46;
            memset(v17, 0, (uint32_t)a1->f0x4c_16 << 6);
            if (a1->f0x4c_16 != 0) {
                v18 = 0;
                v19 = 42;
                do {
                    v18 = v18 + 1;
                    v20 = a1->f0x30_64 + v19;
                    *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v20 = 0;
                    *(uint16_u *)(v20 - 2) = 0xffff;
                    v19 = v19 + 64;
                } while (v18 < a1->f0x4c_16);
            }
        }
        v21 = a1->f0x30_64;
        if (v21 == 0) {
        L_b46:
            sub_144ec6720();
            v22 = a1->f0x4c_16;
            v23 = (uint32_t)v22 << 6;
            v24 = (struct s_1430621c0_34 *)sub_144f97130(v23);
            if (v22 != 0 && v24 != NULL) {
                v25 = (void *)v24 + v23;
                v26 = v24;
                do {
                    *(v256_u *)((void *)v26 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v26 = v256(0, 0, 0, 0);
                    v26->f0x20_64 = 0xffffffff00000000;
                    v26->f0x28_16 = 0xffff;
                    v26 = (void *)v26 + 64;
                } while (v26 != v25);
            }
            a1->f0x30_64 = (uint64_t)v24;
            sub_144ec6670();
            a1->f0x54_8 = 1;
            v21 = a1->f0x30_64;
        }
        sub_144f65500(*(uint64_u *)local_8a8, v21, a1->f0x4c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = (void *)a1 + 48;
        sub_1400d0610(local_8a8, 1);
    } else {
        *(uint32_u *)&local_408[368] = 0;
        *(uint128_u *)&local_408[376] = 0;
        *(ptr_u *)&local_408[392] = local_278;
        *(uint32_u *)&local_408[384] = 6;
        *(uint64_u *)&local_278[48] = 128;
        *(uint32_u *)&local_278[568] = 0;
        sub_144f63ee0(local_db8);
        if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
            memcpy(local_8a8, local_db8, 1296);
        } else {
            v27 = *(uint32_u *)&local_db8[36];
            *(v256_u *)local_8a8 = *(v256_u *)local_db8;
            *(uint64_u *)&local_8a8[32] = 256;
            if (v27 != 0) {
                v28 = (uint64_t)v27 << 2;
                if (v27 >= 257) {
                    *(uint32_u *)&local_8a8[32] = v27;
                }
                memcpy(local_880, &local_db8[40], v28);
                *(uint32_u *)&local_8a8[36] = v27;
            }
            v29 = *(v256_u *)&local_db8[1096];
            v30 = *(v256_u *)&local_db8[1128];
            v31 = *(v256_u *)&local_db8[1064];
            *(v256_u *)&local_880[1101] = *(v256_u *)&local_db8[1141];
            *(v256_u *)&local_880[1088] = v30;
            *(v256_u *)&local_880[1056] = v29;
            v32 = *(v256_u *)&local_db8[1184];
            v33 = *(v256_u *)&local_db8[1216];
            *(v256_u *)&local_880[1024] = v31;
            *(v256_u *)local_408 = v32;
            *(v256_u *)&local_408[32] = v33;
            v34 = *(v256_u *)&local_db8[1264];
            *(v256_u *)&local_408[64] = *(v256_u *)&local_db8[1248];
            *(v256_u *)&local_408[80] = v34;
        }
        *(ptr_u *)local_8a8 = local_408;
        local_df8 = *(uint128_t *)a3;
        sub_14157ae30(local_8a8, a2, &local_df8, -1.0f);
        *(ptr_u *)&local_408[376] = local_de0;
        *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_db8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
        *(ptr_u *)local_de0 = local_db8;
        *(uint16_u *)&local_db8[40] = 0xffff;
        v35 = *(ptr_u *)local_8a8;
        *(uint128_u *)&local_de0[8] = 0;
        *(uint64_u *)&local_de0[24] = 0x1ffffffff;
        *(uint32_u *)&local_de0[32] = 0;
        *(uint8_t *)&local_de0[36] = 0;
        sub_144f65500(v35, local_db8, 1, 0);
        *(ptr_u *)(*(uint64_u *)local_8a8 + 16) = local_de0;
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8a8, 0, 1)   != 0) {
            a1->f0xc_32 = *(uint32_u *)(*(uint64_u *)local_de0 + 8);
        }
        *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)a3, *(uint128_u *)a1, 0, 1, 2, 7);
        sub_144e510e0(local_de0);
    }
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v36 = *(uint64_u *)&local_408[392];
    if ((uint64_t)local_278 != v36 && v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(local_8a8);
    return v1;
}
