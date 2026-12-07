#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143545430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145418fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"

void sub_143545430(struct s_143545430_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v5, v7, v9, v13, v19, v24, v26, v37;
    struct s_143545430_32 *v6;
    int32_t v8;
    uint32_t v10, v12, v14, v15, v21, v25, v36;
    struct s_143545430_33 *v11;
    struct s_143545430_34 *v16;
    struct s_143545430_35 *v17;
    uint16_t v18;
    void *v20, *v35;
    v256_t v22, v23, v27, v28, v29, v30, v31, v32;
    uint128_t v33, v34;
    uint8_t local_f08[60];
    uint32_t local_ecc;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint8_t local_ea8[128];
    uint8_t local_e28[64];
    uint8_t local_de8[40];
    uint8_t local_dc0[1272];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a1->f0x82_8;
    v2 = (uint32_t)a1->f0x84_8 << 6;
    v3 = (a1->f0x81_8 & 1) != 0 ? (uint64_t)0x2000001800 : 0x2000001e00;
    v4 = a1->f0x80_8;
    local_ecc = 0;
    v5 = (((uint32_t)v1 ^ 1) << 19) + ((v4 != 0 ? v3 : 0) | v2) + 8260;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1->f0x0_64))->vf86(local_ea8, &local_ecc, 16, v5, 0xffffffffffffffff, 0);
    v6 = (struct s_143545430_32 *)a1->f0x0_64;
    v7 = ((uint64_t)(sub_1453c37e0(v6->f0x9c_32)));
    v8 = local_ecc;
    if (((v8 < 16) & (v7 != 0)) != 1) {
        v9 = (uint32_t)v8;
    } else {
        v10 = v8 + 1;
        local_ecc = v10;
        *(uint64_u *)(local_f08 + ((int64_t)v8 << 3) + 96) = v7;
        v9 = v10;
    }
    v11 = (struct s_143545430_33 *)a1->f0x50_64;
    if (v11 != NULL) {
        if ((int32_t)v9 <= 15) {
            v12 = v9 + 1;
            local_ecc = v12;
            *(ptr_u *)(local_f08 + ((int64_t)(int32_t)v9 << 3) + 96) = v11;
            v9 = v12;
        }
        v13 = ((uint64_t)(sub_145418fa0(v11->f0x9c_32, 1)));
        if (v13 != 0) {
            if ((int32_t)v9 <= 15) {
                v14 = v9 + 1;
                local_ecc = v14;
                *(uint64_u *)(local_f08 + ((int64_t)(int32_t)v9 << 3) + 96) = v13;
                v9 = v14;
            }
        }
        if (a1->f0x83_8 == 1) {
            v15 = v11->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v15) != 0) {
                v16 = (struct s_143545430_34 *)sub_144da6540(v15);
                if (v16 != NULL) {
                    v17 = (struct s_143545430_35 *)v16->f0x10c0_64;
                    if (v17 != NULL) {
                        v18 = v17->f0x6e0_16;
                        if (((v18 != 0) & (uint8_t)sub_140ba7b20(((void *)(v17->f0x6d8_64)), v18, v6)) == 1) {
                            v19 = 0;
                            do {
                                v20 = *(ptr_u *)(v17->f0x6d8_64 + (v19 << 3));
                                if (v20 == v6) goto continue_b17;
                                if ((int32_t)v9 <= 15) {
                                    v21 = v9 + 1;
                                    local_ecc = v21;
                                    *(ptr_u *)(local_f08 + ((int64_t)(int32_t)v9 << 3) + 96) = v20;
                                    v9 = v21;
                                }
                            continue_b17:
                                v19 = v19 + 1;
                            } while (v18 != v19);
                        }
                    }
                }
            }
        }
    }
    if ((int32_t)v9 <= 15) {
        local_ecc = v9 + 1;
        *(ptr_u *)(local_f08 + ((int64_t)(int32_t)v9 << 3) + 96) = v6;
    }
    v22 = *(v256_u *)(((char *)((void *)a1)) + 16);
    v23 = *(v256_u *)(((char *)((void *)a1)) + 48);
    v24 = v1 == 0 ? (uint64_t)0x80000000 : 0x80080000;
    *(uint32_u *)&local_428[368] = 0;
    *(v256_u *)local_e28 = v22;
    *(v256_u *)&local_e28[32] = v23;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8c8, local_de8, 1312);
    } else {
        v25 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v25 != 0) {
            v26 = (uint64_t)v25 << 2;
            if (v25 >= 257) {
                *(uint32_u *)&local_8c8[32] = v25;
            }
            memcpy(local_8a0, local_dc0, v26);
            *(uint32_u *)&local_8c8[36] = v25;
        }
        v27 = *(v256_u *)&local_dc0[1056];
        v28 = *(v256_u *)&local_dc0[1088];
        v29 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8a0[1088] = v28;
        *(v256_u *)&local_8a0[1056] = v27;
        v30 = *(v256_u *)&local_dc0[1144];
        v31 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8a0[1024] = v29;
        *(v256_u *)local_428 = v30;
        *(v256_u *)&local_428[32] = v31;
        v32 = *(v256_u *)&local_dc0[1240];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_428[96] = v32;
    }
    *(ptr_u *)local_8c8 = local_428;
    v33 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v34 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v35 = (void *)sub_144febb80(local_8c8);
    local_ec8 = v34;
    local_eb8 = v33;
    sub_14010a690(v35, local_e28, &local_eb8, &local_ec8);
    v36 = local_ecc;
    *(uint64_u *)&local_8a0[1096] = v5;
    *(uint64_u *)&local_8a0[1112] = v24;
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_ea8, v36, 0);
    sub_14544d320(((struct s_1403b3ee0_32 *)(a1->f0x58_64)), ((struct s_140095710_0 *)(local_8c8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v37 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}
