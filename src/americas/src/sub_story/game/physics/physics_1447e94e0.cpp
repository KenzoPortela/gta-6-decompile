#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447e94e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/text/text_14153df70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d3c930.h"
#include "americas/src/sub_story/game/physics/physics_1447d3ea0.h"
#include "americas/src/sub_story/game/physics/physics_1447d48a0.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14572bd80.h"
#include "americas/src/sub_story/game/physics/physics_145cc04e0.h"
#include "americas/src/sub_story/game/physics/physics_145e716c0.h"
#include "americas/src/sub_story/game/physics/physics_145f29940.h"
#include "americas/src/sub_story/game/physics/physics_145f29d90.h"

void *sub_1447e94e0(void *a1, struct s_1447e94e0_1 *a2, struct s_1447ed4f0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447ed4f0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 1) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447ed4f0(a1, a2, a3);
}

void sub_1447e9560(struct s_1447e9560_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v23;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v24;
    void *v4, *v6, *v8, *v10, *v13, *v16, *v19, *v22;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 4) + (v3 << 5);
    v6 = (void *)sub_144d9c140(16, v5);
    v7 = (uint64_t)((uint32_t)v1 << 4) * 3;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((char *)(v6)) + v7;
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v8)) + 32) = 0;
                *(uint64_u *)(((char *)(v8)) + 40) = 0x7cf0bdc27e967699;
            }
            v8 = ((char *)(v8)) + 48;
            v9 = v9 - 48;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), (uint64_t)v14 << 4);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v17 = a1->f0x3c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x40_64)), (uint64_t)v17 << 4);
        }
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v20 = a1->f0x4c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x50_64)), (uint64_t)v20 << 4);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v23 = a1->f0x5c_32;
    if (v23 != 0) {
        memcpy(v22, ((void *)(a1->f0x60_64)), (uint64_t)v23 << 5);
    }
    v24 = a1->f0x60_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x60_64 = (uint64_t)v22;
    a1->f0x58_32 = v2;
    return;
}

void *sub_1447e97a0(void *a1, struct s_1447e97a0_1 *a2, struct s_1447ec280_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447ec280(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 3) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447ec280(a1, a2, a3);
}

void sub_1447e9820(struct s_1447e9820_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v23;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v24;
    void *v4, *v6, *v8, *v10, *v13, *v16, *v19, *v22;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 4) + (v3 << 5);
    v6 = (void *)sub_144d9c140(16, v5);
    v7 = (uint64_t)((uint32_t)v1 << 4) * 3;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((char *)(v6)) + v7;
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v8)) + 32) = 0;
                *(uint64_u *)(((char *)(v8)) + 40) = 0x7cf0bdc27e967699;
            }
            v8 = ((char *)(v8)) + 48;
            v9 = v9 - 48;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), (uint64_t)v14 << 2);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v17 = a1->f0x3c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x40_64)), (uint64_t)v17 << 2);
        }
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v20 = a1->f0x4c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x50_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v23 = a1->f0x5c_32;
    if (v23 != 0) {
        memcpy(v22, ((void *)(a1->f0x60_64)), (uint64_t)v23 << 5);
    }
    v24 = a1->f0x60_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x60_64 = (uint64_t)v22;
    a1->f0x58_32 = v2;
    return;
}

void *sub_1447e9a60(void *a1, struct s_1447e9a60_1 *a2, struct s_1447eafc0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447eafc0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 4) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447eafc0(a1, a2, a3);
}

void sub_1447e9ae0(struct s_1447e9ae0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v23;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v24;
    void *v4, *v6, *v8, *v10, *v13, *v16, *v19, *v22;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 4) + (v3 << 5);
    v6 = (void *)sub_144d9c140(16, v5);
    v7 = (uint64_t)((uint32_t)v1 << 4) * 3;
    memcpy(v6, v4, v7);
    if (a2 != 0) {
        v8 = ((char *)(v6)) + v7;
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                *(uint128_t *)v8 = 0;
                *(uint16_u *)(((char *)(v8)) + 16) = 0xffff;
                *(uint64_u *)(((char *)(v8)) + 20) = 0;
                *(uint64_u *)(((char *)(v8)) + 28) = 0x7cf0bdc27e967699;
            }
            v8 = ((char *)(v8)) + 48;
            v9 = v9 - 48;
        } while (v9 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), (uint64_t)v14 << 2);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v17 = a1->f0x3c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(a1->f0x40_64)), (uint64_t)v17 << 2);
        }
        v18 = a1->f0x40_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v20 = a1->f0x4c_32;
        if (v20 != 0) {
            memcpy(v19, ((void *)(a1->f0x50_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v23 = a1->f0x5c_32;
    if (v23 != 0) {
        memcpy(v22, ((void *)(a1->f0x60_64)), (uint64_t)v23 << 5);
    }
    v24 = a1->f0x60_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x60_64 = (uint64_t)v22;
    a1->f0x58_32 = v2;
    return;
}

void *sub_1447e9d00(void *a1, struct s_1447e9d00_1 *a2, struct s_1447ea3b0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447ea3b0(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 7) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447ea3b0(a1, a2, a3);
}

void sub_1447e9d80(struct s_1447e9d80_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8, v11, v14, v17, v20, v23;
    uint32_t v2, v10, v13, v16, v19, v22;
    void *v3, *v5, *v7, *v9, *v12, *v15, *v18, *v21;

    v1 = a1->f0x10_16;
    v2 = v1 + a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (int64_t)(int32_t)v2 * 176;
    v5 = (void *)sub_144d9c140(16, v4);
    v6 = v1 * 176;
    memcpy(v5, v3, v6);
    if (a2 != 0) {
        v7 = ((char *)(v5)) + v6;
        v8 = v4 - v6;
        do {
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                *(uint128_t *)v7 = 0;
                *(uint64_u *)(((char *)(v7)) + 16) = 0;
                *(uint64_u *)(((char *)(v7)) + 24) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(v7)) + 32) = 0;
                *(uint64_u *)(((char *)(v7)) + 48) = 0;
                *(uint64_u *)(((char *)(v7)) + 56) = 0x3f80000000000000;
                *(uint128_t *)(((char *)(v7)) + 64) = 0;
                *(uint128_u *)(((char *)(v7)) + 76) = 0;
                *(v256_u *)(((char *)(v7)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v7)) + 112) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)(v7)) + 144) = 0x7cf0bdc27e967699;
                *(uint64_u *)(((char *)(v7)) + 152) = 0;
                *(uint32_u *)(((char *)(v7)) + 160) = 0xbf800000;
            }
            v7 = ((char *)(v7)) + 176;
            v8 = v8 - 176;
        } while (v8 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v5;
    if (a1->f0x18_32 < v2) {
        v9 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v10 = a1->f0x1c_32;
        if (v10 != 0) {
            memcpy(v9, ((void *)(a1->f0x20_64)), (uint64_t)v10 << 4);
        }
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x20_64 = (uint64_t)v9;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v12 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
        v13 = a1->f0x2c_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(a1->f0x30_64)), (uint64_t)v13 << 5);
        }
        v14 = a1->f0x30_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x30_64 = (uint64_t)v12;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v15 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
        v16 = a1->f0x3c_32;
        if (v16 != 0) {
            memcpy(v15, ((void *)(a1->f0x40_64)), (uint64_t)v16 << 5);
        }
        v17 = a1->f0x40_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x40_64 = (uint64_t)v15;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v18 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
        v19 = a1->f0x4c_32;
        if (v19 != 0) {
            memcpy(v18, ((void *)(a1->f0x50_64)), (uint64_t)v19 << 5);
        }
        v20 = a1->f0x50_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x50_64 = (uint64_t)v18;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v21 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v22 = a1->f0x5c_32;
    if (v22 != 0) {
        memcpy(v21, ((void *)(a1->f0x60_64)), (uint64_t)v22 << 5);
    }
    v23 = a1->f0x60_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x60_64 = (uint64_t)v21;
    a1->f0x58_32 = v2;
    return;
}

void sub_1447e9ff0(struct s_1447e9ff0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5;

    v1 = a1->f0x10_16;
    v2 = a2 + v1;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    sub_145f29940(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), v2, v1);
    if (a1->f0x18_32 < v2) {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v4 = a1->f0x1c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 4);
        }
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 40)), v2);
    }
    if (a1->f0x38_32 < v2) {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 56)), v2);
    }
    if (a1->f0x48_32 < v2) {
        sub_145cc04e0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 72)), v2);
    }
    if (a1->f0x58_32 < v2) {
        sub_14572bd80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), v2); return;
    }
    return;
}

void sub_1447ea0c0(struct s_1447ea0c0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2, v11, v14, v17, v20, v24;
    uint64_t v3, v5, v7, v9, v12, v15, v18, v21, v22, v25;
    void *v4, *v6, *v10, *v13, *v16, *v19, *v23;
    struct s_1447ea0c0_32 *v8;

    v1 = a1->f0x10_16;
    v2 = v1 + (uint64_t)a2;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (int32_t)v2;
    v4 = (void *)a1->f0x8_64;
    v5 = (v3 << 2) + (v3 << 5);
    v6 = (void *)sub_144d9c140(4, v5);
    memcpy(v6, v4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5));
    if (a2 != 0) {
        v7 = (uint64_t)((uint32_t)v1 << 2) * 9;
        v8 = ((struct s_1447ea0c0_32 *)(((char *)(v6)) + v7));
        v9 = v5 - v7;
        do {
            if (v8 != NULL) {
                v8->f0x0_16 = 0;
                v8->f0x8_16 = 0;
                v8->f0x10_64 = 0;
                v8->f0x18_32 = 0;
            }
            v8 = ((struct s_1447ea0c0_32 *)(((char *)((void *)v8)) + 36));
            v9 = v9 - 36;
        } while (v9 != 0);
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v6;
    if (a1->f0x18_32 < v2) {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v11 = a1->f0x1c_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v11 << 4);
        }
        v12 = a1->f0x20_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x20_64 = (uint64_t)v10;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v13 = (void *)sub_144d9c140(1, v2);
        v14 = a1->f0x2c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(a1->f0x30_64)), v14);
        }
        v15 = a1->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x30_64 = (uint64_t)v13;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v16 = (void *)sub_144d9c140(1, v2);
        v17 = a1->f0x3c_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            memcpy(v16, ((void *)(a1->f0x40_64)), v17);
        }
        v18 = a1->f0x40_64;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        a1->f0x40_64 = (uint64_t)v16;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v19 = (void *)sub_144d9c140(1, v2);
        v20 = a1->f0x4c_32;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v19, ((void *)(a1->f0x50_64)), v20);
        }
        v21 = a1->f0x50_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x50_64 = (uint64_t)v19;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v22 = v2;
    v23 = (void *)sub_144d9c140(4, (v22 << 2) + (v22 << 3));
    v24 = a1->f0x5c_32;
    if (v24 != 0) {
        memcpy(v23, ((void *)(a1->f0x60_64)), ((uint64_t)v24 << 2) + ((uint64_t)v24 << 3));
    }
    v25 = a1->f0x60_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x60_64 = (uint64_t)v23;
    a1->f0x58_32 = v2;
    return;
}

