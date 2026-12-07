#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1413d4180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1413d4180(struct s_1413d4670_0 *a1, struct s_1413d4180_1 *a2)
{
    struct s_1413d4670_1 *v1;
    struct s_140d229f0_0 *v2;
    uint64_t v3, v5, v7, v11, v13, v21, v26, v29, v37;
    struct s_140d22c50_0 *v4;
    struct s_140d22cb0_1 *v6;
    struct s_144fa46c0_1 *v8;
    uint32_t v9, v14, v15, v17, v18, v20, v25, v28, v31, v41, v42, v44, v45, v46;
    struct s_144fa46c0_0 *v10;
    struct s_1413d4180_35 *v12;
    struct s_140100070_1 *v16;
    struct s_140d24360_0 *v19;
    v256_t v22, v23, v24, v32, v33, v34, v36, v38;
    uint8_t v27, v30, v35;
    struct s_1413d4180_33 *v39;
    struct s_1413d4180_34 *v40;
    struct s_1413d4180_32 *v43;
    void *v47;
    uint8_t local_568[16];
    uint32_t local_54c;
    uint8_t local_548[21];
    uint8_t local_530[32];
    uint128_t local_508;
    uint8_t local_4f8[21];
    uint8_t local_4b8[12];
    uint8_t local_4a8[21];
    uint8_t local_490[44];
    uint8_t local_458[396];
    uint8_t local_2c8[68];
    uint8_t local_278[12];
    uint8_t local_268[68];
    uint8_t local_218[396];
    uint8_t local_88[68];

    v1 = (struct s_1413d4670_1 *)a2->f0x0_64;
    if ((uint8_t)sub_1413d4670(a1, v1) != 0) {
        v2 = *(ptr_u *)&g_14ab7f650;
        *(uint128_u *)local_568 = 0;
        if ((uint8_t)sub_140d229f0(v2, 0x5c1749c6, a1, v1, *(uint64_u *)local_568, *(uint64_u *)&local_568[8]) != 0) {
            if (sub_140417e10(0x5c1749c6) != 0) {
                sub_145071840(local_548);
                sub_140fc9250(local_548, v1);
                sub_140d23550(local_4b8);
                v3 = *(uint64_u *)&local_548[13];
                *(uint128_t *)local_4a8 = *(uint128_t *)local_548;
                *(uint64_u *)&local_4a8[13] = v3;
                sub_1453c60b0(local_490, local_530);
                *(uint64_u *)&local_490[24] = *(uint64_u *)&local_530[24];
                *(uint64_u *)&local_4b8[4] = 0;
                v4 = *(ptr_u *)&g_14ab7f650;
                v5 = sub_144fa45d0(local_4b8);
                *(uint128_u *)local_568 = 0;
                v6 = (struct s_140d22cb0_1 *)sub_140d22c50(v4, 0x5c1749c6, a1, v5, *(uint64_u *)local_568, *(uint64_u *)&local_568[8]);
                if (v6 != NULL) {
                    sub_140d22cb0(local_4b8, v6, a1, v1, 0);
                }
                sub_145072400(local_4f8, local_548);
                v7 = sub_144dd0bd0(*(uint32_u *)&local_530[16]);
                v8 = *(ptr_u *)&local_458[72];
                if (((v8 != NULL) & (v7 != 0)) == 1) {
                    v9 = *(uint32_u *)&local_458[84];
                    v10 = *(ptr_u *)&g_14ab7f650;
                    v11 = (uint64_t)v9 & 0x1ffff;
                    if (v11 != 0x1ffff) {
                        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                        if (v12 == NULL) {
                            v13 = 0;
                        } else {
                            v14 = v12->f0x30_32;
                            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                            v13 = (((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
                        }
                    } else {
                        v13 = 0;
                    }
                    v16 = (struct s_140100070_1 *)sub_144fa46c0(v10, v8, a1, sub_144fa45d0(local_4b8), v13, 0);
                    if (v16 != NULL) {
                        sub_140100070(&local_54c, v16, *(uint32_u *)&local_530[16], a1);
                        v17 = local_54c;
                        if (v17 != 0) {
                            v18 = *(uint32_u *)&local_530[16];
                            local_508 = 0;
                            sub_141029040(local_4f8, sub_144dd0bd0(v18), v17, &local_508);
                        }
                    }
                }
                v19 = *(ptr_u *)&g_14a9b3e18;
                v20 = *(uint32_u *)&local_4b8[8];
                v21 = *(uint64_u *)local_4b8;
                *(uint8_t *)&local_4f8[20] = *(uint8_t *)&local_4f8[20] & 0xfe;
                *(uint32_u *)&local_278[8] = v20;
                *(uint64_u *)local_278 = v21;
                sub_145072400(local_268, local_4a8);
                *(uint32_u *)&local_268[64] = *(uint32_u *)&local_490[40];
                sub_145072400(local_218, local_458);
                v22 = *(v256_u *)&local_458[96];
                v23 = *(v256_u *)&local_458[116];
                v24 = *(v256_u *)&local_458[152];
                v25 = *(uint32_u *)&local_458[184];
                v26 = *(uint64_u *)&local_458[192];
                v27 = *(uint8_t *)&local_458[200];
                v28 = *(uint32_u *)&local_458[240];
                v29 = *(uint64_u *)&local_458[248];
                v30 = *(uint8_t *)&local_458[256];
                v31 = *(uint32_u *)&local_458[296];
                *(v256_u *)&local_218[64] = *(v256_u *)&local_458[64];
                v32 = *(v256_u *)&local_458[208];
                *(v256_u *)&local_218[96] = v22;
                *(v256_u *)&local_218[116] = v23;
                *(v256_u *)&local_218[152] = v24;
                *(uint32_u *)&local_218[184] = v25;
                *(uint8_t *)&local_218[200] = v27;
                *(uint64_u *)&local_218[192] = v26;
                v33 = *(v256_u *)&local_458[352];
                v34 = *(v256_u *)&local_458[364];
                v35 = *(uint8_t *)&local_458[312];
                *(v256_u *)&local_218[208] = v32;
                v36 = *(v256_u *)&local_458[264];
                *(uint32_u *)&local_218[240] = v28;
                *(uint64_u *)&local_218[248] = v29;
                *(uint8_t *)&local_218[256] = v30;
                v37 = *(uint64_u *)&local_458[304];
                *(v256_u *)&local_218[264] = v36;
                v38 = *(v256_u *)&local_458[320];
                *(uint32_u *)&local_218[296] = v31;
                *(uint64_u *)&local_218[304] = v37;
                *(uint8_t *)&local_218[312] = v35;
                *(v256_u *)&local_218[352] = v33;
                *(v256_u *)&local_218[364] = v34;
                *(v256_u *)&local_218[320] = v38;
                ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_88, local_2c8, (uint8_t)v31, v30);
                *(uint32_u *)&local_88[64] = *(uint32_u *)&local_2c8[64];
                v39 = (struct s_1413d4180_33 *)sub_142ff2f20(v19, 0x5c1749c6, local_4f8, local_278);
                if (v39 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 1))(v39, 0x2be2df3f)   != 0) {
                        sub_140d23b80(v39, local_4b8);
                        v40 = *(ptr_u *)&g_14a9b3f48;
                        v41 = (uint32_t)(((uint64_t)v39 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
                        a2->f0x2c_32 = (*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                        return;
                    }
                }
            }
        }
    }
    v42 = a2->f0x2c_32;
    if (v42 == 0x1ffff) {
        return;
    }
    v43 = *(ptr_u *)&g_14a9b3f48;
    v44 = v42 & 0x1ffff;
    v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
    if ((v42 ^ v45) > 0x1ffff || (v46 = v43->f0x30_32, (v45 & v46) != v46)) {
        return;
    }
    v47 = (void *)v43->f0x0_64;
    if (v47 == NULL) {
        return;
    }
    sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v47 + v44 * v43->f0x8_32, 0);
    a2->f0x2c_32 = 0x1ffff;
    return;
}

int8_t sub_1413d4670(struct s_1413d4670_0 *a1, struct s_1413d4670_1 *a2)
{
    struct s_1413d4670_32 *v1;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_1413d4670_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x6c_32 < 0 || (int32_t)v1->f0xf8_32 < 0) {
            return 0;
        }
    }
    return 1;
}
