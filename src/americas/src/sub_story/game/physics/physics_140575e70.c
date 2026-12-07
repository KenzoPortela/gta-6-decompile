#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_141fce1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/scene/scene_145307670.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"

void sub_140575e70(struct s_140575e70_0 *a1, uint32_t a2, uint16_t a3, uint8_t a4)
{
    struct s_140575e70_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v10, v13, v16, v17, v20, v21, v22, v23, v30, v38;
    bool v3, v14, v18;
    uint64_t v9, v11, v19, v27, v32, v35, v37, v39, v41, v42, v44, v45, v46, v49;
    void *v12, *v24, *v29, *v36, *v48;
    uint8_t v15;
    struct s_140575e70_33 *v25;
    uint16_t v26, v43, v47;
    struct s_140c52940_0 *v28, *v33;
    struct s_140c52940_1 *v31, *v34;
    struct s_140575e70_34 *v40;
    uint8_t local_5b;
    uint16_t local_5a;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140575e70_32 *)sub_14535a650(a2);
    if (v1 == NULL) {
        return;
    }
    local_5b = a4;
    local_5a = a3;
    v2 = a2 & 0x3fffff;
    local_58 = (uint64_t)&a1->f0x20_32;
    v3 = v2 != 0x3fffff;
    v4 = v3 ? v2 : 0xffffffff;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    for (;;) {
        v8 = a1->f0x20_32;
        if (v8 == 0) goto continue_b9;
        v9 = a1->f0x28_64;
        v10 = v8 - 1;
        v11 = v7 & v10;
        v12 = (void *)(v9 + v11 * 24);
        v13 = *(uint32_u *)v12 & 0x3fffff;
        v14 = v13 == 0x3fffff;
        v15 = v14;
        v16 = v2 == 0x3fffff;
        if ((uint8_t)(v14 ? v16 : (uint32_t)((v2 == v13) & v3)) == 0) {
            while ((v15 & 1) == 0) {
                v11 = ((uint32_t)(((uint64_t)v12 - v9 + 24) >> 3) * 0xaaaaaaab) & v10;
                v12 = (void *)(v9 + v11 * 24);
                v17 = *(uint32_u *)v12 & 0x3fffff;
                v18 = v17 == 0x3fffff;
                if ((uint8_t)(v18 ? v16 : (uint32_t)((v2 == v17) & v3)) != 0) goto L_b41;
                v15 = v18;
            }
            if (a1->f0x24_32 == v8 * 75 / 100) goto continue_b9;
            *(uint32_u *)v12 = a2;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            v19 = a1->f0x28_64;
            v20 = a1->f0x20_32;
            v21 = (uint32_t)(((uint64_t)v12 - v19) >> 3) * 0xaaaaaaab;
            if (v20 == v21) {
                v22 = v21;
            } else {
                v22 = v21;
                for (;;) {
                    if ((~*(uint32_u *)(v19 + (uint64_t)v22 * 24) & 0x3fffff) != 0) break;
                    v23 = v22 + 1;
                    if (v20 == v23) {
                        v22 = v20;
                        break;
                    }
                    v22 = v23;
                }
            }
            v24 = (void *)(v19 + (uint64_t)v22 * 24);
            v25 = v24 + 8;
            *(uint128_u *)v25 = 0;
            v26 = v1->f0x18_16;
            if (v26 != 0) {
                v27 = (uint32_t)v26 << 4;
                v28 = (struct s_140c52940_0 *)sub_144d9c140(8, v27);
                v29 = v24 + 12;
                v30 = *(uint32_u *)v29;
                if (v30 != 0) {
                    v31 = *(ptr_u *)(v24 + 16);
                    local_48 = (uint64_t)v28;
                    v32 = (uint64_t)v30 << 4;
                    local_50 = (uint64_t)v31;
                    v33 = v28;
                    v34 = v31;
                    v35 = v32;
                    do {
                        if (v33 != NULL) {
                            local_58 = (uint64_t)v34;
                            sub_140c52940(v33, v34);
                        }
                        v33 = (void *)v33 + 16;
                        v34 = (void *)v34 + 16;
                        v35 = v35 - 16;
                    } while (v35 != 0);
                    do {
                        sub_14501e9e0(v31);
                        v31 = (void *)v31 + 16;
                        v32 = v32 - 16;
                    } while (v32 != 0);
                }
                v36 = v24 + 16;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(ptr_u *)v36 = v28;
                *(uint32_u *)v25 = v26;
                v38 = *(uint32_u *)v29;
                if (v38 != v26) {
                    v39 = (uint64_t)v38 << 4;
                    v40 = (void *)v28 + v39;
                    v41 = v27 - v39;
                    do {
                        if (v40 != NULL) {
                            v40->f0x0_64 = 0;
                            v40->f0x8_16 = 1;
                        }
                        v40 = (void *)v40 + 16;
                        v41 = v41 - 16;
                    } while (v41 != 0);
                }
            }
            *(uint32_u *)(v24 + 12) = v26;
            break;
        }
        for (;;) {
        L_b41:
            if (v8 == (uint32_t)v11) {
                v42 = v8;
                break;
            }
            v42 = (uint32_t)v11;
            if ((~*(uint32_u *)(v9 + v42 * 24) & 0x3fffff) != 0) break;
            v11 = (uint32_t)v11 + 1;
        }
        v25 = (struct s_140575e70_33 *)(v9 + (uint64_t)(uint32_t)v42 * 24 + 8);
        break;
    continue_b9:
        sub_141fce1f0((void *)a1 + 32, v8 << 1);
    }
    if ((uint8_t)sub_145307670(a1, a2) != 0) {
        return;
    }
    v43 = v1->f0x18_16;
    if (v43 == 0) {
        return;
    }
    v44 = 0;
    v45 = 32;
    v46 = 0;
    v47 = v43;
    do {
        v48 = (void *)(v25->f0x8_64 + v44);
        if (*(uint64_u *)v48 != 0) goto continue_b29;
        v49 = *(uint64_u *)(v1->f0x10_64 + v45);
        if (v49 != 0) {
            sub_140c528f0(v48, v49, a3, a4);
            v47 = v1->f0x18_16;
        }
    continue_b29:
        v46 = v46 + 1;
        v44 = v44 + 16;
        v45 = v45 + 144;
    } while (v46 < v47);
    return;
}
