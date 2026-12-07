#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144805320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f020.h"
#include "americas/src/sub_story/game/control/control_141037130.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"

void sub_144805320(struct s_144805320_0 *a1, void *a2, uint32_t a3, struct s_144805320_3 *a4, uint64_t a5)
{
    struct s_144805320_33 *v1;
    struct class_14667da50 *v2;
    uint32_t v3, v5, v6, v9, v14, v15, v18, v24, v25, v28, v43;
    uint64_t v4, v7, v10, v11, v13, v16, v19, v20, v22, v26, v30, v31, v33, v34, v37, v38, v44;
    void *v8, *v17, *v27, *v29, *v39, *v41;
    struct s_144805320_34 *v12;
    struct s_144805320_35 *v21;
    struct s_144805320_36 *v23;
    struct s_144805320_37 *v32;
    struct s_144805320_32 *v35;
    uint16_t v36, v40, v42;
    uint64_t local_50;
    uint8_t local_44[4];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = (struct s_144805320_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a3);
    *(uint32_u *)local_44 = 0;
    v2 = (struct class_14667da50 *)sub_141037130(local_44, (void *)a1 + 552, (void *)a1 + 568);
    v3 = v1->f0x38_32;
    v2->f0x68_64 = (uint64_t)a4;
    v2->f0x78_32 = a4->f0x8_32;
    v2->f0x70_64 = a4->f0x0_64;
    v4 = v2->vt->vf2(v2);
    v2->f0x7c_32 = v3;
    v5 = v2->f0x24_32;
    if (v5 < (uint32_t)v4) {
        if (v2->f0x20_32 >= (uint32_t)v4) {
            v6 = v5;
            v7 = (uint32_t)v4;
            v8 = (void *)v2->f0x28_64;
        } else {
            v7 = (uint32_t)v4;
            v8 = (void *)sub_144d9c140(16, v7 << 6);
            v9 = v2->f0x24_32;
            if (v9 != 0) {
                memcpy(v8, v2->f0x28_64, (uint64_t)v9 << 6);
            }
            v10 = v2->f0x28_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v2->f0x28_64 = (uint64_t)v8;
            v2->f0x20_32 = v4;
            v6 = v2->f0x24_32;
        }
        if (v6 != (uint32_t)v4) {
            v11 = (uint64_t)v6 << 6;
            v12 = v8 + v11;
            v13 = (v7 << 6) - v11;
            do {
                if (v12 != NULL) {
                    *(v256_u *)&v12->f0xc_32 = v256(0, 0, 0, 0);
                    *(v256_u *)v12 = v256(0, 0, 0, 0);
                    *(uint128_u *)((void *)v12 + 46) = 0;
                    v12->f0x3e_16 = 0;
                    v12->f0xc_32 = 0x7f7fffff;
                }
                v12 = (void *)v12 + 64;
                v13 = v13 - 64;
            } while (v13 != 0);
        }
    }
    v2->f0x24_32 = v4;
    v14 = v2->f0x34_32;
    if (v14 < (uint32_t)v4) {
        if (v2->f0x30_32 >= (uint32_t)v4) {
            v15 = v14;
            v16 = (uint32_t)v4;
            v17 = (void *)v2->f0x38_64;
        } else {
            v16 = (uint32_t)v4;
            v17 = (void *)sub_144d9c140(16, v16 << 6);
            v18 = v2->f0x34_32;
            if (v18 != 0) {
                memcpy(v17, v2->f0x38_64, (uint64_t)v18 << 6);
            }
            v19 = v2->f0x38_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            v2->f0x38_64 = (uint64_t)v17;
            v2->f0x30_32 = v4;
            v15 = v2->f0x34_32;
        }
        if (v15 != (uint32_t)v4) {
            v20 = (uint64_t)v15 << 6;
            v21 = v17 + v20;
            v22 = (v16 << 6) - v20;
            do {
                if (v21 != NULL) {
                    *(v256_u *)&v21->f0xc_32 = v256(0, 0, 0, 0);
                    *(v256_u *)v21 = v256(0, 0, 0, 0);
                    *(uint128_u *)((void *)v21 + 46) = 0;
                    v21->f0x3e_16 = 0;
                    v21->f0xc_32 = 0x7f7fffff;
                }
                v21 = (void *)v21 + 64;
                v22 = v22 - 64;
            } while (v22 != 0);
        }
    }
    v2->f0x34_32 = v4;
    v23 = (struct s_144805320_36 *)a5;
    v24 = v2->f0x44_32;
    if (v24 < (uint32_t)v4) {
        if (v2->f0x40_32 >= (uint32_t)v4) {
            v25 = v24;
            v26 = (uint32_t)v4;
            v27 = (void *)v2->f0x48_64;
        } else {
            v26 = (uint32_t)v4;
            v27 = (void *)sub_144d9c140(16, v26 << 6);
            v28 = v2->f0x44_32;
            if (v28 != 0) {
                v29 = (void *)v2->f0x48_64;
                local_50 = (uint64_t)v27;
                memcpy(v27, v29, (uint64_t)v28 << 6);
                v27 = (void *)local_50;
            }
            v30 = v2->f0x48_64;
            if (v30 != 0) {
                local_50 = (uint64_t)v27;
                sub_144d9c130(v30);
                v27 = (void *)local_50;
            }
            v2->f0x48_64 = (uint64_t)v27;
            v2->f0x40_32 = v4;
            v25 = v2->f0x44_32;
        }
        if (v25 != (uint32_t)v4) {
            v31 = (uint64_t)v25 << 6;
            v32 = v27 + v31;
            v33 = (v26 << 6) - v31;
            do {
                if (v32 != NULL) {
                    *(v256_u *)&v32->f0xc_32 = v256(0, 0, 0, 0);
                    *(v256_u *)v32 = v256(0, 0, 0, 0);
                    *(uint128_u *)((void *)v32 + 46) = 0;
                    v32->f0x3e_16 = 0;
                    v32->f0xc_32 = 0x7f7fffff;
                }
                v32 = (void *)v32 + 64;
                v33 = v33 - 64;
            } while (v33 != 0);
        }
    }
    v2->f0x44_32 = v4;
    v34 = (int64_t)(int32_t)v4 << 6;
    memcpy(v2->f0x28_64, v23->f0x8_64, v34);
    memcpy(v2->f0x38_64, v23->f0x8_64, v34);
    memcpy(v2->f0x48_64, v23->f0x8_64, v34);
    v1->f0xa8_64 = (uint64_t)v2;
    v35 = (struct s_144805320_32 *)a1->f0x2f8_64;
    if (v35->f0x10_16 == 0) {
        sub_1453fbfb0(v35);
    }
    v36 = v35->f0x12_16;
    v37 = (uint64_t)v36 << 3;
    v38 = v35->f0x8_64 + v37;
    *(uint16_u *)v38 = ((uint32_t)*(uint16_u *)v38 & 0xfffffff0) + 21;
    v39 = (void *)(v38 + 2);
    v40 = *(uint16_u *)v39;
    v41 = (void *)(v38 + 4);
    *(uint16_u *)(v35->f0x8_64 + ((uint64_t)*(uint16_u *)v41 << 3) + 2) = v40;
    *(uint16_u *)(v35->f0x8_64 + ((uint64_t)v40 << 3) + 4) = *(uint16_u *)v41;
    v35->f0x12_16 = *(uint16_u *)v39;
    v35->f0x10_16 = v35->f0x10_16 - 1;
    v42 = *(uint16_u *)local_44;
    v43 = ((uint32_t)*(uint16_u *)v38 & 0xfffffff0) + (uint64_t)((uint32_t)v36 << 16) + 5;
    *(uint32_u *)a2 = v43;
    v44 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v37;
    *(uint16_u *)(v44 + 4) = v42;
    *(uint16_u *)(v44 + 2) = 0xffff;
    v2->f0x58_32 = v43;
    v2->f0x5c_32 = a3;
    v2->f0x60_32 = 0;
    return;
}
