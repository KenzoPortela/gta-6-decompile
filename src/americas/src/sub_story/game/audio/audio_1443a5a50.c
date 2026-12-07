#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a5a50.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140fee400.h"
#include "americas/src/sub_story/game/streaming/streaming_141947630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t sub_1443a5a50(struct s_1443a5a50_0 *a1)
{
    uint64_t v1, v4, v6, v11, v16, v17, v18, v20, v23, v29, v33, v46, v47, v48;
    void *v2, *v5, *v21, *v22, *v27;
    uint8_t v3;
    struct s_144e68b90_0 *v7;
    struct s_1443a5a50_32 *v8, *v9;
    struct s_140fee400_0 *v10;
    uint32_t v12, v13, v15, v31, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45;
    struct s_1443a5a50_33 *v14, *v30, *v32;
    v256_t v19, v49;
    struct s_144e68b90_0 *v24;
    struct s_1443a5a50_34 *v25, *v26;
    struct s_140fee400_0 *v28;
    uint16_t v42, v43;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[16];

    *(uint128_t *)local_68 = 0;
    v1 = sub_1419476a0(sub_144ddb100(5), 0x44e21c90);
    sub_1408423a0(sub_144ddb100(5), 0xa45a8aba, (uint32_t)v1, local_68);
    v2 = *(ptr_u *)local_68;
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (uint8_t)sub_144dd33e0(v2, *(uint64_u *)&local_68[8], 9, 5);
    *(ptr_u *)&local_88[24] = v2;
    v4 = v3 != 0 ? (uint64_t)v2 : 0;
    v5 = (void *)(v4 + 8);
    if (*(uint32_u *)v5 != 0) {
        v6 = 0;
        do {
            *(uint128_t *)local_98 = 0;
            v7 = (struct s_144e68b90_0 *)sub_144ddb100(5);
            if ((uint8_t)sub_1408423a0(v7, *(uint32_u *)(v4 + (v6 << 2) + 12), (uint32_t)v1, local_98) == 0) goto continue_b10;
            v8 = *(ptr_u *)local_98;
            v9 = (uint8_t)sub_144dd33e0(v8, *(uint64_u *)&local_98[8], 8, 5) == 0 ? NULL : v8;
            if (v9->f0x10_32 == 0) goto continue_b10;
            v10 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v11 = sub_144fc21d0(sub_140fee400(v10, v9->f0x0_32 >> 8), 0);
            v12 = a1->f0x4_32;
            if (v12 == a1->f0x0_32) {
                local_9c = v11;
                v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (struct s_1443a5a50_33 *)sub_144d9c140(4, (uint64_t)v13 * 52);
                v15 = a1->f0x4_32;
                if (v15 != 0) {
                    memcpy(v14, a1->f0x8_64, (uint64_t)v15 * 52);
                }
                v16 = a1->f0x8_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                a1->f0x8_64 = (uint64_t)v14;
                a1->f0x0_32 = v13;
                v17 = a1->f0x4_32;
                v11 = local_9c;
            } else {
                v17 = v12;
                v14 = (struct s_1443a5a50_33 *)a1->f0x8_64;
            }
            a1->f0x4_32 = v17 + 1;
            v18 = (uint64_t)(uint32_t)v17 * 52 + (uint64_t)v14;
            if (v14 != NULL) {
                *(uint64_u *)v18 = 0xaaaaaaaaffffffff;
                *(uint64_u *)(v18 + 16) = 0x6e3c5c6b00000000;
                *(uint64_u *)(v18 + 8) = 0;
                *(uint128_u *)(v18 + 24) = 0;
                *(uint16_u *)(v18 + 40) = 0;
            }
            *(uint32_u *)(v18 + 44) = v11;
            v19 = *(v256_u *)((void *)v9 + 12);
            *(v256_u *)v18 = *(v256_u *)v9;
            *(v256_u *)(v18 + 12) = v19;
            *(uint8_t *)(v18 + 48) = 1;
        continue_b10:
            v6 = v6 + 1;
        } while (v6 < *(uint32_u *)v5);
    }
    *(uint128_t *)local_98 = 0;
    v20 = sub_1419476a0(sub_144ddb100(5), 0x1d81bf03);
    sub_1408423a0(sub_144ddb100(5), 0xa45a8aba, (uint32_t)v20, local_98);
    v21 = *(ptr_u *)local_98;
    if (v21 == NULL) {
        return *(uint64_u *)&local_88[24] != 0;
    }
    if ((uint8_t)sub_144dd33e0(v21, *(uint64_u *)&local_98[8], 9, 5) == 0) {
        return *(uint64_u *)&local_88[24] != 0;
    }
    v22 = v21 + 8;
    if (*(uint32_u *)v22 == 0) {
        return *(uint64_u *)&local_88[24] != 0;
    }
    v23 = 0;
    do {
        *(uint128_t *)local_88 = 0;
        v24 = (struct s_144e68b90_0 *)sub_144ddb100(5);
        if ((uint8_t)sub_1408423a0(v24, *(uint32_u *)(v21 + (v23 << 2) + 12), (uint32_t)v20, local_88) == 0) goto continue_b33;
        v25 = *(ptr_u *)local_88;
        v26 = (uint8_t)sub_144dd33e0(v25, *(uint64_u *)&local_88[8], 8, 5) == 0 ? NULL : v25;
        if (v26 == NULL) {
            v27 = NULL;
        } else {
            v28 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v27 = (void *)sub_140fee400(v28, v26->f0x0_32 >> 8);
        }
        v29 = sub_144fc21d0(v27, 0);
        v30 = (struct s_1443a5a50_33 *)a1->f0x8_64;
        v31 = a1->f0x4_32;
        if (v31 != 0) {
            v32 = v30;
            v33 = (uint64_t)v31 * 52;
            do {
                if (v32->f0x2c_32 == (uint32_t)v29) {
                    v34 = v26->f0xc_32;
                    v35 = v32->f0xc_32;
                    v36 = v32->f0x10_32;
                    v32->f0xc_32 = v35 > v34 ? v35 : v34;
                    v37 = v26->f0x10_32;
                    v32->f0x10_32 = v36 > v37 ? v36 : v37;
                    v38 = v32->f0x1c_32;
                    v39 = v26->f0x1c_32;
                    v32->f0x1c_32 = v38 > v39 ? v38 : v39;
                    v40 = v32->f0x24_32;
                    v41 = v26->f0x24_32;
                    v32->f0x24_32 = v40 > v41 ? v40 : v41;
                    v42 = v32->f0x28_16;
                    v43 = v26->f0x28_16;
                    v32->f0x28_16 = v42 > v43 ? (uint32_t)v42 : (uint32_t)v43;
                    v32->f0x14_32 = 0;
                    goto continue_b33;
                }
                v32 = (void *)v32 + 52;
                v33 = v33 - 52;
            } while (v33 != 0);
        }
        if (v31 == a1->f0x0_32) {
            local_9c = v29;
            v44 = (v31 < 2 ? 1 : v31 >> 1) + v31;
            v30 = (struct s_1443a5a50_33 *)sub_144d9c140(4, (uint64_t)v44 * 52);
            v45 = a1->f0x4_32;
            if (v45 != 0) {
                memcpy(v30, a1->f0x8_64, (uint64_t)v45 * 52);
            }
            v46 = a1->f0x8_64;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            a1->f0x8_64 = (uint64_t)v30;
            a1->f0x0_32 = v44;
            v47 = a1->f0x4_32;
            v29 = local_9c;
        } else {
            v47 = v31;
        }
        a1->f0x4_32 = (uint32_t)v47 + 1;
        v48 = v47 * 52 + (uint64_t)v30;
        if (v30 != NULL) {
            *(uint64_u *)v48 = 0xaaaaaaaaffffffff;
            *(uint64_u *)(v48 + 16) = 0x6e3c5c6b00000000;
            *(uint64_u *)(v48 + 8) = 0;
            *(uint128_u *)(v48 + 24) = 0;
            *(uint16_u *)(v48 + 40) = 0;
        }
        *(uint32_u *)(v48 + 44) = v29;
        v49 = *(v256_u *)&v26->f0xc_32;
        *(v256_u *)v48 = *(v256_u *)v26;
        *(v256_u *)(v48 + 12) = v49;
        *(uint8_t *)(v48 + 48) = 0;
    continue_b33:
        v23 = v23 + 1;
    } while (v23 < *(uint32_u *)v22);
    return *(uint64_u *)&local_88[24] != 0;
}