void class_14667d930::vf15(uint64_t a2, void *a3)
{
    uint16_t v1, v4, v7;
    void *v2, *v3;
    uint64_t v5, v6, v8, v9;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = ((char *)(v2)) + (uint64_t)v1 * 36;
    for (;;) {
        v4 = *(uint16_u *)v2;
        if (v4 != 0) {
            v5 = 0;
            do {
                v6 = (uint64_t)v2 + (v5 << 1) + 2;
                *(uint16_u *)v6 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v6 << 2));
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        v7 = *(uint16_u *)(((char *)(v2)) + 8);
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = (uint64_t)v2 + (v8 << 1) + 10;
                *(uint16_u *)v9 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v9 << 2));
                v8 = v8 + 1;
            } while (v7 != v8);
        }
        v2 = ((char *)(v2)) + 36;
        if (v2 == v3) break;
    }
    return;
}

struct class_14667d660 *sub_1447ea3b0(void *a1, struct s_1447ea3b0_1 *a2, struct s_1447ea3b0_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d660 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447ea3dc;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d660 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d660_vtbl *)((void *)&g_14667d660));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447ea3dc:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d660 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d660_vtbl *)((void *)&g_14667d660));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

struct class_14667d660 *class_14667d660::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_14667d660_vtbl *)((void *)&g_14667d6f0));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_14667d6f0::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v7, *v13, *v18, *v23, *v28;
    uint64_t v3, v8, v9, v12, v14, v17, v19, v22, v24, v27, v29;
    uint32_t v5, v6, v10, v11, v15, v16, v20, v21, v25, v26;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)v1 * 176;
            v4 = (void *)sub_144d9c140(16, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x18_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = this->f0x1c_32;
        if (v5 > v6) {
            if (v6 != 0) {
                v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
                memcpy(v7, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = (uint64_t)v7;
            } else {
                v9 = this->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v6;
        }
    }
    v10 = this->f0x28_32;
    if (v10 != 0) {
        v11 = this->f0x2c_32;
        if (v10 > v11) {
            if (v11 == 0) {
                v12 = this->f0x30_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x30_64 = 0;
            } else {
                v13 = (void *)sub_144d9c140(16, (uint64_t)v11 << 5);
                memcpy(v13, ((void *)(this->f0x30_64)), (uint64_t)this->f0x2c_32 << 5);
                v14 = this->f0x30_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                this->f0x30_64 = (uint64_t)v13;
            }
            this->f0x28_32 = v11;
        }
    }
    v15 = this->f0x38_32;
    if (v15 != 0) {
        v16 = this->f0x3c_32;
        if (v15 > v16) {
            if (v16 == 0) {
                v17 = this->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                this->f0x40_64 = 0;
            } else {
                v18 = (void *)sub_144d9c140(16, (uint64_t)v16 << 5);
                memcpy(v18, ((void *)(this->f0x40_64)), (uint64_t)this->f0x3c_32 << 5);
                v19 = this->f0x40_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                this->f0x40_64 = (uint64_t)v18;
            }
            this->f0x38_32 = v16;
        }
    }
    v20 = this->f0x48_32;
    if (v20 != 0) {
        v21 = this->f0x4c_32;
        if (v20 > v21) {
            if (v21 == 0) {
                v22 = this->f0x50_64;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                this->f0x50_64 = 0;
            } else {
                v23 = (void *)sub_144d9c140(16, (uint64_t)v21 << 5);
                memcpy(v23, ((void *)(this->f0x50_64)), (uint64_t)this->f0x4c_32 << 5);
                v24 = this->f0x50_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                this->f0x50_64 = (uint64_t)v23;
            }
            this->f0x48_32 = v21;
        }
    }
    v25 = this->f0x58_32;
    if (v25 == 0) {
        return;
    }
    v26 = this->f0x5c_32;
    if (v25 <= v26) {
        return;
    }
    if (v26 == 0) {
        v27 = this->f0x60_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x60_64 = 0;
    } else {
        v28 = (void *)sub_144d9c140(16, (uint64_t)v26 << 5);
        memcpy(v28, ((void *)(this->f0x60_64)), (uint64_t)this->f0x5c_32 << 5);
        v29 = this->f0x60_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        this->f0x60_64 = (uint64_t)v28;
    }
    this->f0x58_32 = v26;
    return;
}

void sub_1447ea8f0(struct s_1447ea8f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 != 0) {
        v1 = a1->f0x5c_32;
        if (v1 != 0) {
            memset(((void *)(a1->f0x60_64)), 0, (uint64_t)v1 << 5); return;
        }
    }
    return;
}

int8_t class_14667d660::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1447eadd0(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

void class_14667d6f0::vf9(void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint128_t local_38;

    v1 = this->f0x40_64;
    v2 = (void *)this->f0x50_64;
    v3 = (void *)this->f0x30_64;
    v4 = this->vt->vf2(this);
    local_38 = *(uint128_t *)a2;
    sub_1447d48a0(&local_38, (uint32_t)v4, v3, v2, v1);
    return;
}

uint64_t class_14667d6f0::vf10()
{
    uint32_t v1, v2, v3, v4, v7, v8, v13, v15, v16, v19, v21, v23;
    uint64_t v5, v6, v11, v14, v18, v22, v25, v26, v27, v28, v30, v31;
    void *v9, *v12, *v20;
    struct s_1447ea9e0_32 *v10, *v17, *v24;
    v256_t v29;

    v1 = this->f0x2c_32;
    v2 = this->f0x28_32;
    v3 = this->f0x3c_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = this->f0x38_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            this->f0x28_32 = v4;
            this->f0x38_32 = v2;
            this->f0x2c_32 = v3;
            this->f0x3c_32 = v1;
            this->f0x30_64 = this->f0x40_64;
            v5 = this->f0x30_64;
            this->f0x40_64 = v5;
            return v5;
        }
    }
    if (!(v1 <= v3)) {
        if (this->f0x38_32 >= v1) {
            v19 = v1;
            v20 = (void *)this->f0x40_64;
        } else {
            v20 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
            v21 = this->f0x3c_32;
            if (v21 != 0) {
                memcpy(v20, ((void *)(this->f0x40_64)), (uint64_t)v21 << 5);
            }
            v22 = this->f0x40_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            this->f0x40_64 = (uint64_t)v20;
            this->f0x38_32 = v1;
            v19 = this->f0x2c_32;
        }
        v23 = v3;
        v24 = ((struct s_140001140_32 *)(((char *)((void *)this)) + 40));
        v6 = v23;
        v25 = v6 << 5;
        memcpy(((char *)(v20)) + v25, ((void *)(v25 + v24->f0x8_64)), (v19 - v6) << 5);
    } else {
        if (v1 >= v3) {
            v6 = v1;
        } else if (v2 >= v3) {
            v7 = v1;
            v8 = v3;
            v9 = (void *)this->f0x30_64;
            v10 = ((struct s_140001140_32 *)(((char *)((void *)this)) + 56));
            v6 = v7;
            v11 = v6 << 5;
            memcpy(((char *)(v9)) + v11, ((void *)(v11 + v10->f0x8_64)), (v8 - v6) << 5);
        } else {
            v12 = (void *)sub_144d9c140(16, (uint64_t)v3 << 5);
            v13 = this->f0x2c_32;
            if (v13 != 0) {
                memcpy(v12, ((void *)(this->f0x30_64)), (uint64_t)v13 << 5);
            }
            v14 = this->f0x30_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            this->f0x30_64 = (uint64_t)v12;
            this->f0x28_32 = v3;
            v15 = v1;
            v16 = this->f0x3c_32;
            v17 = ((struct s_140001140_32 *)(((char *)((void *)this)) + 56));
            v6 = v15;
            v18 = v6 << 5;
            memcpy(((char *)(v12)) + v18, ((void *)(v18 + v17->f0x8_64)), (v16 - v6) << 5);
        }
    }
    if ((uint32_t)v6 != 0) {
        v26 = (uint64_t)(uint32_t)v6 << 5;
        v27 = 0;
        do {
            v28 = this->f0x30_64 + v27;
            v29 = *(v256_u *)v28;
            v30 = this->f0x40_64 + v27;
            *(v256_u *)v30 = v29;
            *(v256_u *)v28 = *(v256_u *)v30;
            v27 = v27 + 32;
        } while (v26 != v27);
    }
    v5 = this->f0x38_64;
    this->f0x28_64 = v5;
    v31 = this->f0x28_64;
    this->f0x38_64 = v31;
    return v5;
}

