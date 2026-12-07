#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f90a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411407f0.h"
#include "americas/src/sub_story/game/scene/scene_141859f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd6eb0.h"
#include "americas/src/sub_story/game/control/control_14233c340.h"
#include "americas/src/sub_story/game/vehicles/UpdateInstruments.h"
#include "americas/src/sub_story/game/peds/peds_1427d11f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9fdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccfb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf770.h"

void sub_1427f90a0(struct s_1427f90a0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v12, v15, v16, v17, v18, v19, v20, v22;
    bool v9, v21;
    uint64_t v11, v23, v24;
    void *v13;
    uint128_t v14;
    uint8_t local_148[17];
    uint8_t local_134[8];
    uint8_t local_120[17];
    uint8_t local_10c[8];
    uint32_t local_100;

    v1 = a1->f0x4c_32;
    v2 = a1->f0x50_32;
    for (; v1 != v2; v1 = a1->f0x4c_32, v2 = a1->f0x50_32) {
        v3 = a1->f0x48_32;
        v4 = v3 - 1;
        do {
            v5 = a1->f0x4c_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) continue;
            v8 = atomic_cas32((uint64_t)&a1->f0x4c_32, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (v9) {
                v11 = (uint64_t)(v10 & v4) << 2;
                v12 = *(uint32_u *)(a1->f0x60_64 + v11);
                *(uint32_u *)(a1->f0x58_64 + v11) = v5 + v3;
                sub_1427f9260(a1, v12);
                break;
            }
        } while (v6 <= v7);
    }
    v13 = ((char *)((void *)a1)) + 40;
    *(uint64_u *)local_120 = 0;
    *(uint64_u *)local_10c = 0xfffffff;
    while (a1->f0x2c_32 != a1->f0x30_32) {
        if ((uint8_t)sub_145ccfce0(((struct s_1458d0b00_0 *)(v13)), ((struct s_1407c7bb0_34 *)(local_120))) != 0) {
            v14 = *(uint128_u *)local_120;
            *(uint8_t *)&local_148[16] = *(uint8_t *)&local_120[16];
            *(uint128_t *)local_148 = v14;
            sub_1454b5ec0(local_134, local_10c);
            *(uint32_u *)&local_134[4] = *(uint32_u *)&local_10c[4];
            sub_1427f93a0(a1, ((struct s_140001550_33 *)(local_148)));
        }
    }
    if (a1->f0x98_8 == 0) {
        sub_1427f9520(a1);
    }
    local_100 = 0;
    if (__builtin_expect(!!(a1->f0x6c_32 == a1->f0x70_32), 1)) {
        sub_144fefc30(local_10c);
        return;
    }
    for (;;) {
        v15 = a1->f0x68_32;
        v16 = v15 - 1;
        do {
            v17 = a1->f0x6c_32;
            v18 = v17 + 1;
            v19 = *(uint32_u *)(a1->f0x78_64 + ((uint64_t)(v17 & v16) << 2));
            if (v19 != v18) continue;
            v20 = atomic_cas32((uint64_t)&a1->f0x6c_32, v17, v18);
            v21 = v17 == v20;
            v22 = v21 ? (uint64_t)v17 : (uint64_t)v20;
            if (v21) {
                v23 = v22 & v16;
                memcpy(&local_100, ((void *)(v23 * 208 + a1->f0x80_64)), 208);
                v24 = a1->f0x78_64 + (v23 << 2);
                (void)(atomic_xchg32(v24, v17 + v15));
                sub_1427f97b0(a1->f0x8c_32, ((void *)(a1->f0x90_64)), &local_100);
                break;
            }
        } while (v18 <= v19);
        if (a1->f0x6c_32 == a1->f0x70_32) break;
    }
    sub_144fefc30(local_10c);
    return;
}

