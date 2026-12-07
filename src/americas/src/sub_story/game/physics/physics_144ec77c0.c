#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec77c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007d80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/control/control_14006e3d0.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce420.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"

void sub_144ec77c0(struct s_14006e3d0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v16, v17, v20, v21, v22, v24, v27, v28, v29, v34,
        v39, v43, v47, v49;
    bool v8, v23;
    uint64_t v10, v19, v31, v32, v33, v35, v36, v37, v41, v42, v46, v48;
    void *v11, *v30;
    struct s_140007d80_0 *v14;
    struct s_144ec77c0_33 *v15;
    uint8_t v18, v38, v44;
    struct s_140007d80_0 *v25;
    struct s_144ec77c0_35 *v26;
    struct s_144ec77c0_34 *v40;
    struct s_144ec77c0_32 *v45;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1478a2b4c;
    *(uint64_u *)local_78 = 0x1ffff0001ffff;
    *(uint32_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[13] = 0;
    if (v1 == *(uint32_u *)&g_1478a2b48) {
        return;
    }
    for (;;) {
        if (*(uint32_u *)&g_1478996fc == *(uint32_u *)&g_147899700) break;
        v2 = *(uint32_u *)&g_1478996f8;
        v3 = v2 - 1;
        do {
            v4 = *(uint32_u *)&g_1478996fc;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_147899708 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&g_1478996fc, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (v4 != v7) continue;
            v10 = v9 & v3;
            v11 = *(ptr_u *)&g_147899708;
            *(uint128_t *)local_78 = *(uint128_u *)(*(uint64_u *)&g_147899710 + (v10 << 4));
            *(uint32_u *)(v11 + (v10 << 2)) = v4 + v2;
            v12 = *(uint32_u *)local_78;
            v13 = v12 & 0x1ffff;
            if (v13 == 0x1ffff) {
                v14 = NULL;
            } else {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v15 == NULL) {
                    v14 = NULL;
                } else {
                    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v13 << 2));
                    v17 = ~v16 & v15->f0x30_32;
                    if (((v16 >> 17) & 0x3ff) != v12 >> 22) {
                        v18 = 0;
                    } else {
                        v18 = v17 == 0;
                    }
                    if (v18 == 0) {
                        v14 = NULL;
                    } else {
                        v14 = (struct s_140007d80_0 *)(v13 * v15->f0x8_32 + v15->f0x0_64);
                    }
                }
            }
            v19 = sub_140007d80(v14);
            v20 = *(uint32_u *)&g_1478a2b4c;
            if ((uint8_t)v19 == 0) {
                v21 = v20;
            } else {
                v22 = *(uint32_u *)&local_78[4];
                v23 = v22 != 0x1ffff;
                if (v23) {
                    v24 = v22 & 0x1ffff;
                    if (v24 == 0x1ffff) {
                        v25 = NULL;
                    } else {
                        v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                        if (v26 == NULL) {
                            v25 = NULL;
                        } else {
                            v27 = v26->f0x30_32;
                            v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v24 << 2));
                            v25 = (struct s_140007d80_0 *)((((v22 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) != 0 ? 0 : v24 * v26->f0x8_32 + v26->f0x0_64);
                        }
                    }
                    if ((uint8_t)sub_140007d80(v25) == 0) {
                        v21 = v20;
                        goto L_b3;
                    }
                    local_80 = (uint64_t)v25;
                    sub_14006e3d0(a1, local_60, &local_80);
                    v29 = *(uint32_u *)&local_60[12];
                    v30 = *(ptr_u *)local_60;
                    v31 = v29 & 0xf;
                    v32 = v29 >> 4;
                    if (*(uint8_t *)&local_60[16] == 1) {
                        v33 = v31 * 112 + (v32 * 1808 + (uint64_t)v30);
                        *(ptr_u *)(v33 + 16) = v25;
                        *(v256_u *)(v33 + 24) = v256(0, 0, 0, 0);
                        *(v256_u *)(v33 + 56) = v256(0, 0, 0, 0);
                        *(v256_u *)(v33 + 88) = v256(0, 0, 0, 0);
                        *(uint32_u *)(v33 + 120) = 0xffffffff;
                        *(uint16_u *)(v33 + 124) = 0;
                    }
                    v34 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
                    v35 = v20 >> 5;
                    v36 = (uint64_t)v30 + v32 * 1808 + v31 * 112;
                    v37 = v36 + (v35 << 2) + 88;
                    *(uint32_u *)v37 = *(uint32_u *)v37 | v34;
                    v38 = *(uint8_t *)&local_78[13];
                    *(uint8_t *)(v36 + 124) = v38 ^ 1;
                    v39 = v34;
                    rbp = (rbp & 0xffffffffffffff00) | v38;
                } else {
                    v39 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
                    v35 = v20 >> 5;
                    rbp = *(uint8_t *)&local_78[13];
                }
                *(uint64_u *)local_60 = 0;
                local_80 = 0;
                sub_140007de0(v14, local_60, &local_80, a1);
                v40 = (struct s_144ec77c0_34 *)local_80;
                v41 = v35 << 2;
                v42 = (uint64_t)v40 + v41 + 64;
                v43 = (-(int32_t)v23 & v39) | (~v39 & *(uint32_u *)v42);
                *(uint32_u *)v42 = v43;
                v44 = 1;
                v40->f0x64_8 = rbp;
                if (((uint8_t)rbp & 1) == 0 && v40->f0x20_32 == 0 && v40->f0x24_32 == 0 && v40->f0x28_32 == 0 && v40->f0x2c_32 == 0 && v40->f0x30_32 == 0 && v40->f0x34_32 == 0 && v40->f0x38_32 == 0 && v40->f0x3c_32 == 0 && v40->f0x40_32 == 0 && v40->f0x44_32 == 0 && v40->f0x48_32 == 0 && v40->f0x4c_32 == 0 && v40->f0x50_32 == 0 && v40->f0x54_32 == 0 && v40->f0x58_32 == 0) {
                    v44 = v40->f0x5c_32 != 0;
                }
                v45 = *(ptr_u *)local_60;
                v45->f0x49_8 = v44;
                v46 = (uint64_t)v45 + v41 + 32;
                *(uint32_u *)v46 = *(uint32_u *)v46 | v39;
                sub_14006e3c0(&local_48, local_78);
                v47 = *(uint32_u *)&g_1478a2b4c;
                v48 = local_48;
                v49 = v47 + 1;
                *(uint32_u *)&g_1478a2b4c = v49;
                *(uint64_u *)(g_1478a2b50 + ((uint64_t)v47 << 3)) = v48;
                v21 = v49;
            }
        L_b3:
            if (v21 != *(uint32_u *)&g_1478a2b48) break;
            return;
        } while (v5 <= v6);
    }
    return;
}