uint64_t class_14667d6f0::vf12(int32_t a2)
{
    uint32_t v1;
    int32_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint64_t v4, v9, v10;
    uint8_t local_e8[32];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    v2 = (uint16_t)v1;
    if (v2 <= a2) {
        v3 = (void *)(uint64_t)v1;
    } else {
        v4 = (uint32_t)a2;
        v5 = (void *)this->f0x8_64;
        v6 = ((char *)(v5)) + v4 * 176;
        v7 = ((char *)(v5)) + (uint64_t)(uint16_t)v1 * 176;
        memcpy(local_e8, v6, 176);
        memcpy(v6, v7, 176);
        memcpy(v7, local_e8, 176);
        v8 = (void *)this->f0x20_64;
        v9 = v4 << 5;
        v10 = (uint32_t)(v2 << 5);
        v11 = ((char *)(v8)) + (v4 << 4);
        *(uint128_t *)local_e8 = *(uint128_u *)v11;
        v12 = ((char *)(v8)) + (uint32_t)(v2 << 4);
        *(uint128_u *)v11 = *(uint128_u *)v12;
        *(uint128_u *)v12 = *(uint128_t *)local_e8;
        v13 = (void *)this->f0x30_64;
        v14 = ((char *)(v13)) + v9;
        *(v256_u *)local_e8 = *(v256_u *)v14;
        v15 = ((char *)(v13)) + v10;
        *(v256_u *)v15 = *(v256_u *)local_e8;
        *(v256_u *)v14 = *(v256_u *)v15;
        v16 = (void *)this->f0x40_64;
        v17 = ((char *)(v16)) + v9;
        *(v256_u *)local_e8 = *(v256_u *)v17;
        v18 = ((char *)(v16)) + v10;
        *(v256_u *)v18 = *(v256_u *)local_e8;
        *(v256_u *)v17 = *(v256_u *)v18;
        v19 = (void *)this->f0x50_64;
        v20 = ((char *)(v19)) + v9;
        *(v256_u *)local_e8 = *(v256_u *)v20;
        v21 = ((char *)(v19)) + v10;
        *(v256_u *)v21 = *(v256_u *)local_e8;
        *(v256_u *)v20 = *(v256_u *)v21;
        v3 = (void *)this->f0x60_64;
        v22 = ((char *)(v3)) + v9;
        *(v256_u *)local_e8 = *(v256_u *)v22;
        v23 = ((char *)(v3)) + v10;
        *(v256_u *)v23 = *(v256_u *)local_e8;
        *(v256_u *)v22 = *(v256_u *)v23;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return (uint64_t)v3;
}

uint64_t class_14667d660::vf13(void *a2, uint64_t a3, struct s_14153e000_33 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;

    v1 = a5;
    v2 = this->f0x60_64;
    v3 = this->f0x40_64;
    v4 = (void *)this->vt->vf17(this);
    v5 = this->vt->vf2(this);
    ((void (*)(FD_ANYARGS))sub_1447d3ea0)((uint32_t)v5, v4, a2, a4, v1, v3, v2,   &v6);
    return v6;
}

void class_14667d660::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)v1 * 176;
        v4 = 0;
        do {
            v5 = (uint64_t)v2 + v4 + 12;
            *(uint32_u *)v5 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v5 << 2));
            v4 = v4 + 176;
        } while (v3 != v4);
    }
    return;
}

int8_t sub_1447eadd0(float a1, struct s_1447eadd0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v8, *v13, *v20, *v26;
    uint32_t v4, v32;
    uint64_t v5, v7, v9, v11, v19, v21, v23, v24, v33;
    float v6, v10, v12, v15, v17, v18, v22, v25, v28, v30, v31;
    uint128_t v14, v16, v27, v29;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint32_t)a3;
        v6 = 1.0f / (a1 * a1);
        if (a2 == NULL) {
            v7 = v5 << 5;
            v8 = ((char *)(v1)) + 148;
            v9 = 0;
            v4 = 0;
            for (;;) {
                v10 = *(float_u *)(((char *)(v8)) - 4);
                if (!(*(float_u *)v8 >= v10)) goto continue_b22;
                v11 = (uint64_t)v2 + v9 + 12;
                v12 = *(float_u *)v11;
                if (!(v12 > 0.0f)) goto continue_b22;
                v13 = ((char *)(v3)) + v9;
                v14 = *(uint64_u *)(((char *)(v13)) + 4);
                v15 = *(float_u *)v13;
                v16 = v_fmul32x4(v14, v14);
                v17 = (as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) + f32_fma(v15, v15, as_f32((uint32_t)v16))) * v6;
                if (v17 >= v10 || 0.0001f > as_f32(as_u32(f32_fma(-v12, v12, v17)) & 0x7fffffff)) {
                    v18 = v12 - f32_sqrt(v17);
                    *(float_u *)v11 = f32_max_x86(0.0f, v18);
                    v4 = v4 + 1 - !(0.0f >= v18);
                }
            continue_b22:
                v9 = v9 + 32;
                if (v7 == v9) {
                    return v4 != 0;
                }
                v8 = ((char *)(v8)) + 176;
            }
        }
        v19 = v5 << 4;
        v20 = ((char *)(v1)) + 148;
        v21 = 0;
        v4 = 0;
        do {
            v22 = *(float_u *)(((char *)(v20)) - 4);
            if (!(*(float_u *)v20 >= v22)) goto continue_b13;
            v23 = v21 << 1;
            v24 = (uint64_t)v2 + v23 + 12;
            v25 = *(float_u *)v24;
            if (!(v25 > 0.0f)) goto continue_b13;
            v26 = ((char *)(v3)) + v23;
            v27 = *(uint64_u *)(((char *)(v26)) + 4);
            v28 = *(float_u *)v26;
            v29 = v_fmul32x4(v27, v27);
            v30 = (as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)) + f32_fma(v28, v28, as_f32((uint32_t)v29))) * v6;
            if (!(v30 >= v22) && !(0.0001f > as_f32(as_u32(f32_fma(-v25, v25, v30)) & 0x7fffffff))) goto continue_b13;
            v31 = v25 - f32_sqrt(v30);
            if (0.0f >= v31) {
                v32 = a2->f0x4_32;
                v4 = v4 + 1;
                if (__builtin_expect(!!(v32 >= a2->f0x0_32), 1)) {
                    a2->f0x8_32 = a2->f0x8_32 + 1;
                } else {
                    v33 = a2->f0x10_64 + ((uint64_t)v32 << 3);
                    *(uint32_u *)v33 = 1;
                    *(uint32_u *)(v33 + 4) = *(uint32_u *)(((char *)(a4)) + v21);
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                }
                v31 = 0.0f;
            }
            *(float_u *)v24 = v31;
        continue_b13:
            v21 = v21 + 16;
            v20 = ((char *)(v20)) + 176;
        } while (v19 != v21);
    }
    return v4 != 0;
}

struct class_14667d5d0 *sub_1447eafc0(void *a1, struct s_1447eafc0_1 *a2, struct s_1447eafc0_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d5d0 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447eafec;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d5d0 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d5d0_vtbl *)((void *)&g_14667d5d0));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447eafec:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d5d0 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d5d0_vtbl *)((void *)&g_14667d5d0));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

struct class_14667d540 *sub_1447eb190(struct class_14667d540 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->vt = ((struct class_14667d540_vtbl *)((void *)&g_14667d540));
    a1->f0x5c_32 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v3 = a1->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v4 = a1->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 104);
    }
    return a1;
}

void class_14667d540::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v8, v9;
    uint32_t v5, v6;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
            v4 = (void *)sub_144d9c140(16, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x18_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = this->f0x1c_32;
        if (v5 > v6) {
            if (v6 != 0) {
                v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
                memcpy(v7, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = (uint64_t)v7;
            } else {
                v9 = this->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v6;
        }
    }
    sub_145f29d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    sub_145f29d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    sub_145f29d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    sub_145e716c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88))); return;
}

int8_t class_14667d5d0::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1447ec0b0(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

int32_t class_14667d540::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v15, v17;
    void *v3, *v5, *v7, *v8, *v10, *v12, *v13, *v14, *v16, *v18, *v20, *v21, *v22, *v24, *v25, *v26, *v28,
        *v29, *v30, *v31;
    v256_t v6, v9, v11;
    uint32_t v19, v23, v27;
    uint8_t local_48[48];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)a2;
        v5 = ((char *)(v3)) + v4 * 48;
        v6 = *(v256_u *)v5;
        v7 = ((char *)(v5)) + 16;
        *(v256_u *)&local_48[16] = *(v256_u *)v7;
        *(v256_u *)local_48 = v6;
        v8 = ((char *)(v3)) + ((uint32_t)((uint64_t)v1 * 3) << 4);
        v9 = *(v256_u *)v8;
        v10 = ((char *)(v8)) + 16;
        *(v256_u *)v7 = *(v256_u *)v10;
        *(v256_u *)v5 = v9;
        v11 = *(v256_u *)local_48;
        *(v256_u *)v10 = *(v256_u *)&local_48[16];
        *(v256_u *)v8 = v11;
        v12 = (void *)this->f0x20_64;
        v13 = ((char *)(v12)) + (v4 << 4);
        *(uint128_t *)local_48 = *(uint128_u *)v13;
        v14 = ((char *)(v12)) + ((uint32_t)v1 << 4);
        *(uint128_u *)v13 = *(uint128_u *)v14;
        v15 = (uint64_t)v1 << 2;
        *(uint128_u *)v14 = *(uint128_t *)local_48;
        v2 = (uint32_t)v1 << 5;
        v16 = (void *)this->f0x30_64;
        v17 = v4 << 2;
        v18 = ((char *)(v16)) + v17;
        v19 = *(uint32_u *)v18;
        v20 = ((char *)(v16)) + v15;
        *(uint32_u *)v20 = v19;
        *(uint32_u *)v18 = *(uint32_u *)v20;
        v21 = (void *)this->f0x40_64;
        v22 = ((char *)(v21)) + v17;
        v23 = *(uint32_u *)v22;
        v24 = ((char *)(v21)) + v15;
        *(uint32_u *)v24 = v23;
        *(uint32_u *)v22 = *(uint32_u *)v24;
        v25 = (void *)this->f0x50_64;
        v26 = ((char *)(v25)) + v17;
        v27 = *(uint32_u *)v26;
        v28 = ((char *)(v25)) + v15;
        *(uint32_u *)v28 = v27;
        *(uint32_u *)v26 = *(uint32_u *)v28;
        v29 = (void *)this->f0x60_64;
        v30 = ((char *)(v29)) + (v4 << 5);
        *(v256_u *)local_48 = *(v256_u *)v30;
        v31 = ((char *)(v29)) + v2;
        *(v256_u *)v31 = *(v256_u *)local_48;
        *(v256_u *)v30 = *(v256_u *)v31;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x1c_32 = this->f0x1c_32 - 1;
    this->f0x2c_32 = this->f0x2c_32 - 1;
    this->f0x3c_32 = this->f0x3c_32 - 1;
    this->f0x4c_32 = this->f0x4c_32 - 1;
    this->f0x5c_32 = this->f0x5c_32 - 1;
    return v2;
}