void sub_1427f9260(struct s_1427f9260_0 *a1, uint32_t a2)
{
    struct s_1427f9260_32 *v1, *v3, *v9, *v13;
    uint32_t v2, v8;
    void *v4, *v6, *v14, *v15, *v16;
    uint64_t v5, v10, v11, v12;
    struct s_141859f30_0 *v7;
    uint8_t local_44[4];

    v1 = (struct s_1427f9260_32 *)a1->f0x90_64;
    v2 = a1->f0x8c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1;
        sub_145ccfd80(((struct s_145ccfb60_0 *)(((char *)((void *)a1)) + 136)), v1, v3); return;
    }
    v4 = ((char *)((void *)v1)) + 20;
    v5 = (uint64_t)v2 << 5;
    do {
        if (*(uint8_t *)(((char *)(v4)) - 4) != 1) goto continue_b6;
        v6 = ((char *)(v4)) - 20;
        if (*(uint32_u *)v6 == a2) {
            sub_144ec8b40();
            v7 = (struct s_141859f30_0 *)sub_1411407a0();
            sub_1411407f0(*(uint32_u *)v6, local_44);
            sub_141859f30(v7, local_44);
            sub_144fefc30(v4);
            a1->f0x98_8 = 0;
        }
    continue_b6:
        v4 = ((char *)(v4)) + 32;
        v5 = v5 - 32;
    } while (v5 != 0);
    v8 = a1->f0x8c_32;
    v9 = (struct s_1427f9260_32 *)a1->f0x90_64;
    v10 = (uint64_t)v8 << 5;
    v1 = ((struct s_1407c7bb0_34 *)(((char *)((void *)v9)) + v10));
    if (v8 == 0) {
        v3 = v1;
        v1 = v9;
        sub_145ccfd80(((struct s_145ccfb60_0 *)(((char *)((void *)a1)) + 136)), v1, v3); return;
    }
    v11 = v10 - 32;
    v12 = 0;
    for (;;) {
        v13 = ((struct s_1407c7bb0_34 *)(((char *)((void *)v9)) + v12));
        if (*(uint32_u *)v13 == a2) break;
        v12 = v12 + 32;
        if (__builtin_expect(!!(v10 == v12), 0)) {
            v3 = v1;
            sub_145ccfd80(((struct s_145ccfb60_0 *)(((char *)((void *)a1)) + 136)), v1, v3); return;
        }
    }
    if (v11 == v12) {
        v3 = v1;
        v1 = v13;
        sub_145ccfd80(((struct s_145ccfb60_0 *)(((char *)((void *)a1)) + 136)), v1, v3); return;
    }
    v14 = ((char *)((void *)v9)) + 32;
    v15 = ((char *)((void *)v9)) + 52;
    do {
        v16 = ((char *)(v14)) + v12;
        if (*(uint32_u *)v16 != a2) {
            v13->f0x10_8 = *(uint8_t *)(((char *)(v16)) + 16);
            *(uint128_u *)v13 = *(uint128_u *)v16;
            sub_144fefc00(((char *)((void *)v13)) + 20, ((char *)(v15)) + v12);
            v13->f0x18_32 = *(uint32_u *)(((char *)(v16)) + 24);
            v13 = ((struct s_1407c7bb0_34 *)(((char *)((void *)v13)) + 32));
        }
        v12 = v12 + 32;
    } while (v11 != v12);
    v3 = v1;
    v1 = v13;
    sub_145ccfd80(((struct s_145ccfb60_0 *)(((char *)((void *)a1)) + 136)), v1, v3); return;
}

