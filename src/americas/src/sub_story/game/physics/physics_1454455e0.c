#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454455e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a9c0.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/control/control_1409ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/scene/scene_141425680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509de70.h"
#include "americas/src/sub_story/game/peds/peds_1451620d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

struct s_1454455e0_16 *sub_1454455e0(struct s_1454455e0_0 *a1, struct s_1454455e0_1 *a2)
{
    v256_t v1;
    struct s_1454455e0_32 *v2;
    uint128_t v3, v4;
    uint32_t v5, v8, v9, v18, v22, v27, v38, v43;
    struct s_1454455e0_16 *v6;
    void *v7, *v12, *v16, *v25, *v29, *v40, *v44, *v48;
    uint16_t v10, v14, v19, v21;
    uint64_t v11, v13, v15, v17, v20, v23, v24, v28, v30, v33, v34, v35, v36, v39, v42, v45, v46, v47;
    struct s_1454455e0_33 *v26;
    struct s_1454455e0_34 *v31;
    struct s_1454455e0_35 *v32;
    bool v37;
    struct s_1454455e0_36 *v41;
    uint32_t local_7c;
    uint8_t local_78[64];

    v1 = *(v256_u *)((void *)a1 + 64);
    v2 = *(ptr_u *)&g_149e576c8;
    *(v256_u *)&local_78[16] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)local_78 = v1;
    v3 = *(uint128_t *)((void *)a1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = (a1->f0x188_64 - v2->f0x0_64) / v2->f0x8_32;
    v6 = (struct s_1454455e0_16 *)sub_1409ed6c0(a2, a1->f0xcc_32, local_78, v5, 0);
    if (v6 == NULL) {
        return v6;
    }
    v7 = (void *)sub_144e3bfa0(v6);
    if ((uint8_t)sub_144e8f490(v7, *(uint32_u *)&g_14999ee54) == 0) {
        if ((uint8_t)sub_144e8f490(v7, *(uint32_u *)&g_1492d79dc) == 0) {
            v8 = a1->f0x88_32;
            v9 = v6->f0x88_32;
            v6->f0x88_16 = (uint16_t)v9 < (uint16_t)v8 ? v9 : v8;
        }
    }
    v10 = a1->f0x2b0_16;
    if (v10 != 0) {
        v11 = a2->f0x8_64;
        v12 = (void *)a1->f0x2a8_64;
        v13 = 0;
        do {
            if (v11 == *(uint64_u *)(v12 + (v13 << 3))) {
                sub_145290d30(v6, *(uint32_u *)(a1->f0x2c8_64 + (v13 << 2)));
                break;
            }
            v13 = v13 + 1;
        } while (v10 != v13);
    }
    v14 = a1->f0x2f0_16;
    if (v14 != 0) {
        v15 = a2->f0x8_64;
        v16 = (void *)a1->f0x2e8_64;
        v17 = 0;
        for (;;) {
            if (v15 == *(uint64_u *)(v16 + (v17 << 3))) {
                v18 = *(uint32_u *)(a1->f0x308_64 + (v17 << 2));
                sub_1451620d0(v6, (uint8_t)v18, (uint8_t)(v18 >> 8));
                break;
            }
            v17 = v17 + 1;
            if (v14 == v17) break;
        }
    }
    v19 = a1->f0x330_16;
    if (v19 != 0) {
        v20 = 0;
        v21 = v19;
        do {
            if (a2->f0x8_64 == *(uint64_u *)(a1->f0x328_64 + (v20 << 3))) {
                VCALL(v6, 8)(v6, *(uint64_u *)(a1->f0x368_64 + ((uint64_t)*(uint32_u *)(a1->f0x348_64 + (v20 << 2)) << 3)), v6->f0x20_64, a1->f0xcc_32);
                v21 = a1->f0x330_16;
            }
            v20 = v20 + 1;
        } while (v20 < v21);
    }
    v22 = a1->f0xbc_32;
    if (v6->f0xbc_32 != -1) {
        v23 = sub_1401df070(v22);
        local_7c = (uint32_t)sub_14509de70(a2->f0x74_32, (uint32_t)v23);
        v24 = sub_1401df0b0(&local_7c);
    } else {
        v24 = v22;
    }
    v6->f0xbc_32 = v24;
    v25 = (void *)sub_144e3bfa0(a1);
    v26 = (struct s_1454455e0_33 *)sub_144e8f430(v25, *(uint32_u *)&g_148fe0f0c);
    if (v26 == NULL) {
        return v6;
    }
    v27 = v26->f0xc_32;
    if (v27 == 0) {
        return v6;
    }
    v28 = a2->f0x8_64;
    v29 = (void *)v26->f0x10_64;
    v30 = 0;
    for (;;) {
        if (v28 == *(uint64_u *)(v29 + (v30 << 3))) break;
        v30 = v30 + 1;
        if (v27 == v30) {
            return v6;
        }
    }
    v31 = (struct s_1454455e0_34 *)sub_144e8f430(v7, *(uint32_u *)&g_1499aa064);
    if (v31 == NULL) {
        v32 = *(ptr_u *)&g_148fe0ef0;
        v33 = v32->f0x20_64;
        for (;;) {
            if ((uint32_t)v33 == 0x1fffe) break;
            v34 = (uint64_t)(uint32_t)v33 << 2;
            v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
            v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
            v37 = v33 == v36;
            if (v33 == v36) {
                v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                v39 = v32->f0x28_64 + v34;
                *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
                v40 = (void *)v32->f0x0_64;
                if (v40 == NULL) break;
                v31 = v40 + v32->f0x8_32 * (uint32_t)v33;
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(v32, v31);
                }
                *(uint64_u *)((void *)v31 + 24) = 0;
                *(ptr_u *)v31 = (void *)&g_1465049a0;
                *(uint128_u *)&v31->f0x8_32 = 0;
                sub_145290d80(sub_144e3bfa0(v6), v31);
                goto L_b28;
            }
            v33 = v37 ? v33 : v36;
        }
        __trap("bp");
    }
L_b28:
    v41 = (struct s_1454455e0_36 *)sub_145162130(v6->f0x9c_32);
    if (v41 != NULL) {
        *(uint128_u *)((void *)v41 + 16) = *(uint128_u *)((void *)v26 + 40);
        v41->f0x20_64 = v26->f0x38_64;
    }
    v42 = (v30 << 4) + v26->f0x20_64;
    if (v42 == (uint64_t)&v31->f0x8_32) {
        return v6;
    }
    v31->f0xc_32 = 0;
    v43 = *(uint32_u *)(v42 + 4);
    if (v43 == 0) {
        return v6;
    }
    v44 = *(ptr_u *)(v42 + 8);
    v45 = (uint64_t)v43 << 3;
    if (v31->f0x8_32 < v43) {
        v46 = v31->f0x10_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        v31->f0x10_64 = 0;
        v31->f0x8_32 = 0;
        v47 = sub_144d9c140(4, v45);
        v31->f0x10_64 = v47;
        if (v47 == 0) {
            __trap("bp");
        }
        v31->f0x8_32 = v43;
    }
    v48 = (void *)v31->f0x10_64;
    if (v43 != 1) {
        if (v43 == 2) {
            *(uint128_u *)v48 = *(uint128_u *)v44;
        } else {
            memcpy(v48, v44, v45);
        }
    } else {
        *(uint64_u *)v48 = *(uint64_u *)v44;
    }
    v31->f0xc_32 = v43;
    return v6;
}