int8_t class_14667d5d0::vf13(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    struct s_1447eb6a0_2 *v2;
    struct s_1447eb6a0_1 *v7;

    v1 = a7;
    v2 = (struct s_1447eb6a0_2 *)a6;
    v3 = a5;
    v4 = a8;
    v5 = this->f0x60_64;
    v6 = this->f0x40_64;
    v7 = (struct s_1447eb6a0_1 *)this->vt->vf17(this);
    v8 = this->vt->vf2(this);
    return sub_1447eb6a0((uint32_t)v8, v7, v2, a3, v1, a2, v3, v4, a4, v6, v5);
}

void class_14667d5d0::vf15(uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v3, *v11, *v12, *v13;
    uint16_t v2;
    uint64_t v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x8_64;
    if (a3 == NULL) {
        if (v1 != NULL) {
            v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
            v5 = 0;
            do {
                v6 = (uint64_t)v3 + v5 + 16;
                *(uint16_u *)v6 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)v6 << 2));
                v5 = v5 + 48;
            } while (v4 != v5);
        }
    } else {
        v7 = (uint64_t)((uint32_t)v2 << 4) * 3;
        if (v1 == NULL) {
            v8 = 0;
            for (;;) {
                v9 = (uint64_t)v3 + v8 + 12;
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v9 << 2));
                v8 = v8 + 48;
                if (v7 == v8) {
                    return;
                }
            }
        }
        v10 = 0;
        do {
            v11 = ((char *)(v3)) + v10;
            v12 = ((char *)(v11)) + 12;
            *(uint32_u *)v12 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v12 << 2));
            v13 = ((char *)(v11)) + 16;
            *(uint16_u *)v13 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)*(uint16_u *)v13 << 2));
            v10 = v10 + 48;
        } while (v7 != v10);
    }
    return;
}

