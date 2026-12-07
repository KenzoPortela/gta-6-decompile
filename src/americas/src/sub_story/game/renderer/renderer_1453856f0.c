#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453856f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_1420a21e0.h"
#include "americas/src/sub_story/game/network/network_1420a2240.h"
#include "americas/src/sub_story/game/system/system_143ef2bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1453856f0_0 *sub_1453856f0(struct s_1453856f0_0 *a1, void *a2, struct s_1453856f0_2 *a3)
{
    void *rbx;
    uint32_t v1, v2, v3, v5, v7, v9, v11, v13, v23, v29, v30, v32;
    void *v4, *v8, *v17, *v22, *v25, *v26, *v27, *v28, *v31, *v35;
    uint64_t v6, v10, v12, v15, v18, v24, v33, v34;
    struct s_1453856f0_32 *v14;
    uint8_t v16;
    uint16_t v19;
    struct s_143ef39e0_0 *v20;
    struct s_143ef38f0_0 *v21;
    uint8_t local_7e[22];
    uint8_t local_68[32];
    uint64_t local_48;

    *(ptr_u *)&local_68[24] = a2;
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = a3->f0x30_32;
    if (v1 != 0) {
        sub_1420a21e0(a1, v1);
        v2 = a1->f0x10_32;
    } else {
        v2 = 0;
    }
    v3 = a3->f0x34_32;
    if (v2 < v3) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 4);
        v5 = a1->f0x14_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x18_64, (uint64_t)v5 << 4);
            rbx = v4;
        }
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
            rbx = v4;
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = v3;
    }
    v7 = a3->f0x38_32;
    if (a1->f0x20_32 < v7) {
        v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v9 = a1->f0x24_32;
        if (v9 != 0) {
            memcpy(v8, a1->f0x28_64, (uint64_t)v9 << 4);
            rbx = v8;
        }
        v10 = a1->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
            rbx = v8;
        }
        a1->f0x28_64 = (uint64_t)v8;
        a1->f0x20_32 = v7;
    }
    v11 = a3->f0x3c_32;
    *(ptr_u *)&local_68[16] = (void *)a1 + 32;
    *(ptr_u *)&local_7e[14] = (void *)a1 + 48;
    if (a1->f0x30_32 < v11) {
        sub_143ef3890(*(uint64_u *)&local_7e[14], v11);
    }
    if (a3->f0x4_32 == 0) {
        return a1;
    }
    *(ptr_u *)&local_7e[6] = a3;
    *(ptr_u *)&local_68[8] = (void *)a1 + 16;
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)&local_68[24];
        v15 = *(uint64_u *)(a3->f0x8_64 + (v12 << 3));
        *(uint64_u *)local_68 = v15;
        v16 = *(uint8_t *)(a3->f0x28_64 + v12);
        *(uint16_u *)local_7e = 0xffff;
        v17 = (void *)v14->f0x0_64;
        v18 = sub_1401cfe60(v17, v14->f0x30_32, v15 >> 32, (uint32_t)v15);
        if (v18 == 0) {
            rbx = (void *)(((uint64_t)rbx & 0xffffffffffff0000) | 0xffff);
        } else {
            v19 = *(uint16_u *)(v17 + (uint64_t)((uint32_t)((v18 - (uint64_t)v17) >> 2) * 0xaaaaaaab) * 12 + 10);
            *(uint16_u *)local_7e = v19;
            rbx = (void *)(uint64_t)v19;
        }
        *(uint32_u *)&local_7e[2] = v16;
        if (v16 != 1) {
            if (v16 != 2) {
                if (*(uint32_u *)&local_7e[2] != 3) {
                    a3 = *(ptr_u *)&local_7e[6];
                    if (*(uint32_u *)&local_7e[2] == 4) {
                        v20 = *(ptr_u *)&local_7e[14];
                        local_48 = ((uint64_t)v13 << 1) + a3->f0x18_64;
                        sub_143ef39e0(v20, local_7e, &local_48, local_68);
                    }
                } else {
                    a3 = *(ptr_u *)&local_7e[6];
                    v21 = *(ptr_u *)&local_68[16];
                    local_48 = ((uint64_t)v13 << 1) + a3->f0x18_64;
                    sub_143ef38f0(v21, local_7e, &local_48, local_68);
                }
            } else {
                v22 = (void *)a3->f0x18_64;
                v23 = a1->f0x14_32;
                if (v23 == a1->f0x10_32) {
                    sub_1420a2240(*(uint64_u *)&local_68[8], (v23 > 1 ? v23 >> 1 : 1) + v23);
                    v24 = a1->f0x14_32;
                } else {
                    v24 = v23;
                }
                v25 = (void *)a1->f0x18_64;
                a1->f0x14_32 = v24 + 1;
                if (v25 != NULL) {
                    v26 = v25 + ((uint64_t)(uint32_t)v24 << 4);
                    *(uint16_u *)v26 = (uint16_t)(uint64_t)rbx;
                    *(uint64_u *)(v26 + 8) = v15;
                    v27 = v22 + ((uint64_t)v13 << 1);
                    *(uint16_u *)(v26 + 2) = *(uint16_u *)v27;
                    *(uint16_u *)(v26 + 4) = *(uint16_u *)(v27 + 2);
                }
            }
        } else {
            v28 = (void *)a3->f0x18_64;
            v29 = a1->f0x4_32;
            if (v29 == a1->f0x0_32) {
                v30 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                v31 = (void *)sub_144d9c140(8, (uint64_t)v30 << 4);
                v32 = a1->f0x4_32;
                if (v32 != 0) {
                    memcpy(v31, a1->f0x8_64, (uint64_t)v32 << 4);
                }
                v33 = a1->f0x8_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                a1->f0x8_64 = (uint64_t)v31;
                a1->f0x0_32 = v30;
                v34 = a1->f0x4_32;
                a3 = *(ptr_u *)&local_7e[6];
            } else {
                v34 = v29;
                v31 = (void *)a1->f0x8_64;
            }
            a1->f0x4_32 = v34 + 1;
            if (v31 != NULL) {
                v35 = v31 + ((uint64_t)(uint32_t)v34 << 4);
                *(uint16_u *)v35 = (uint16_t)(uint64_t)rbx;
                *(uint64_u *)(v35 + 8) = v15;
                *(uint16_u *)(v35 + 2) = *(uint16_u *)(v28 + ((uint64_t)v13 << 1));
            }
        }
        v12 = v12 + 1;
        v13 = v13 + *(uint32_u *)&local_7e[2];
    } while (v12 < a3->f0x4_32);
    return a1;
}
