#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d3c930.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/network/network_141917420.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5af80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5b230.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1447e90b0.h"
#include "americas/src/sub_story/game/physics/physics_1447e92d0.h"
#include "americas/src/sub_story/game/physics/physics_1447e94e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_1456eaa90.h"

void sub_141d3c930(void *a1, struct s_141d3c930_1 *a2)
{
    uint32_t v1, v3, v10, v12, v21, v24, v27, v30, v33;
    int32_t v2, v4;
    struct s_1447e9560_0 *v5;
    struct s_1447e9820_0 *v6;
    struct s_1447e9ae0_0 *v7;
    struct s_1447e9d80_0 *v8;
    struct s_141d3c930_32 *v9;
    uint64_t v11, v14, v16, v18, v19, v22, v25, v28, v31, v34;
    void *v13, *v15, *v17, *v20, *v23, *v26, *v29, *v32;
    struct s_1447e9ff0_0 *v35;
    struct s_1447ea0c0_0 *v36;
    uint8_t local_4c[12];

    v1 = a2->f0x8_32;
    v2 = a2->f0xc_32 + a2->f0x4_32 + a2->f0x10_32;
    v3 = a2->f0x0_32;
    v4 = v1 + v3;
    if (__builtin_expect(!!(!((v4 == 0) | ((v4 < 0) ^ add_overflow_s32(v1, v3)))), 0)) {
        sub_1447e90b0(sub_141b5af80(local_4c, a1 + 552, a1 + 568), (uint32_t)v4);
    }
    if (__builtin_expect(!!(v2 > 0), 0)) {
        sub_1447e92d0(sub_141b5b230(local_4c, a1 + 552, a1 + 568), (uint32_t)v2);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x14_32 > 0), 0)) {
        v5 = (struct s_1447e9560_0 *)sub_1447e94e0(local_4c, a1 + 552, a1 + 600);
        sub_1447e9560(v5, a2->f0x14_32);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x18_32 > 0), 0)) {
        v6 = (struct s_1447e9820_0 *)sub_1447e97a0(local_4c, a1 + 552, a1 + 600);
        sub_1447e9820(v6, a2->f0x18_32);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x1c_32 > 0), 0)) {
        v7 = (struct s_1447e9ae0_0 *)sub_1447e9a60(local_4c, a1 + 552, a1 + 616);
        sub_1447e9ae0(v7, a2->f0x1c_32);
    }
    if (__builtin_expect(!!((int32_t)a2->f0x20_32 > 0), 0)) {
        v8 = (struct s_1447e9d80_0 *)sub_1447e9d00(local_4c, a1 + 552, a1 + 600);
        sub_1447e9d80(v8, a2->f0x20_32);
    }
    if ((int32_t)a2->f0x24_32 >= 1) {
        v9 = (struct s_141d3c930_32 *)sub_141d3ce20(local_4c, a1 + 552, a1 + 568);
        v10 = a2->f0x24_32;
        v11 = v9->f0x10_16;
        v12 = v10 + v11;
        if (v12 > v9->f0x12_16) {
            v13 = (void *)v9->f0x8_64;
            *(ptr_u *)&local_4c[4] = a1;
            v14 = (int64_t)(int32_t)v12 * 304;
            v15 = (void *)sub_144d9c140(16, v14);
            v16 = v11 * 304;
            memcpy(v15, v13, v16);
            if (v10 != 0) {
                v17 = v15 + v16;
                v18 = v14 - v16;
                do {
                    if (__builtin_expect(!!(v17 != NULL), 0)) {
                        *(uint64_u *)(v17 + 64) = 0x3f800000;
                        *(uint64_u *)(v17 + 72) = 0;
                        *(uint64_u *)(v17 + 80) = 0x3f80000000000000;
                        *(uint64_u *)(v17 + 88) = 0;
                        *(uint64_u *)(v17 + 96) = 0;
                        *(uint64_u *)(v17 + 104) = 0x3f800000;
                        *(uint128_t *)(v17 + 112) = 0;
                        *(uint64_u *)(v17 + 128) = 0x3f800000;
                        *(uint64_u *)(v17 + 136) = 0;
                        *(uint64_u *)(v17 + 144) = 0x3f80000000000000;
                        *(uint64_u *)(v17 + 152) = 0;
                        *(uint64_u *)(v17 + 160) = 0;
                        *(uint64_u *)(v17 + 168) = 0x3f800000;
                        *(v256_u *)(v17 + 176) = v256(0, 0, 0, 0);
                        *(v256_u *)(v17 + 188) = v256(0, 0, 0, 0);
                        *(v256_u *)(v17 + 224) = v256(0, 0, 0, 0);
                        *(v256_u *)(v17 + 240) = v256(0, 0, 0, 0);
                        *(uint64_u *)(v17 + 272) = 0x7cf0bdc27e967699;
                        *(uint64_u *)(v17 + 280) = 0;
                        *(uint32_u *)(v17 + 288) = 0xbf800000;
                    }
                    v17 = v17 + 304;
                    v18 = v18 - 304;
                } while (v18 != 0);
            }
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                sub_144d9c130(v13);
            }
            v9->f0x12_16 = v12;
            v9->f0x8_64 = (uint64_t)v15;
            v19 = v12;
            if (v9->f0x18_32 < v12) {
                v20 = (void *)sub_144d9c140(4, v19 << 4);
                v21 = v9->f0x1c_32;
                if (v21 != 0) {
                    memcpy(v20, v9->f0x20_64, (uint64_t)v21 << 4);
                }
                v22 = v9->f0x20_64;
                if (__builtin_expect(!!(v22 != 0), 0)) {
                    sub_144d9c130(v22);
                }
                v9->f0x20_64 = (uint64_t)v20;
                v9->f0x18_32 = v12;
            }
            a1 = *(ptr_u *)&local_4c[4];
            if (v9->f0x28_32 < v12) {
                v23 = (void *)sub_144d9c140(16, v19 << 6);
                v24 = v9->f0x2c_32;
                if (v24 != 0) {
                    memcpy(v23, v9->f0x30_64, (uint64_t)v24 << 6);
                }
                v25 = v9->f0x30_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                v9->f0x30_64 = (uint64_t)v23;
                v9->f0x28_32 = v12;
            }
            if (v9->f0x38_32 < v12) {
                v26 = (void *)sub_144d9c140(16, v19 << 6);
                v27 = v9->f0x3c_32;
                if (v27 != 0) {
                    memcpy(v26, v9->f0x40_64, (uint64_t)v27 << 6);
                }
                v28 = v9->f0x40_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v9->f0x40_64 = (uint64_t)v26;
                v9->f0x38_32 = v12;
            }
            if (v9->f0x48_32 < v12) {
                v29 = (void *)sub_144d9c140(16, v19 << 6);
                v30 = v9->f0x4c_32;
                if (v30 != 0) {
                    memcpy(v29, v9->f0x50_64, (uint64_t)v30 << 6);
                }
                v31 = v9->f0x50_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                v9->f0x50_64 = (uint64_t)v29;
                v9->f0x48_32 = v12;
            }
            if (v9->f0x58_32 < v12) {
                v32 = (void *)sub_144d9c140(16, v19 << 7);
                v33 = v9->f0x5c_32;
                if (v33 != 0) {
                    memcpy(v32, v9->f0x60_64, (uint64_t)v33 << 7);
                }
                v34 = v9->f0x60_64;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                v9->f0x60_64 = (uint64_t)v32;
                v9->f0x58_32 = v12;
            }
        }
    }
    if ((int32_t)a2->f0x28_32 > 0) {
        v35 = (struct s_1447e9ff0_0 *)sub_1447e8910(local_4c, a1 + 552, a1 + 584);
        sub_1447e9ff0(v35, a2->f0x28_32);
    }
    if ((int32_t)a2->f0x2c_32 > 0) {
        v36 = (struct s_1447ea0c0_0 *)sub_141917420(local_4c, a1 + 552, a1 + 568);
        sub_1447ea0c0(v36, a2->f0x2c_32);
    }
    return;
}