void sub_1427f93a0(struct s_1427f93a0_0 *a1, struct s_1427f93a0_1 *a2)
{
    uint32_t v1, v8, v13, v15, v17, v19, v21, v22, v23, v24;
    void *v2, *v3, *v7, *v12, *v14, *v16, *v18, *v20, *v25;
    uint16_t v4;
    uint64_t v5, v9, v10, v11;
    struct s_1427f93a0_0 *v6;
    uint32_t local_2c;

    v1 = a2->f0x4_32;
    if (v1 == 0x8da1f3d3 || v1 == 0) {
        v2 = ((char *)((void *)a2)) + 20;
        sub_144fefc30(v2); return;
    }
    sub_145ccfe50(((struct s_145ccfb60_0 *)(((char *)((void *)a1)) + 136)), ((struct s_1407c7bb0_34 *)(a2)));
    v3 = (void *)a1->f0x90_64;
    v4 = a1->f0x18_16;
    v5 = (uint64_t)(a1->f0x8c_32 - 1) << 5;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v6 = NULL;
    } else {
        v7 = (void *)a1->f0x10_64;
        v8 = *(uint32_u *)(((char *)(v3)) + v5 + 4);
        v9 = v4;
        v10 = (uint64_t)v7;
        do {
            v11 = v9 >> 1;
            v12 = (void *)(v10 + (v11 << 4));
            v13 = *(uint32_u *)v12;
            v9 = v13 >= v8 ? v11 : ~v11 + v9;
            v10 = v13 < v8 ? (uint64_t)v12 + 16 : v10;
        } while ((int64_t)v9 > 0);
        if (v10 == (uint64_t)v7 + ((uint32_t)v4 << 4)) {
            v6 = NULL;
        } else if (*(uint32_u *)v10 != v8) {
            v6 = NULL;
        } else {
            v6 = (struct s_1427f93a0_0 *)(v10 + 8);
        }
    }
    v14 = *(ptr_u *)(v6 != NULL ? (uint64_t)v6 : (uint64_t)a1);
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        v2 = ((char *)((void *)a2)) + 20;
        sub_144fefc30(v2); return;
    }
    v15 = *(uint32_u *)v14;
    v16 = ((char *)(v3)) + v5;
    *(uint32_u *)(((char *)(v16)) + 24) = v15;
    v17 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v15 % *(uint32_u *)&g_14abcc550) << 2));
    if (v17 == -1) {
        v2 = ((char *)((void *)a2)) + 20;
        sub_144fefc30(v2); return;
    }
    v18 = *(ptr_u *)&g_14abcc538;
    v19 = v17;
    for (;;) {
        v20 = ((char *)(v18)) + (uint64_t)v19 * 12;
        if (*(uint32_u *)v20 == v15) break;
        v21 = *(uint32_u *)(((char *)(v20)) + 8);
        if (v21 == -1) {
            v2 = ((char *)((void *)a2)) + 20;
            sub_144fefc30(v2); return;
        }
        v19 = v21;
    }
    v22 = *(uint32_u *)(((char *)(v20)) + 4);
    if (v22 != -1) {
        v23 = v22 & 0x3fffff;
        if (v23 != 0x3fffff) {
            v24 = *(uint32_u *)&g_14abcc4c4;
            v25 = ((char *)(v16)) + 20;
            sub_1451d0a60(&local_2c, ((v24 & 0x3f) << 22) | v23, v24);
            sub_144fefc40(v25, local_2c, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        }
    }
    v2 = ((char *)((void *)a2)) + 20;
    sub_144fefc30(v2); return;
}