int8_t sub_1447eb6a0(int32_t a1, struct s_1447eb6a0_1 *a2, struct s_1447eb6a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v24, *v43, *v78, *v89, *v90, *v120, *v181, *v186;
    uint32_t v8, v15;
    uint8_t v9;
    float v10, v11, v12, v17, v19, v20, v21, v27, v173, v185, v188;
    int32_t v13, v201;
    uint64_t v14, v16, v23, v66;
    struct s_1447eb6a0_1 *v18;
    int16_t v22;
    uint128_t v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v174, v175, v176, v177, v178, v179, v180, v182, v183, v184, v187, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = (void *)a11;
    v8 = a3->f0x20_32;
    if (v8 == -1) {
        v9 = 1;
    } else {
        v9 = (v8 == 0) & a3->f0x24_8;
    }
    if (__builtin_expect(!!(a1 >= 1), 1)) {
        v10 = a3->f0x14_f32;
        v11 = a3->f0x18_f32;
        v12 = a3->f0xc_f32;
        v13 = a3->f0x0_32;
        v14 = (uint64_t)(uint32_t)a1 << 2;
        v15 = 0;
        do {
            v16 = 0;
            v17 = 0.0f;
            v18 = a2;
            do {
                v19 = *(float_u *)(((char *)(v6)) + v16);
                if (0.0f >= v19) goto continue_b15;
                v20 = v18->f0x14_f32;
                v21 = v18->f0x18_f32;
                v22 = v18->f0x10_16;
                v23 = (int64_t)(int32_t)v18->f0xc_32 << 5;
                v24 = ((char *)(v2)) + v23;
                v25 = *(uint32_u *)(((char *)(v24)) + 28);
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = v11 * v20;
                v28 = v18->f0x4_32;
                v29 = *(uint128_t *)(((char *)(v24)) + 16);
                v30 = v_fadd32x4(v29, v29);
                v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                v32 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                v33 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v34 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v35 = v18->f0x8_32;
                v36 = v_fmuladd32x4(v_fneg32x4(v26), v34, v_fmul32x4(v31, v30));
                v37 = v_fmuladd32x4(v32, v30, v_fmul32x4(v33, v26));
                v38 = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fneg32x4(v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v39 = v_shuffle32x4(v38, v_shuffle32x4(v37, v36, 0, 5, 2, 3), 4, 5, 2, 3);
                v40 = v18->f0x0_32;
                v41 = v_shuffle32x4(v36, v_shuffle32x4(v38, v37, 0, 5, 2, 3), 4, 5, 2, 3);
                v42 = v_shuffle32x4(v37, v_shuffle32x4(v36, v38, 0, 5, 2, 3), 4, 5, 2, 3);
                v43 = ((char *)(v3)) + v23;
                v44 = *(uint32_u *)v43;
                v45 = *(uint32_u *)(((char *)(v43)) + 4);
                v46 = v_fmul32x4(0, v41);
                v47 = v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v41)));
                v48 = *(uint32_u *)(((char *)(v43)) + 8);
                v49 = (uint32_t)v38;
                v50 = v_fmuladd32x4(v39, 0, v_fmuladd32x4(v42, 0, v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v41)));
                v51 = v_fmuladd32x4(v39, 0, v_fmuladd32x4(v42, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v46));
                v52 = v_fmuladd32x4(v39, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(0, v42, v46));
                v53 = (uint32_t)v36;
                v54 = (uint32_t)v37;
                v55 = v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v50, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                v56 = v_fmuladd32x4(v52, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v37, v37, 1, 1, 5, 5))));
                v57 = v_fmuladd32x4(v52, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmul32x4(v50, v_shuffle32x4(v36, v36, 2, 2, 6, 6))));
                v58 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                v59 = v_shuffle32x4(v47, v47, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v60 = v_shuffle64x2(v47, v47, 1, 2);
                v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = *(uint32_u *)(((char *)(v43)) + 12);
                v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                v64 = v_shuffle32x4(v_shuffle32x4(v60, v47, -1, 6, -1, -1), v59, 0, 1, 4, 3);
                v65 = (uint32_t)v59;
                v66 = (uint32_t)v22 << 4;
                v67 = insert128(v_shuffle32x4(0, v61, 4, 1, 2, 3), (uint64_t)v47, 64, 64);
                v68 = v_shuffle32x4(v67, v61, 0, 1, 2, 4);
                v69 = v_fmuladd32x4(v57, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmul32x4(v55, 0)));
                v70 = (uint32_t)v61;
                v71 = (uint32_t)v47;
                v72 = v_fmul32x4(v63, 0x3f800000);
                v73 = v_fmuladd32x4(v57, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v56, 0, v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v55)));
                v74 = (uint32_t)v58;
                v75 = (uint32_t)v69;
                v76 = v_fmuladd32x4(0, v57, v_fmuladd32x4(v56, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v55)));
                v77 = (uint32_t)v73;
                v78 = ((char *)(v4)) + v66;
                v79 = v_fmul32x4(v63, 0x3f80000000000000);
                v80 = (uint32_t)v76;
                v81 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v67, v47, 5, -1, -1, -1), v58, 0, 4, 2, 3), v47, 0, 1, 2, 5));
                v82 = v_fadd32x4(v47, v_fsub32x4(*(uint128_t *)v24, *(uint128_u *)v78));
                v83 = v_fadd32x4(v_fmuladd32x4(v81, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v64)))), v72);
                v84 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v22 << 2));
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = v_fadd32x4(v79, v_fmuladd32x4(v81, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v64)))));
                v87 = v_fmul32x4(v63, u128(0x3f800000, 0x0));
                v88 = v_fadd32x4(v87, v_fmuladd32x4(v81, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v68, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v64)))));
                v89 = ((char *)(v7)) + (v16 << 3);
                v90 = ((char *)(v89)) + 16;
                v91 = *(uint128_t *)v90;
                v92 = v_fmul32x4(v85, 0x3f800000);
                v93 = v_fmul32x4(v85, 0x3f80000000000000);
                v94 = v_fmul32x4(v85, u128(0x3f800000, 0x0));
                if (__builtin_expect(!!(!(v21 > 0.0f)), 0)) {
                    v95 = (uint128_t)as_u32(f32_max_x86(v27, 1.0000009e-18f));
                    v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                    v97 = v_fmuladd32x4(0x3f800000, v96, v_fadd32x4(v92, v83));
                    v98 = v_fmuladd32x4(v96, 0x3f80000000000000, v_fadd32x4(v86, v93));
                    v99 = v_fmuladd32x4(v96, u128(0x3f800000, 0x0), v_fadd32x4(v88, v94));
                    v100 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
                    v101 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                    v102 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
                    v103 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                    v104 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                    v105 = v_fmuladd32x4(v_fneg32x4(v103), v102, v_fmul32x4(v101, v100));
                    v106 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                    v107 = v_fmuladd32x4(v_fneg32x4(v106), v101, v_fmul32x4(v103, v104));
                    v108 = v_fmuladd32x4(v_fneg32x4(v100), v104, v_fmul32x4(v106, v102));
                    v109 = v_shuffle32x4(v107, v105, 0, 4, 1, 5);
                    v110 = v_shuffle32x4(v_fmul32x4(v105, v99), 0, 0, 1, 2, 7);
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = v_shuffle32x4(v108, 0, 0, 4, 1, 5);
                    v113 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v114 = rcpps(v113);
                    v115 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))), v114, v114);
                    v116 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v_fneg32x4(v82));
                    v117 = v_shuffle32x4(v109, v112, 0, 4, 1, 5);
                    v118 = v_fmul32x4(v115, v_shuffle32x4(v109, v112, 2, 6, 3, 7));
                    v119 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v107, v105, 2, 6, 3, 7), v_shuffle32x4(v108, 0, 2, 6, 3, 7), 0, 4, 1, 5), v115);
                } else {
                    if (__builtin_expect(!!(v9 != 0), 1)) {
                        v120 = ((char *)(a4)) + ((int64_t)(int32_t)v18->f0xc_32 << 5);
                        v121 = *(uint128_t *)(((char *)(v120)) + 16);
                        v122 = *(uint32_u *)(((char *)(v120)) + 28);
                        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                        v124 = v_fadd32x4(v121, v121);
                        v125 = v_shuffle32x4(v121, v121, 1, 2, 4, 7);
                        v126 = v_shuffle32x4(v121, v121, 2, 0, 5, 7);
                        v127 = v_shuffle32x4(v124, v124, 1, 2, 4, 7);
                        v128 = v_shuffle32x4(v124, v124, 2, 0, 5, 7);
                        v129 = v18->f0x0_32;
                        v130 = v_fmuladd32x4(v_fneg32x4(v123), v128, v_fmul32x4(v124, v125));
                        v131 = v_fmuladd32x4(v126, v124, v_fmul32x4(v123, v127));
                        v132 = v_fmuladd32x4(v_fneg32x4(v128), v126, v_fneg32x4(v_fmuladd32x4(v125, v127, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v133 = v18->f0x8_32;
                        v134 = v18->f0x4_32;
                        *(uint128_t *)v89 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v132, v_shuffle32x4(v131, v130, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v131, v_shuffle32x4(v130, v132, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v130, v_shuffle32x4(v132, v131, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v129, v129, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)v120, *(uint128_u *)(((char *)(v1)) + v66))))), *(uint128_u *)v89, 0, 1, 2, 7);
                        *(float_u *)(((char *)(v89)) + 12) = v20 * v10 * v21;
                    }
                    v135 = *(uint32_u *)(((char *)(v89)) + 12);
                    v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                    v137 = v_fadd32x4(v88, v94);
                    v138 = v_fadd32x4(v92, v83);
                    v139 = v_fadd32x4(v86, v93);
                    v140 = (uint128_t)as_u32(as_f32((uint32_t)v136) + 1.0f);
                    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                    v142 = (uint32_t)v138;
                    v143 = v_fmul32x4(v141, 0x3f800000);
                    v144 = v_fmul32x4(0x3f80000000000000, v141);
                    v145 = (uint32_t)v139;
                    v146 = (uint32_t)v137;
                    v147 = v_fmul32x4(u128(0x3f800000, 0x0), v141);
                    v148 = (uint128_t)as_u32(f32_max_x86(v27, 1.0000009e-18f));
                    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                    v150 = v_fmuladd32x4(v149, u128(0x3f800000, 0x0), v_fmuladd32x4(v147, v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v143))));
                    v151 = v_fmuladd32x4(v149, 0x3f80000000000000, v_fmuladd32x4(v147, v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v143))));
                    v152 = v_fmuladd32x4(0x3f800000, v149, v_fmuladd32x4(v147, v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v143, v_shuffle32x4(v142, v142, 0, 0, 0, 0)))));
                    v153 = v_shuffle32x4(v151, v151, 1, 2, 4, 7);
                    v154 = v_shuffle32x4(v150, v150, 1, 2, 4, 7);
                    v155 = v_shuffle32x4(v150, v150, 2, 0, 5, 7);
                    v156 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                    v157 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
                    v158 = v_shuffle32x4(v151, v151, 2, 0, 5, 7);
                    v159 = v_fmuladd32x4(v_fneg32x4(v153), v157, v_fmul32x4(v156, v158));
                    v160 = v_fmuladd32x4(v_fneg32x4(v156), v155, v_fmul32x4(v154, v157));
                    v161 = v_fmuladd32x4(v_fneg32x4(v154), v158, v_fmul32x4(v153, v155));
                    v162 = v_shuffle32x4(v_fmul32x4(v159, v150), 0, 0, 1, 2, 7);
                    v163 = v_shuffle32x4(v160, 0, 0, 4, 1, 5);
                    v164 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                    v166 = rcpps(v165);
                    v117 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v166, v166);
                    v167 = v_shuffle32x4(v161, v159, 0, 4, 1, 5);
                    v116 = v_fmuladd32x4(v136, v_fsub32x4(*(uint128_t *)v89, v82), v_fneg32x4(v_fmuladd32x4(v91, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v82)));
                    v115 = v_shuffle32x4(v167, v163, 0, 4, 1, 5);
                    v118 = v_fmul32x4(v_shuffle32x4(v167, v163, 2, 6, 3, 7), v117);
                    v119 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v161, v159, 2, 6, 3, 7), v_shuffle32x4(v160, 0, 2, 6, 3, 7), 0, 4, 1, 5), v117);
                }
                v168 = (uint32_t)v116;
                v169 = v_fmuladd32x4(v119, v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v117, v_shuffle32x4(v168, v168, 0, 0, 0, 0)), v115)));
                v170 = v_fadd32x4(v91, v169);
                v171 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v173 = v11 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)));
                if (v173 > v19 * v19) {
                    v174 = (uint128_t)as_u32(f32_sqrt(v173));
                    v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                    v176 = rcpps(v175);
                    v170 = v_fmul32x4(v_fmul32x4(v170, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v176, v175, u128(0xbf800000bf800000, 0xbf800000bf800000))), v176, v176));
                    v169 = v_fsub32x4(v170, v91);
                }
                v177 = (uint32_t)v169;
                v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
                v179 = v_shuffle32x4(v169, v169, 1, 1, 5, 5);
                v180 = v_shuffle32x4(v169, v169, 2, 2, 6, 6);
                v181 = ((char *)(v2)) + ((int64_t)(int32_t)v18->f0xc_32 << 5);
                v182 = v_fmuladd32x4(v180, v76, v_fmuladd32x4(v179, v73, v_fmul32x4(v178, v69)));
                v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
                v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                *(uint128_t *)v181 = v_fmuladd32x4(v180, v87, v_fmuladd32x4(v179, v79, v_fmuladd32x4(v178, v72, *(uint128_u *)v181)));
                v185 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7))) * 0.0625f;
                v186 = ((char *)(v181)) + 16;
                v187 = *(uint128_t *)v186;
                v188 = v185 + 1.0f;
                v189 = (uint128_t)as_u32(v188 + v188);
                v190 = v_shuffle32x4(v189, v189, 0, 0, 0, 0);
                v191 = rcpps(v190);
                v192 = (uint128_t)as_u32((1.0f - v185) / v188);
                v193 = v_fmul32x4(v182, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v191, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v191, v191));
                v194 = v187 ^ u128(0x8000000080000000, 0x8000000080000000);
                v195 = (uint32_t)v193;
                v196 = v_shuffle32x4(v194, v187, 0, 5, 2, 7);
                v197 = v_shuffle32x4(v194, v187, 4, 1, 2, 7);
                *(uint128_t *)v186 = v_fmuladd32x4(v_shuffle32x4(v193, v193, 2, 2, 6, 6), v_shuffle32x4(v197, v197, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5), v_shuffle64x2(v187, v194, 1, 2), v_fmuladd32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v196, v196, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v187))));
                *(uint128_t *)v78 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v180), v94, v_fneg32x4(v_fmuladd32x4(v179, v93, v_fmul32x4(v178, v92)))), *(uint128_u *)v78);
                *(uint128_t *)v90 = v170;
                v198 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v17 = as_f32((uint32_t)v200) + v17;
            continue_b15:
                v16 = v16 + 4;
                v18 = ((struct s_1447eb6a0_1 *)(((char *)((void *)v18)) + 48));
            } while (v14 != v16);
            v201 = v15 + 1;
            if (v201 >= v13) {
                return v9;
            }
            v15 = v201;
        } while (v17 > v12);
    }
    return v9;
}

int8_t sub_1447ec0b0(float a1, struct s_1447ec0b0_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v10, *v12, *v20, *v22;
    uint32_t v4, v28;
    uint64_t v5, v8, v18, v29;
    float v7, v9, v11, v14, v16, v17, v19, v21, v24, v26, v27;
    uint128_t v13, v15, v23, v25;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 2;
        v6 = ((char *)(v3)) + 32;
        v7 = 1.0f / (a1 * a1);
        if (a2 == NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v6)) - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b22;
                v10 = ((char *)(v1)) + v8;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b22;
                v12 = ((char *)(v2)) + (v8 << 3);
                v13 = *(uint64_u *)(((char *)(v12)) + 20);
                v14 = *(float_u *)(((char *)(v12)) + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (v16 >= v9 || 0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff)) {
                    v17 = v11 - f32_sqrt(v16);
                    *(float_u *)v10 = f32_max_x86(0.0f, v17);
                    v4 = v4 + 1 - !(0.0f >= v17);
                }
            continue_b22:
                v8 = v8 + 4;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = ((char *)(v6)) + 48;
            }
        }
        v18 = 0;
        v4 = 0;
        do {
            v19 = *(float_u *)(((char *)(v6)) - 4);
            if (!(*(float_u *)v6 >= v19)) goto continue_b13;
            v20 = ((char *)(v1)) + v18;
            v21 = *(float_u *)v20;
            if (!(v21 > 0.0f)) goto continue_b13;
            v22 = ((char *)(v2)) + (v18 << 3);
            v23 = *(uint64_u *)(((char *)(v22)) + 20);
            v24 = *(float_u *)(((char *)(v22)) + 16);
            v25 = v_fmul32x4(v23, v23);
            v26 = (as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) + f32_fma(v24, v24, as_f32((uint32_t)v25))) * v7;
            if (!(v26 >= v19) && !(0.0001f > as_f32(as_u32(f32_fma(-v21, v21, v26)) & 0x7fffffff))) goto continue_b13;
            v27 = v21 - f32_sqrt(v26);
            if (0.0f >= v27) {
                v28 = a2->f0x4_32;
                v4 = v4 + 1;
                if (v28 >= a2->f0x0_32) {
                    a2->f0x8_32 = a2->f0x8_32 + 1;
                } else {
                    v29 = a2->f0x10_64 + ((uint64_t)v28 << 3);
                    *(uint32_u *)v29 = 1;
                    *(uint32_u *)(v29 + 4) = *(uint32_u *)(((char *)(a4)) + (v18 << 2));
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                }
                v27 = 0.0f;
            }
            *(float_u *)v20 = v27;
        continue_b13:
            v18 = v18 + 4;
            v6 = ((char *)(v6)) + 48;
        } while (v5 != v18);
    }
    return v4 != 0;
}

