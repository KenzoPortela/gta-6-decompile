#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452361a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1452361a0(struct s_1452361a0_0 *a1, struct s_1452361a0_1 *a2)
{
    uint32_t v1, v2, v4, v26, v30, v31, v32, v34, v42, v43, v44;
    uint64_t v3, v6, v9, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v27, v35, v36, v39, v48, v49;
    void *v5, *v7, *v8, *v10, *v11, *v18, *v19, *v28, *v29, *v33, *v40, *v41, *v45, *v46, *v47;
    struct s_1452361a0_32 *v20;
    bool v25;
    uint8_t v37, v38;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if (v1 == a1->f0x8_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        local_50 = v2;
        v3 = sub_144d9c140(8, (uint64_t)v2 * 104);
        v4 = a1->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x10_64;
            v6 = (uint64_t)v4 * 104;
            v7 = (void *)(v3 + 15);
            v8 = v5 + 15;
            local_58 = (uint64_t)v8;
            local_48 = (uint64_t)v7;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 == NULL) goto continue_b34;
                v11 = v5 + v9;
                v12 = *(uint64_u *)(v11 + 88);
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v7 + v9) & 0xfffffffffffffff0, ((uint64_t)v8 + v9) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v10 + 80) = *(uint64_u *)(v11 + 80);
                *(uint64_u *)(v10 + 88) = v12;
                *(uint64_u *)(v10 + 96) = *(uint64_u *)(v11 + 96);
            continue_b34:
                v9 = v9 + 104;
            } while (v6 != v9);
            v13 = 0;
            do {
                v14 = *(uint64_u *)(v5 + v13 + 96);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v8 + v13) & 0xfffffffffffffff0);
                }
                v13 = v13 + 104;
            } while (v6 != v13);
        }
        v15 = a1->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x10_64 = v3;
        a1->f0x8_32 = v2;
        v16 = a1->f0xc_32;
    } else {
        v16 = v1;
        v3 = a1->f0x10_64;
    }
    a1->f0xc_32 = v16 + 1;
    if (v3 != 0) {
        v17 = a2->f0x58_64;
        v18 = (void *)(v3 + (uint64_t)(uint32_t)v16 * 104);
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v18 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v18 + 80) = a2->f0x50_64;
        *(uint64_u *)(v18 + 88) = v17;
        *(uint64_u *)(v18 + 96) = a2->f0x60_64;
    }
    a1->f0xd1_8 = 1;
    v19 = (void *)a1 + 24;
    v20 = *(ptr_u *)&g_149a631e0;
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0x1fffe) break;
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
        v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
        v25 = v21 == v24;
        if (v21 == v24) {
            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v27 = v20->f0x28_64 + v22;
            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = v28 + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                sub_14004c030(v20, v29);
            }
            v30 = atomic_add32((uint64_t)&a1->f0xbc_32, 1);
            if (a1->f0xd0_8 == 1) {
                *(ptr_u *)(a1->f0xb0_64 + ((uint64_t)v30 << 3)) = v29;
            } else {
                v31 = a1->f0xac_32;
                if (v31 == a1->f0xa8_32) {
                    v32 = (v31 > 1 ? v31 >> 1 : 1) + v31;
                    v33 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                    v34 = a1->f0xac_32;
                    if (v34 != 0) {
                        memcpy(v33, a1->f0xb0_64, (uint64_t)v34 << 3);
                    }
                    v35 = a1->f0xb0_64;
                    if (v35 != 0) {
                        sub_144d9c130(v35);
                    }
                    a1->f0xb0_64 = (uint64_t)v33;
                    a1->f0xa8_32 = v32;
                    v36 = a1->f0xac_32;
                } else {
                    v36 = v31;
                    v33 = (void *)a1->f0xb0_64;
                }
                a1->f0xac_32 = v36 + 1;
                *(ptr_u *)(v33 + ((uint64_t)(uint32_t)v36 << 3)) = v29;
            }
            v37 = *(uint8_t *)(a1->f0xc0_64 + 88);
            *(ptr_u *)v29 = (void *)sub_142570310;
            *(uint32_u *)(v29 + 8) = 0;
            *(uint8_t *)(v29 + 13) = 16;
            *(uint8_t *)(v29 + 12) = v37;
            v38 = *(uint8_t *)(a1->f0xc8_64 + 115);
            *(uint8_t *)(v29 + 11) = v38;
            *(ptr_u *)(v29 + 24) = v19;
            *(uint32_u *)(v29 + 32) = v1;
            v39 = *(uint64_u *)(a1->f0xc8_64 + 208) + (uint64_t)v38 * 528;
            v40 = (void *)(v39 + 1112);
            v41 = (void *)(v39 + 1116);
            v42 = *(uint32_u *)v41;
            if (v42 == *(uint32_u *)v40) {
                v43 = (v42 > 1 ? v42 >> 1 : 1) + v42;
                if (v43 < 65) {
                    v44 = v42;
                    v45 = (void *)(v39 + 1128);
                } else {
                    v45 = (void *)sub_144d9c140(8, (uint64_t)v43 << 3);
                    v44 = *(uint32_u *)v41;
                }
                if (v44 != 0) {
                    memcpy(v45, *(uint64_u *)(v39 + 1120), (uint64_t)v44 << 3);
                }
                v46 = (void *)(v39 + 1120);
                v47 = *(ptr_u *)v46;
                if (((v47 == NULL) | (v39 + 1128 == (uint64_t)v47)) == 0) {
                    sub_144d9c130(v47);
                }
                *(ptr_u *)v46 = v45;
                *(uint32_u *)v40 = v43;
                v48 = *(uint32_u *)v41;
            } else {
                v48 = v42;
                v45 = *(ptr_u *)(v39 + 1120);
            }
            *(uint32_u *)v41 = v48 + 1;
            *(ptr_u *)(v45 + ((uint64_t)(uint32_t)v48 << 3)) = v29;
            v49 = a2->f0x60_64;
            if (v49 == 0) {
                return v49;
            }
            return ((fn_t)v49)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        v21 = v25 ? v21 : v24;
    }
    __trap("bp");
}
