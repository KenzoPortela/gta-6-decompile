#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144eccd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007d80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/control/control_14006e3d0.h"
#include "americas/src/sub_story/game/control/control_14006fbc0.h"
#include "americas/src/sub_story/game/peds/peds_14006fbf0.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/system/system_141ba8210.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

void sub_144eccd60(struct s_14006e3d0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v14, v15, v18, v19, v21, v22, v23, v26, v27, v28, v37, v40,
        v46;
    bool v8;
    uint64_t v10, v11, v30, v31, v32, v33, v34, v38, v39;
    v256_t v12, v45;
    void *v13, *v29, *v44;
    struct s_140007d80_0 *v16;
    struct s_144eccd60_32 *v17;
    uint8_t v20, v41, v42;
    struct s_140007d80_0 *v24;
    struct s_144eccd60_36 *v25;
    struct s_144eccd60_33 *v35;
    struct s_144eccd60_34 *v36;
    struct s_144eccd60_35 *v43;
    uint8_t local_c8[16];
    uint8_t local_b8[56];
    uint8_t local_78[17];
    uint8_t local_60[32];

    *(uint64_u *)local_b8 = 0x1ffff0001ffff;
    sub_1451e87f0(&local_b8[8]);
    *(uint8_t *)&local_b8[49] = 0;
    v1 = *(uint32_u *)&g_1478a0b44;
    *(uint128_u *)&local_b8[32] = 0;
    if (v1 == *(uint32_u *)&g_1478a0b40) {
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_147895adc == *(uint32_u *)&g_147895ae0) break;
        v2 = *(uint32_u *)&g_147895ad8;
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_147895adc;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&g_147895adc, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (v4 != v7) continue;
            v10 = v9 & v3;
            v11 = *(uint64_u *)&g_147895af0 + v10 * 56;
            v12 = *(v256_u *)(v11 + 24);
            v13 = *(ptr_u *)&g_147895ae8;
            *(v256_u *)local_b8 = *(v256_u *)v11;
            *(v256_u *)&local_b8[24] = v12;
            *(uint32_u *)(v13 + (v10 << 2)) = v4 + v2;
            v14 = *(uint32_u *)local_b8;
            v15 = v14 & 0x1ffff;
            if (v15 == 0x1ffff) {
                v16 = NULL;
            } else {
                v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                if (v17 == NULL) {
                    v16 = NULL;
                } else {
                    v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v15 << 2));
                    v19 = ~v18 & v17->f0x30_32;
                    if (((v18 >> 17) & 0x3ff) != v14 >> 22) {
                        v20 = 0;
                    } else {
                        v20 = v19 == 0;
                    }
                    if (v20 == 0) {
                        v16 = NULL;
                    } else {
                        v16 = (struct s_140007d80_0 *)(v15 * v17->f0x8_32 + v17->f0x0_64);
                    }
                }
            }
            if ((uint8_t)sub_140007d80(v16) != 0) {
                v21 = *(uint32_u *)&g_1478a0b44;
                sub_14006fbc0(local_60, local_b8);
                v22 = *(uint32_u *)&local_b8[4];
                if (v22 != 0x1ffff) {
                    v23 = v22 & 0x1ffff;
                    if (v23 == 0x1ffff) {
                        v24 = NULL;
                    } else {
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                        if (v25 == NULL) {
                            v24 = NULL;
                        } else {
                            v26 = v25->f0x30_32;
                            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v23 << 2));
                            v24 = (struct s_140007d80_0 *)((((v22 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v26) ^ v26)) != 0 ? 0 : v23 * v25->f0x8_32 + v25->f0x0_64);
                        }
                    }
                    *(ptr_u *)&local_c8[8] = v24;
                    if ((uint8_t)sub_140007d80(v24) == 0) goto L_b2;
                    *(uint64_u *)local_c8 = *(uint64_u *)&local_c8[8];
                    sub_14006e3d0(a1, local_78, local_c8);
                    v28 = *(uint32_u *)&local_78[12];
                    v29 = *(ptr_u *)local_78;
                    v30 = v28 & 0xf;
                    v31 = v28 >> 4;
                    if (*(uint8_t *)&local_78[16] == 1) {
                        v32 = v30 * 112 + (v31 * 1808 + (uint64_t)v29);
                        *(uint64_u *)(v32 + 16) = *(uint64_u *)&local_c8[8];
                        *(v256_u *)(v32 + 24) = v256(0, 0, 0, 0);
                        *(v256_u *)(v32 + 56) = v256(0, 0, 0, 0);
                        *(v256_u *)(v32 + 88) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v32 + 120) = 0xffffffff;
                        *(uint16_u *)(v32 + 124) = 0;
                    }
                    v33 = (uint64_t)v29 + v31 * 1808 + v30 * 112;
                    v34 = v33 + ((uint64_t)(v21 >> 5) << 2) + 56;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
                    *(uint8_t *)(v33 + 124) = *(uint8_t *)&local_b8[49] ^ 1;
                }
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)local_c8 = 0;
                sub_140007de0(v16, local_78, local_c8, a1);
                v35 = *(ptr_u *)local_c8;
                if (*(uint8_t *)&local_b8[48] != 1) {
                    v35->f0x65_8 = 1;
                    v36 = *(ptr_u *)local_78;
                    v35->f0x0_32 = v35->f0x0_32 | v36->f0x0_32;
                    v35->f0x4_32 = v35->f0x4_32 | v36->f0x4_32;
                    v35->f0x8_32 = v35->f0x8_32 | v36->f0x8_32;
                    v35->f0xc_32 = v35->f0xc_32 | v36->f0xc_32;
                    v35->f0x10_32 = v35->f0x10_32 | v36->f0x10_32;
                    v35->f0x14_32 = v35->f0x14_32 | v36->f0x14_32;
                    v35->f0x18_32 = v35->f0x18_32 | v36->f0x18_32;
                    v35->f0x1c_32 = v35->f0x1c_32 | v36->f0x1c_32;
                }
                v37 = (uint32_t)1 << ((uint8_t)v21 & 0x1f);
                v38 = (uint64_t)(v21 >> 5) << 2;
                v39 = (uint64_t)v35 + v38 + 32;
                v40 = (-(int32_t)(*(uint32_u *)&local_b8[4] != 0x1ffff) & v37) | (*(uint32_u *)v39 & ~((uint32_t)1 << (v21 & 0x1f)));
                *(uint32_u *)v39 = v40;
                v41 = 1;
                v42 = *(uint8_t *)&local_b8[49];
                v35->f0x64_8 = v42;
                if (v42 == 0) {
                    if (v35->f0x20_32 == 0 && v35->f0x24_32 == 0 && v35->f0x28_32 == 0 && v35->f0x2c_32 == 0 && v35->f0x30_32 == 0 && v35->f0x34_32 == 0 && v35->f0x38_32 == 0 && v35->f0x3c_32 == 0 && v35->f0x40_32 == 0 && v35->f0x44_32 == 0 && v35->f0x48_32 == 0 && v35->f0x4c_32 == 0 && v35->f0x50_32 == 0 && v35->f0x54_32 == 0 && v35->f0x58_32 == 0) {
                        v41 = v35->f0x5c_32 != 0;
                    }
                }
                v43 = *(ptr_u *)local_78;
                v43->f0x49_8 = v41;
                v44 = (void *)v43 + v38;
                *(uint32_u *)v44 = *(uint32_u *)v44 | v37;
                v45 = *(v256_u *)local_60;
                v46 = *(uint32_u *)&g_1478a0b44;
                *(uint32_u *)&g_1478a0b44 = v46 + 1;
                *(v256_u *)(g_1478a0b48 + ((uint64_t)v46 << 5)) = v45;
                goto L_b3;
            }
        L_b2:
            sub_14006fc20(*(uint64_u *)&local_b8[24], 0, *(uint64_u *)&local_b8[40]);
            sub_14006fbf0(*(uint64_u *)&local_b8[40], *(uint64_u *)&local_b8[24], *(uint8_t *)&local_b8[18]);
        L_b3:
            if (*(uint32_u *)&g_1478a0b44 != *(uint32_u *)&g_1478a0b40) break;
            return;
        } while (v5 <= v6);
    }
    return;
}