struct class_14667d4b0 *sub_1447ec280(void *a1, struct s_1447ec280_1 *a2, struct s_1447ec280_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d4b0 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447ec2ac;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d4b0 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d4b0_vtbl *)((void *)&g_14667d4b0));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447ec2ac:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d4b0 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d4b0_vtbl *)((void *)&g_14667d4b0));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}

int8_t class_14667d4b0::vf6(uint128_t a2, struct s_1406b03a0_2 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = this->f0x60_64;
    v2 = this->f0x40_64;
    v3 = this->vt->vf17(this);
    v4 = (void *)this->f0x20_64;
    v5 = this->vt->vf2(this);
    return sub_1447ed320(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}

int8_t class_14667d4b0::vf13(uint64_t a2, void *a3, struct s_1447dbe40_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = a5;
    v2 = this->f0x60_64;
    v3 = this->f0x40_64;
    v4 = (void *)this->vt->vf17(this);
    v5 = this->vt->vf2(this);
    return sub_1447ec5a0((uint32_t)v5, v4, a4, a3, v1, a2, ((uint64_t)(a3)), v1, a2, v3, v2);
}

void class_14667d4b0::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((char *)(v5)) + 12;
            *(uint32_u *)v6 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v6 << 2));
            v7 = ((char *)(v5)) + 28;
            *(uint32_u *)v7 = *(uint32_u *)(((char *)(a3)) + ((int64_t)*(int32_u *)v7 << 2));
            v4 = v4 + 48;
        } while (v3 != v4);
    }
    return;
}

