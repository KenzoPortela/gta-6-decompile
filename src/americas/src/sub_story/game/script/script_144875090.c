#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144875090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74180.h"
#include "americas/src/sub_story/game/vfx/vfx_145e741e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74340.h"

uint64_t sub_144875090(uint32_t a1, uint32_t a2, uint32_t a3, struct s_145e741e0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    bool v1, v2, v8, v29, v41, v46, v50;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v9, v14, v18, v19, v30, v33, v35, v38, v40, v42, v44;
    void *v10, *v32, *v36, *v37;
    uint64_t v11, v12, v15, v16, v20, v22, v24, v25, v26, v27, v28, v31, v34, v39;
    struct s_144875090_33 *v13;
    struct s_144875090_34 *v17;
    uint128_t v21;
    struct s_144875090_35 *v23;
    int64_t v43, v45, v47, v48, v49;
    uint32_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a1 == -1;
    v2 = a4 == NULL;
    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | (uint8_t)v1;
    }
    v3 = v1 & v2;
    if (v3 != 0) {
        return (rax & 0xffffffffffffff00) | v3;
    }
    local_70 = 0xffffffffffffffff;
    v4 = *(uint32_u *)(sub_144ddb100(1) + 172);
    sub_1453cee00(local_88, a2, v4);
    *(uint64_u *)local_80 = (uint64_t)*(uint32_u *)local_88 | 0xffffffff00000000;
    *(uint32_u *)&local_80[8] = a3;
    *(uint32_u *)&local_80[12] = 0xffffffff;
    sub_1413280b0(local_80);
    sub_145213ee0(&local_70, local_88);
    v5 = *(uint32_u *)local_88 - 1;
    if (v5 > 0xfffffffc) {
        return v5;
    }
    v6 = *(uint32_u *)&g_149e71c70;
    for (;;) {
    continue_b4:
        if ((v6 & 0x10000ff) == 0) {
            v7 = atomic_cas32((uint64_t)&g_149e71c70, v6, v6 | 0x1000000);
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            v9 = *(uint32_u *)&g_149e71c64;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_149e71c68;
                v11 = (uint64_t)v9 << 3;
                if (v1) {
                    v12 = 0;
                    for (;;) {
                        v13 = *(ptr_u *)(v10 + v12);
                        v14 = v13->f0x18_32;
                        v15 = (uint64_t)v14 & 0x1ffff;
                        if (v15 == 0x1ffff) {
                            v16 = 0;
                        } else {
                            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
                            if (v17 == NULL) {
                                v16 = 0;
                            } else {
                                v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                                v19 = v17->f0x30_32;
                                v16 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64;
                            }
                        }
                        if (v16 == (uint64_t)a4) break;
                        v12 = v12 + 8;
                        if (v11 == v12) goto L_b33;
                    }
                } else {
                    v20 = 0;
                    for (;;) {
                        v13 = *(ptr_u *)(v10 + v20);
                        if (v13->f0x50_32 == a1) break;
                        v20 = v20 + 8;
                        if (v11 == v20) goto L_b33;
                    }
                }
                v21 = *(uint128_t *)a5;
                local_90 = a6;
                v22 = (uint64_t)local_58;
                goto L_b46;
            }
        L_b33:
            v23 = *(ptr_u *)&g_149e71c88;
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) {
                    v25 = sub_140465670(&g_149e71c70);
                    return v25;
                }
                v26 = (uint64_t)(uint32_t)v24 << 2;
                v27 = (*(uint32_u *)(v23->f0x28_64 + v26) & 0x1ffff) | (v24 & 0xffffffff00000000);
                v28 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v27);
                v29 = v24 == v28;
                if (v24 != v28) {
                    v24 = v29 ? v24 : v28;
                } else {
                    break;
                }
            }
            v30 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v31 = v23->f0x28_64 + v26;
            *(uint32_u *)v31 = *(uint32_u *)v31 | v23->f0x30_32;
            v32 = (void *)v23->f0x0_64;
            v13 = v32 + v23->f0x8_32 * (uint32_t)v24;
            if (v32 == NULL || v23->f0x18_64 == 0) {
                if (v32 == NULL) {
                    v25 = sub_140465670(&g_149e71c70);
                    return v25;
                }
            } else {
                sub_14004c030(v23, v13);
            }
            sub_145e74180(v13);
            v33 = *(uint32_u *)&g_149e71c64;
            if (v33 != *(uint32_u *)&g_149e71c60) {
                v34 = v33;
            } else {
                v35 = v33 >> 1;
                ((void (*)(FD_ANYARGS))sub_145e74340)((v33 > 1 ? v35 : 1) + v33, (uint8_t)v35);
                v34 = *(uint32_u *)&g_149e71c64;
            }
            v36 = *(ptr_u *)&g_149e71c68;
            v37 = (void *)a5;
            v38 = a6;
            *(uint32_u *)&g_149e71c64 = v34 + 1;
            *(ptr_u *)(v36 + ((uint64_t)(uint32_t)v34 << 3)) = v13;
            v21 = *(uint128_t *)v37;
            local_90 = v38;
            v22 = (uint64_t)local_68;
        L_b46:
            *(uint128_t *)v22 = v21;
            sub_145e741e0(v13, a1, local_80, a4, v22, local_90);
            v25 = sub_140465670(&g_149e71c70);
            return v25;
        }
        v39 = v6;
        v40 = atomic_cas32((uint64_t)&g_149e71c70, v6, v6 + 0x10000);
        v41 = v6 == v40;
        if (v6 != v40) {
            v6 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        v43 = *(uint64_u *)&g_149e71c80;
        v44 = v42;
        while (v44 != 0) {
            if (v43 < 4294967296) {
                pause();
                v43 = *(uint64_u *)&g_149e71c80;
            } else {
                v45 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                v46 = v43 == v45;
                v47 = v46 ? v43 : v45;
                if (v43 == v47) {
                    v6 = v39;
                    goto continue_b4;
                }
                v43 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = *(uint64_u *)&g_149e71c80;
        do {
            *(uint64_u *)local_88 = v48;
            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, local_88) != 0) {
                    v6 = v39;
                    goto continue_b4;
                }
            }
            v49 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (*(uint64_u *)local_88 != (uint64_t)v48);
        v6 = v39;
    }
}