void *sub_141d3ce20(void *a1, struct s_141d3ce20_1 *a2, struct s_141d3cea0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_141d3cea0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 5) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b5:
        v2 = v2 + 1;
    } while ((uint32_t)v1 != v2);
    return sub_141d3cea0(a1, a2, a3);
}

uint64_t sub_141d3cea0(void *a1, struct s_141d3cea0_1 *a2, struct s_141d3cea0_2 *a3)
{
    uint32_t v1;
    void *v2, *v4, *v8, *v11, *v14, *v18, *v21;
    uint64_t v3, v7, v10, v15, v17, v22;
    struct class_14667d780 *v5;
    uint32_t v6, v9, v12, v13, v16, v19, v20;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 == 0) {
                *(uint32_u *)a1 = v3;
                v5 = (struct class_14667d780 *)sub_144f97130(104);
                if (v5 != NULL) {
                    v5->f0x8_64 = 0;
                    v5->f0x10_32 = 0;
                    *(v256_u *)((void *)v5 + 56) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v5 + 24) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v5 + 72) = v256(0, 0, 0, 0);
                    v5->vt = (void *)&g_14667d780;
                }
                *(ptr_u *)v4 = v5;
                v6 = a3->f0x4_32;
                if (v6 != a3->f0x0_32) {
                    v7 = v6;
                } else {
                    sub_1456eaa90(a3, (v6 > 1 ? v6 >> 1 : 1) + v6);
                    v7 = a3->f0x4_32;
                }
                a3->f0x4_32 = v7 + 1;
                v8 = (void *)a3->f0x8_64;
                *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
                return (uint64_t)v5;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d780 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)((void *)v5 + 56) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v5 + 72) = v256(0, 0, 0, 0);
        v5->vt = (void *)&g_14667d780;
    }
    v9 = a2->f0x4_32;
    if (__builtin_expect(!!(v9 != a2->f0x0_32), 0)) {
        v10 = v9;
        v11 = (void *)a2->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a2->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            if (v13 != 1) {
                memcpy(v11, v14, (uint64_t)v13 << 3);
            } else {
                *(uint64_u *)v11 = *(uint64_u *)v14;
            }
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v11;
        a2->f0x0_32 = v12;
        v10 = a2->f0x4_32;
    }
    a2->f0x4_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v5;
    v16 = a3->f0x4_32;
    if (v16 != a3->f0x0_32) {
        v17 = v16;
        v18 = (void *)a3->f0x8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v20 = a3->f0x4_32;
        if (v20 != 0) {
            v21 = (void *)a3->f0x8_64;
            if (v20 != 1) {
                memcpy(v18, v21, (uint64_t)v20 << 3);
            } else {
                *(uint64_u *)v18 = *(uint64_u *)v21;
            }
        }
        v22 = a3->f0x8_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a3->f0x8_64 = (uint64_t)v18;
        a3->f0x0_32 = v19;
        v17 = a3->f0x4_32;
    }
    a3->f0x4_32 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v5;
    return (uint64_t)v5;
}