int8_t sub_1447ec5a0(int32_t a1, void *a2, struct s_1447ec5a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v17, *v20, *v21, *v23, *v24, *v28, *v32, *v46, *v77, *v87,
        *v93, *v96, *v146, *v147, *v175, *v190, *v251, *v252, *v269, *v270;
    uint32_t v8, v15;
    uint8_t v9;
    float v10, v11, v12, v18, v19, v142, v144, v149, v243, v257, v258, v277, v278;
    int32_t v13, v289;
    uint64_t v14, v16, v26, v27;
    uint128_t v22, v25, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v88, v89, v90, v91, v92, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v143, v145, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225,
        v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v244, v245, v246, v247, v248, v249, v250, v253, v254, v255, v256, v259, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v271, v272, v273, v274, v275, v276, v279, v280, v281, v282,
        v283, v284, v285, v286, v287, v288;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v7 = (void *)a11;
    v8 = a3->f0x20_32;
    if (v8 == -1) {
        v9 = 1;
    } else {
        v9 = (v8 == 0) & a3->f0x24_8;
    }
    if (a1 >= 1) {
        v10 = a3->f0x14_f32;
        v11 = a3->f0x18_f32;
        v12 = a3->f0xc_f32;
        v13 = a3->f0x0_32;
        v14 = (uint64_t)(uint32_t)a1 << 2;
        v15 = 0;
        do {
            v16 = 0;
            v17 = a2;
            v18 = 0.0f;
            do {
                v19 = *(float_u *)(((char *)(v6)) + v16);
                if (0.0f >= v19) goto continue_b15;
                v20 = ((char *)(v17)) + 12;
                v21 = ((char *)(v17)) + 8;
                v22 = *(uint32_u *)v21;
                v23 = ((char *)(v17)) + 28;
                v24 = ((char *)(v17)) + 24;
                v25 = *(uint32_u *)v24;
                v26 = (int64_t)*(int32_u *)v20 << 5;
                v27 = (int64_t)*(int32_u *)v23 << 5;
                v28 = ((char *)(v1)) + v26;
                v29 = *(uint128_t *)(((char *)(v28)) + 16);
                v30 = *(uint32_u *)(((char *)(v28)) + 28);
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = ((char *)(v2)) + v26;
                v33 = *(uint32_u *)(((char *)(v32)) + 4);
                v34 = v_fadd32x4(v29, v29);
                v35 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                v36 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                v39 = v_fmuladd32x4(v36, v34, v_fmul32x4(v37, v31));
                v40 = v_fmuladd32x4(v_fneg32x4(v31), v38, v_fmul32x4(v35, v34));
                v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v42 = v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3);
                v43 = *(uint32_u *)v17;
                v44 = v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
                v45 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
                v46 = ((char *)(v17)) + 4;
                v47 = *(uint32_u *)v46;
                v48 = *(uint32_u *)v32;
                v49 = v_fmuladd32x4(v45, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
                v50 = *(uint32_u *)(((char *)(v32)) + 8);
                v51 = v_fmul32x4(0, v42);
                v52 = (uint32_t)v40;
                v53 = v_fmuladd32x4(v45, 0, v_fmuladd32x4(v44, 0, v_fmul32x4(v42, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
                v54 = v_fmuladd32x4(v45, 0, v_fmuladd32x4(v44, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v51));
                v55 = v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(0, v44, v51));
                v56 = (uint32_t)v41;
                v57 = (uint32_t)v39;
                v58 = v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v53, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                v59 = v_fmuladd32x4(v55, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmuladd32x4(v54, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v39, v39, 1, 1, 5, 5))));
                v60 = v_fmuladd32x4(v55, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmul32x4(v53, v_shuffle32x4(v40, v40, 2, 2, 6, 6))));
                v61 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = v_shuffle32x4(v49, v49, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v63 = v_shuffle64x2(v49, v49, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v64 = v_shuffle32x4(v_shuffle32x4(v49, v49, -1, 6, -1, -1), v62, 0, 1, 4, 3);
                v65 = (uint32_t)v62;
                v66 = (uint32_t)v61;
                v67 = v_shuffle32x4(insert128(v_shuffle32x4(0, v63, 4, 1, 2, 3), (uint64_t)v49, 64, 64), v63, 0, 1, 2, 4);
                v68 = v_fmuladd32x4(v60, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v59, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmul32x4(0, v58)));
                v69 = (uint32_t)v63;
                v70 = (uint32_t)v49;
                v71 = v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v59, 0, v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v58)));
                v72 = (uint32_t)v68;
                v73 = (uint32_t)v71;
                v74 = v_fmuladd32x4(0, v60, v_fmuladd32x4(v59, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v49, v49, 1, 1, 5, 5))));
                v75 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v49, 5, -1, -1, -1), v61, 0, 4, 2, 3), v49, 0, 1, 2, 5));
                v76 = (uint32_t)v74;
                v77 = ((char *)(v4)) + v27;
                v78 = *(uint128_t *)(((char *)(v77)) + 16);
                v79 = *(uint32_u *)(((char *)(v77)) + 28);
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v81 = v_fadd32x4(v78, v78);
                v82 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                v83 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                v84 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                v85 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                v86 = v_fmuladd32x4(v_fneg32x4(v80), v85, v_fmul32x4(v82, v81));
                v87 = ((char *)(v17)) + 20;
                v88 = *(uint32_u *)v87;
                v89 = v_fmuladd32x4(v83, v81, v_fmul32x4(v84, v80));
                v90 = v_fmuladd32x4(v_fneg32x4(v85), v83, v_fneg32x4(v_fmuladd32x4(v82, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v91 = v_shuffle32x4(v90, v_shuffle32x4(v89, v86, 0, 5, 2, 3), 4, 5, 2, 3);
                v92 = v_shuffle32x4(v89, v_shuffle32x4(v86, v90, 0, 5, 2, 3), 4, 5, 2, 3);
                v93 = ((char *)(v17)) + 16;
                v94 = *(uint32_u *)v93;
                v95 = v_shuffle32x4(v86, v_shuffle32x4(v90, v89, 0, 5, 2, 3), 4, 5, 2, 3);
                v96 = ((char *)(v5)) + v27;
                v97 = *(uint32_u *)v96;
                v98 = *(uint32_u *)(((char *)(v96)) + 4);
                v99 = v_fmul32x4(0, v95);
                v100 = v_fmuladd32x4(v91, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v95, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
                v101 = (uint32_t)v86;
                v102 = *(uint32_u *)(((char *)(v96)) + 8);
                v103 = v_fmuladd32x4(v91, 0, v_fmuladd32x4(v92, 0, v_fmul32x4(v95, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
                v104 = v_fmuladd32x4(v91, 0, v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v99));
                v105 = v_fmuladd32x4(v91, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(0, v92, v99));
                v106 = (uint32_t)v90;
                v107 = (uint32_t)v89;
                v108 = v_fmuladd32x4(v105, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v103, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
                v109 = v_fmuladd32x4(v105, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmuladd32x4(v104, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v103, v_shuffle32x4(v89, v89, 1, 1, 5, 5))));
                v110 = v_fmuladd32x4(v105, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v104, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmul32x4(v103, v_shuffle32x4(v86, v86, 2, 2, 6, 6))));
                v111 = v_shuffle32x4(v100, v100, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
                v112 = v_shuffle64x2(v100, v100, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000);
                v113 = v_shuffle32x4(v_shuffle32x4(v49, v100, -1, 6, -1, -1), v111, 0, 1, 4, 3);
                v114 = (uint32_t)v111;
                v115 = v_fmuladd32x4(v110, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v109, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmul32x4(v108, 0)));
                v116 = (uint32_t)v112;
                v117 = v_shuffle32x4(insert128(v_shuffle32x4(0, v112, 4, 1, 2, 3), (uint64_t)v100, 64, 64), v112, 0, 1, 2, 4);
                v118 = v100 ^ u128(0x8000000080000000, 0x8000000080000000);
                v119 = (uint32_t)v118;
                v120 = (uint32_t)v100;
                v121 = v_fmuladd32x4(v110, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v109, 0, v_fmul32x4(v108, v_shuffle32x4(v116, v116, 0, 0, 0, 0))));
                v122 = (uint32_t)v115;
                v123 = v_fmuladd32x4(0, v110, v_fmuladd32x4(v109, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v108, v_shuffle32x4(v100, v100, 1, 1, 5, 5))));
                v124 = (uint32_t)v121;
                v125 = (uint32_t)v123;
                v126 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v100, 5, -1, -1, -1), v118, 0, 4, 2, 3), v100, 0, 1, 2, 5));
                v127 = *(uint32_u *)(((char *)(v32)) + 12);
                v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                v129 = v_fmul32x4(0x3f800000, v128);
                v130 = v_fsub32x4(v_fadd32x4(v49, *(uint128_u *)v28), v_fadd32x4(v100, *(uint128_u *)v77));
                v131 = v_fmul32x4(v128, 0x3f80000000000000);
                v132 = v_fmul32x4(v128, u128(0x3f800000, 0x0));
                v133 = v_fadd32x4(v_fmuladd32x4(v75, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v64)))), v132);
                v134 = v_fadd32x4(v_fmuladd32x4(v75, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v64)))), v131);
                v135 = *(uint32_u *)(((char *)(v96)) + 12);
                v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                v137 = v_fadd32x4(v129, v_fmuladd32x4(v75, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v67, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v64)))));
                v138 = v_fmul32x4(v136, 0x3f80000000000000);
                v139 = v_fmul32x4(0x3f800000, v136);
                v140 = v_fmul32x4(v136, u128(0x3f800000, 0x0));
                v141 = v_fadd32x4(v140, v_fmuladd32x4(v126, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v117, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v113)))));
                v142 = *(float_u *)(((char *)(v17)) + 36);
                v143 = v_fadd32x4(v_fmuladd32x4(v126, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v117, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v113)))), v138);
                v144 = *(float_u *)(((char *)(v17)) + 32);
                v145 = v_fadd32x4(v_fmuladd32x4(v126, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v117, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v113)))), v139);
                v146 = ((char *)(v7)) + (v16 << 3);
                v147 = ((char *)(v146)) + 16;
                v148 = *(uint128_t *)v147;
                v149 = v144 * v11;
                if (__builtin_expect(!!(!(v142 > 0.0f)), 0)) {
                    v150 = (uint128_t)as_u32(f32_max_x86(v149, 1.0000009e-18f));
                    v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                    v152 = v_fmuladd32x4(v151, 0x3f80000000000000, v_fadd32x4(v134, v143));
                    v153 = v_fmuladd32x4(0x3f800000, v151, v_fadd32x4(v137, v145));
                    v154 = v_fmuladd32x4(v151, u128(0x3f800000, 0x0), v_fadd32x4(v141, v133));
                    v155 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
                    v156 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
                    v157 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
                    v158 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                    v159 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                    v160 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                    v161 = v_fmuladd32x4(v_fneg32x4(v158), v157, v_fmul32x4(v155, v156));
                    v162 = v_fmuladd32x4(v_fneg32x4(v160), v156, v_fmul32x4(v159, v158));
                    v163 = v_fmuladd32x4(v_fneg32x4(v155), v159, v_fmul32x4(v160, v157));
                    v164 = v_shuffle32x4(v_fmul32x4(v161, v154), 0, 0, 1, 2, 7);
                    v165 = v_shuffle32x4(v162, v161, 0, 4, 1, 5);
                    v166 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                    v167 = v_shuffle32x4(v163, 0, 0, 4, 1, 5);
                    v168 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v169 = rcpps(v168);
                    v170 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v169, v168, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169);
                    v171 = v_fmuladd32x4(v_fneg32x4(v148), v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0), v_fneg32x4(v130));
                    v172 = v_shuffle32x4(v165, v167, 0, 4, 1, 5);
                    v173 = v_fmul32x4(v170, v_shuffle32x4(v165, v167, 2, 6, 3, 7));
                    v174 = v_fmul32x4(v170, v_shuffle32x4(v_shuffle32x4(v162, v161, 2, 6, 3, 7), v_shuffle32x4(v163, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                } else {
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        v175 = ((char *)(a4)) + ((int64_t)*(int32_u *)v20 << 5);
                        v176 = *(uint128_t *)(((char *)(v175)) + 16);
                        v177 = *(uint32_u *)(((char *)(v175)) + 28);
                        v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
                        v179 = v_fadd32x4(v176, v176);
                        v180 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
                        v181 = v_shuffle32x4(v176, v176, 2, 0, 5, 7);
                        v182 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
                        v183 = v_shuffle32x4(v179, v179, 2, 0, 5, 7);
                        v184 = v_fmuladd32x4(v_fneg32x4(v178), v183, v_fmul32x4(v180, v179));
                        v185 = v_fmuladd32x4(v181, v179, v_fmul32x4(v182, v178));
                        v186 = v_fmuladd32x4(v_fneg32x4(v183), v181, v_fneg32x4(v_fmuladd32x4(v180, v182, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v187 = *(uint32_u *)v17;
                        v188 = *(uint32_u *)v46;
                        v189 = *(uint32_u *)v21;
                        v190 = ((char *)(v3)) + ((int64_t)*(int32_u *)v23 << 5);
                        v191 = *(uint128_t *)(((char *)(v190)) + 16);
                        v192 = *(uint32_u *)(((char *)(v190)) + 28);
                        v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
                        v194 = v_fadd32x4(v191, v191);
                        v195 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
                        v196 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
                        v197 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
                        v198 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
                        v199 = v_fmuladd32x4(v196, v194, v_fmul32x4(v197, v193));
                        v200 = v_fmuladd32x4(v_fneg32x4(v193), v198, v_fmul32x4(v195, v194));
                        v201 = v_fmuladd32x4(v_fneg32x4(v198), v196, v_fneg32x4(v_fmuladd32x4(v195, v197, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v202 = *(uint32_u *)v93;
                        v203 = *(uint32_u *)v87;
                        v204 = *(uint32_u *)v24;
                        *(uint128_t *)v146 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v186, v_shuffle32x4(v185, v184, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v185, v_shuffle32x4(v184, v186, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v184, v_shuffle32x4(v186, v185, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v187, v187, 0, 0, 0, 0), *(uint128_u *)v175))), v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v201, v_shuffle32x4(v199, v200, 0, 5, 2, 3), 4, 5, 2, 3)), v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v199, v_shuffle32x4(v200, v201, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v203, v203, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_shuffle32x4(v200, v_shuffle32x4(v201, v199, 0, 5, 2, 3), 4, 5, 2, 3))))), *(uint128_u *)v190)), *(uint128_u *)v146, 0, 1, 2, 7);
                        *(float_u *)(((char *)(v146)) + 12) = v144 * v10 * v142;
                    }
                    v205 = *(uint32_u *)(((char *)(v146)) + 12);
                    v206 = v_shuffle32x4(v205, v205, 0, 0, 0, 0);
                    v207 = v_fadd32x4(v143, v134);
                    v208 = v_fadd32x4(v137, v145);
                    v209 = v_fadd32x4(v133, v141);
                    v210 = (uint128_t)as_u32(as_f32((uint32_t)v206) + 1.0f);
                    v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
                    v212 = (uint32_t)v208;
                    v213 = v_fmul32x4(v211, 0x3f800000);
                    v214 = v_fmul32x4(v211, 0x3f80000000000000);
                    v215 = (uint32_t)v207;
                    v216 = (uint32_t)v209;
                    v217 = v_fmul32x4(v211, u128(0x3f800000, 0x0));
                    v218 = (uint128_t)as_u32(f32_max_x86(v149, 1.0000009e-18f));
                    v219 = v_shuffle32x4(v218, v218, 0, 0, 0, 0);
                    v220 = v_fmuladd32x4(v219, u128(0x3f800000, 0x0), v_fmuladd32x4(v217, v_shuffle32x4(v209, v209, 2, 2, 6, 6), v_fmuladd32x4(v214, v_shuffle32x4(v209, v209, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v213))));
                    v221 = v_fmuladd32x4(v219, 0x3f80000000000000, v_fmuladd32x4(v217, v_shuffle32x4(v207, v207, 2, 2, 6, 6), v_fmuladd32x4(v214, v_shuffle32x4(v207, v207, 1, 1, 5, 5), v_fmul32x4(v213, v_shuffle32x4(v215, v215, 0, 0, 0, 0)))));
                    v222 = v_fmuladd32x4(0x3f800000, v219, v_fmuladd32x4(v217, v_shuffle32x4(v208, v208, 2, 2, 6, 6), v_fmuladd32x4(v214, v_shuffle32x4(v208, v208, 1, 1, 5, 5), v_fmul32x4(v213, v_shuffle32x4(v212, v212, 0, 0, 0, 0)))));
                    v223 = v_shuffle32x4(v220, v220, 2, 0, 5, 7);
                    v224 = v_shuffle32x4(v220, v220, 1, 2, 4, 7);
                    v225 = v_shuffle32x4(v222, v222, 1, 2, 4, 7);
                    v226 = v_shuffle32x4(v221, v221, 2, 0, 5, 7);
                    v227 = v_shuffle32x4(v222, v222, 2, 0, 5, 7);
                    v228 = v_shuffle32x4(v221, v221, 1, 2, 4, 7);
                    v229 = v_fmuladd32x4(v_fneg32x4(v228), v227, v_fmul32x4(v225, v226));
                    v230 = v_fmuladd32x4(v_fneg32x4(v224), v226, v_fmul32x4(v223, v228));
                    v231 = v_fmuladd32x4(v_fneg32x4(v225), v223, v_fmul32x4(v224, v227));
                    v232 = v_shuffle32x4(v230, v229, 0, 4, 1, 5);
                    v233 = v_shuffle32x4(v_fmul32x4(v229, v220), 0, 0, 1, 2, 7);
                    v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                    v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                    v236 = rcpps(v235);
                    v172 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v236, v235, u128(0xbf800000bf800000, 0xbf800000bf800000))), v236, v236);
                    v237 = v_shuffle32x4(v231, 0, 0, 4, 1, 5);
                    v171 = v_fmuladd32x4(v206, v_fsub32x4(*(uint128_t *)v146, v130), v_fneg32x4(v_fmuladd32x4(v148, v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0), v130)));
                    v170 = v_shuffle32x4(v232, v237, 0, 4, 1, 5);
                    v173 = v_fmul32x4(v_shuffle32x4(v232, v237, 2, 6, 3, 7), v172);
                    v174 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v230, v229, 2, 6, 3, 7), v_shuffle32x4(v231, 0, 2, 6, 3, 7), 0, 4, 1, 5), v172);
                }
                v238 = (uint32_t)v171;
                v239 = v_fmuladd32x4(v174, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v172, v_shuffle32x4(v238, v238, 0, 0, 0, 0)), v170)));
                v240 = v_fadd32x4(v239, v148);
                v241 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
                v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                v243 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7))) * v11;
                if (v243 > v19 * v19) {
                    v244 = (uint128_t)as_u32(f32_sqrt(v243));
                    v245 = v_shuffle32x4(v244, v244, 0, 0, 0, 0);
                    v246 = rcpps(v245);
                    v240 = v_fmul32x4(v_fmul32x4(v240, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v246, v245, u128(0xbf800000bf800000, 0xbf800000bf800000))), v246, v246));
                    v239 = v_fsub32x4(v240, v148);
                }
                v247 = (uint32_t)v239;
                v248 = v_shuffle32x4(v247, v247, 0, 0, 0, 0);
                v249 = v_shuffle32x4(v239, v239, 1, 1, 5, 5);
                v250 = v_shuffle32x4(v239, v239, 2, 2, 6, 6);
                v251 = ((char *)(v1)) + ((int64_t)*(int32_u *)v20 << 5);
                *(uint128_t *)v251 = v_fmuladd32x4(v250, v132, v_fmuladd32x4(v249, v131, v_fmuladd32x4(v248, v129, *(uint128_u *)v251)));
                v252 = ((char *)(v251)) + 16;
                v253 = *(uint128_t *)v252;
                v254 = v_fmuladd32x4(v250, v74, v_fmuladd32x4(v249, v71, v_fmul32x4(v248, v68)));
                v255 = v_shuffle32x4(v_fmul32x4(v254, v254), 0, 0, 1, 2, 7);
                v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                v257 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7))) * 0.0625f;
                v258 = 1.0f + v257;
                v259 = (uint128_t)as_u32(v258 + v258);
                v260 = v_shuffle32x4(v259, v259, 0, 0, 0, 0);
                v261 = rcpps(v260);
                v262 = (uint128_t)as_u32((1.0f - v257) / v258);
                v263 = v_fmul32x4(v254, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v261, v260, u128(0xbf800000bf800000, 0xbf800000bf800000))), v261, v261));
                v264 = (uint32_t)v263;
                v265 = v253 ^ u128(0x8000000080000000, 0x8000000080000000);
                v266 = v_shuffle32x4(v265, v253, 0, 5, 2, 7);
                v267 = v_shuffle32x4(v265, v253, 4, 1, 2, 7);
                *(uint128_t *)v252 = v_fmuladd32x4(v_shuffle32x4(v263, v263, 2, 2, 6, 6), v_shuffle32x4(v267, v267, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v263, v263, 1, 1, 5, 5), v_shuffle64x2(v253, v265, 1, 2), v_fmuladd32x4(v_shuffle32x4(v264, v264, 0, 0, 0, 0), v_shuffle32x4(v266, v266, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v262, v262, 0, 0, 0, 0), v253))));
                v268 = v_fneg32x4(v250);
                v269 = ((char *)(v4)) + ((int64_t)*(int32_u *)v23 << 5);
                *(uint128_t *)v269 = v_fadd32x4(v_fmuladd32x4(v268, v140, v_fneg32x4(v_fmuladd32x4(v249, v138, v_fmul32x4(v248, v139)))), *(uint128_u *)v269);
                v270 = ((char *)(v269)) + 16;
                v271 = *(uint128_t *)v270;
                v272 = v_fmuladd32x4(v268, v123, v_fneg32x4(v_fmuladd32x4(v249, v121, v_fmul32x4(v248, v115))));
                v273 = v271 ^ u128(0x8000000080000000, 0x8000000080000000);
                v274 = v_shuffle32x4(v273, v271, 0, 5, 2, 7);
                v275 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
                v276 = v_fadd32x4(v_shuffle32x4(v275, v275, 0, 2, 4, 6), v_shuffle32x4(v275, v275, 1, 3, 5, 7));
                v277 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7))) * 0.0625f;
                v278 = 1.0f + v277;
                v279 = (uint128_t)as_u32(v278 + v278);
                v280 = v_shuffle32x4(v279, v279, 0, 0, 0, 0);
                v281 = rcpps(v280);
                v282 = (uint128_t)as_u32((1.0f - v277) / v278);
                v283 = v_fmul32x4(v272, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v281, v280, u128(0xbf800000bf800000, 0xbf800000bf800000))), v281, v281));
                v284 = (uint32_t)v283;
                v285 = v_shuffle32x4(v273, v271, 4, 1, 2, 7);
                *(uint128_t *)v270 = v_fmuladd32x4(v_shuffle32x4(v283, v283, 2, 2, 6, 6), v_shuffle32x4(v285, v285, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v283, v283, 1, 1, 5, 5), v_shuffle64x2(v271, v273, 1, 2), v_fmuladd32x4(v_shuffle32x4(v284, v284, 0, 0, 0, 0), v_shuffle32x4(v274, v274, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v282, v282, 0, 0, 0, 0), v271))));
                *(uint128_t *)v147 = v240;
                v286 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                v288 = v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7));
                v18 = as_f32((uint32_t)v288) + v18;
            continue_b15:
                v16 = v16 + 4;
                v17 = ((char *)(v17)) + 48;
            } while (v14 != v16);
            v289 = v15 + 1;
            if (__builtin_expect(!!(v289 >= v13), 1)) {
                return v9;
            }
            v15 = v289;
        } while (v18 > v12);
    }
    return v9;
}