void sub_1427f9520(struct s_1427f9520_0 *a1)
{
    struct s_1427f9520_32 *v1;
    uint32_t v2, v8, v9;
    struct s_1427f9520_34 *v3;
    void *v4, *v6, *v7, *v14, *v16, *v20;
    uint64_t v5, v15, v18;
    struct s_144f21d00_0 *v10;
    struct s_1405932b0_0 *v11;
    struct s_1427f9520_35 *v12;
    struct s_1427f9520_33 *v13, *v17;
    bool v19;
    uint8_t local_13c[20];
    uint8_t local_128[32];
    uint8_t local_108[196];

    sub_144ec8b40();
    v1 = (struct s_1427f9520_32 *)sub_1411407a0();
    v2 = a1->f0x8c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = (struct s_1427f9520_34 *)(a1->f0x90_64 + 16);
    v4 = ((char *)((void *)a1)) + 136;
    v5 = (uint64_t)v2 << 5;
    do {
        if (v3->f0x0_8 != 0) goto continue_b12;
        v6 = ((char *)((void *)v3)) + 4;
        if ((uint8_t)sub_144e7ac10(v6) == 0) goto continue_b12;
        v7 = ((char *)((void *)v3)) - 16;
        *(ptr_u *)&local_13c[12] = v4;
        v8 = *(uint32_u *)v7;
        *(ptr_u *)&local_13c[4] = v7;
        sub_1411407f0(v8, local_13c);
        v9 = *(uint32_u *)local_13c;
        if (v9 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_145cdf770(v1->f0x8_32, ((void *)(v1->f0x10_64)), v9) == 0), 0)) {
                sub_145a9fdf0(((struct s_145a9fdf0_0 *)(v1)), v9);
            }
            *(uint32_u *)&local_108[192] = 0;
            *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_128[16] = local_108;
            *(uint32_u *)&local_108[192] = 1;
            *(uint32_u *)local_108 = v9;
            *(uint64_u *)&local_128[24] = 1;
            sub_140593210(v1->f0x8_32, ((void *)(v1->f0x10_64)), ((struct s_140593400_0 *)(local_128)), local_108, 1);
            v10 = (struct s_144f21d00_0 *)sub_140591360(((void *)(*(uint64_u *)local_128)));
            v11 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_128[8]));
            if (__builtin_expect(!!(v10 != NULL && v11 != NULL && *(uint64_u *)local_128 != 0), 1)) {
                v12 = (struct s_1427f9520_35 *)sub_14076bf70(v10);
                VCALL(v12, 1)(v12);
                v12->f0x1324_32 = 6;
                sub_141cd6eb0(((struct class_14630f5d0 *)(v12)), v3->f0x8_32, 1);
                v3->f0x0_8 = 1;
                a1->f0x98_8 = 1;
                VCALL(v12, 2)(v12);
                sub_1405932b0(((struct s_14031f560_33 *)(*(uint64_u *)&local_128[8])));
                return;
            }
            sub_1405932b0(v11);
        }
        if (v3->f0x0_8 == 0) {
            if ((uint8_t)sub_145cdf770(v1->f0x8_32, ((void *)(v1->f0x10_64)), v9) != 0) {
                sub_141859f30(v1, local_13c);
            }
            sub_144fefc30(v6);
            v13 = (struct s_1427f9520_33 *)a1->f0x90_64;
            v14 = *(ptr_u *)&local_13c[4];
            v15 = (uint64_t)a1->f0x8c_32 << 5;
            v16 = ((char *)((void *)v13)) + v15;
            for (;;) {
                v17 = ((struct s_1407c7bb0_34 *)(((char *)((void *)v13)) + 32));
                v18 = v15 - 32;
                v19 = v15 == 0;
                if (v19 || v13 == v14) {
                    break;
                } else {
                    v13 = v17;
                    v15 = v18;
                }
            }
            if (((v17 == v16) | v19) != 0) {
                sub_145ccfd80(((struct s_145ccfb60_0 *)(*(uint64_u *)&local_13c[12])), v13, v16);
                return;
            }
            v20 = *(ptr_u *)&local_13c[4];
            do {
                if (v17 != v20) {
                    v13->f0x10_8 = v17->f0x10_8;
                    *(uint128_u *)v13 = *(uint128_u *)v17;
                    sub_144fefc00(((char *)((void *)v13)) + 20, ((char *)((void *)v17)) + 20);
                    v13->f0x18_32 = v17->f0x18_32;
                    v13 = ((struct s_1407c7bb0_34 *)(((char *)((void *)v13)) + 32));
                }
                v17 = ((struct s_1407c7bb0_34 *)(((char *)((void *)v17)) + 32));
                v18 = v18 - 32;
            } while (v18 != 0);
            sub_145ccfd80(((struct s_145ccfb60_0 *)(*(uint64_u *)&local_13c[12])), v13, v16);
            return;
        }
        v4 = *(ptr_u *)&local_13c[12];
    continue_b12:
        v3 = ((struct s_1427f9520_34 *)(((char *)((void *)v3)) + 32));
        v5 = v5 - 32;
    } while (v5 != 0);
    return;
}

void sub_1427f97b0(uint32_t a1, void *a2, void *a3)
{
    struct s_1427f97b0_32 *v1;
    struct class_1461b6ca0 *v2;
    uint64_t v3;
    uint32_t local_34;
    uint8_t local_30[24];

    v1 = (struct s_1427f97b0_32 *)sub_1427f9840(a1, a2, *(uint32_u *)a3);
    if (v1 == NULL) {
        return;
    }
    sub_1411407f0(v1->f0x0_32, &local_34);
    if (local_34 != 0 && v1->f0x10_8 == 1) {
        v2 = (struct class_1461b6ca0 *)sub_141140650(v1);
        if (v2 != NULL) {
            v3 = v1->f0x8_64;
            *(ptr_u *)local_30 = (void *)&g_1462f3970;
            *(uint64_u *)&local_30[8] = v3;
            *(ptr_u *)&local_30[16] = ((char *)(a3)) + 4;
            ((struct class_1461b6ca0 *)(v2))->vf8(((struct s_14102d320_1 *)(local_30)));
            sub_140669e30(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(v2->f0x30_64))))));
        }
    }
    return;
}

void *sub_1427f9840(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 5;
    do {
        if (*(uint32_u *)a2 == a3) {
            return a2;
        }
        a2 = ((char *)(a2)) + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    return NULL;
}