int8_t sub_1447ed320(float a1, struct s_1447ed320_1 *a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v6, *v10, *v12, *v20, *v22;
    uint32_t v4, v28;
    uint64_t v5, v8, v18, v29;
    float v7, v9, v11, v14, v16, v17, v19, v21, v24, v26, v27;
    uint128_t v13, v15, v23, v25;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    if (a3 < 1) {
        v4 = 0;
    } else {
        v5 = (uint64_t)(uint32_t)a3 << 2;
        v6 = ((char *)(v3)) + 44;
        v7 = 1.0f / (a1 * a1);
        if (a2 == NULL) {
            v8 = 0;
            v4 = 0;
            for (;;) {
                v9 = *(float_u *)(((char *)(v6)) - 4);
                if (!(*(float_u *)v6 >= v9)) goto continue_b22;
                v10 = ((char *)(v1)) + v8;
                v11 = *(float_u *)v10;
                if (!(v11 > 0.0f)) goto continue_b22;
                v12 = ((char *)(v2)) + (v8 << 3);
                v13 = *(uint64_u *)(((char *)(v12)) + 20);
                v14 = *(float_u *)(((char *)(v12)) + 16);
                v15 = v_fmul32x4(v13, v13);
                v16 = (as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) + f32_fma(v14, v14, as_f32((uint32_t)v15))) * v7;
                if (v16 >= v9 || 0.0001f > as_f32(as_u32(f32_fma(-v11, v11, v16)) & 0x7fffffff)) {
                    v17 = v11 - f32_sqrt(v16);
                    *(float_u *)v10 = f32_max_x86(0.0f, v17);
                    v4 = v4 + 1 - !(0.0f >= v17);
                }
            continue_b22:
                v8 = v8 + 4;
                if (v5 == v8) {
                    return v4 != 0;
                }
                v6 = ((char *)(v6)) + 48;
            }
        }
        v18 = 0;
        v4 = 0;
        do {
            v19 = *(float_u *)(((char *)(v6)) - 4);
            if (!(*(float_u *)v6 >= v19)) goto continue_b13;
            v20 = ((char *)(v1)) + v18;
            v21 = *(float_u *)v20;
            if (!(v21 > 0.0f)) goto continue_b13;
            v22 = ((char *)(v2)) + (v18 << 3);
            v23 = *(uint64_u *)(((char *)(v22)) + 20);
            v24 = *(float_u *)(((char *)(v22)) + 16);
            v25 = v_fmul32x4(v23, v23);
            v26 = (as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) + f32_fma(v24, v24, as_f32((uint32_t)v25))) * v7;
            if (!(v26 >= v19) && !(0.0001f > as_f32(as_u32(f32_fma(-v21, v21, v26)) & 0x7fffffff))) goto continue_b13;
            v27 = v21 - f32_sqrt(v26);
            if (0.0f >= v27) {
                v28 = a2->f0x4_32;
                v4 = v4 + 1;
                if (v28 >= a2->f0x0_32) {
                    a2->f0x8_32 = a2->f0x8_32 + 1;
                } else {
                    v29 = a2->f0x10_64 + ((uint64_t)v28 << 3);
                    *(uint32_u *)v29 = 1;
                    *(uint32_u *)(v29 + 4) = *(uint32_u *)(((char *)(a4)) + (v18 << 2));
                    a2->f0x4_32 = a2->f0x4_32 + 1;
                }
                v27 = 0.0f;
            }
            *(float_u *)v20 = v27;
        continue_b13:
            v18 = v18 + 4;
            v6 = ((char *)(v6)) + 48;
        } while (v5 != v18);
    }
    return v4 != 0;
}

struct class_14667d390 *sub_1447ed4f0(void *a1, struct s_1447ed4f0_1 *a2, struct s_1447ed4f0_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d390 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447ed51c;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d390 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d390_vtbl *)((void *)&g_14667d390));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447ed51c:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d390 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d390_vtbl *)((void *)&g_14667d390));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}
