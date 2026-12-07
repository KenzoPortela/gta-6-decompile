#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143804c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407689d0.h"
#include "americas/src/sub_story/game/network/network_140c2e280.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/network/network_1418ed650.h"
#include "americas/src/sub_story/game/camera/camera_143211870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1453ba3e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_146510a60 *sub_143804c00(void)
{
    struct class_146510a60 *v1;
    uint64_t v2;

    v1 = (struct class_146510a60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = ((struct class_146510a60_vtbl *)((void *)&g_146510a60));
        v2 = 24;
        do {
            ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)v1 + v2)))->ctor();
            v2 = v2 + 48;
        } while (v2 != 120);
    }
    return v1;
}

void sub_143804c60(uint64_t a1, struct class_146510a60 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->vt = ((struct class_146510a60_vtbl *)((void *)&g_146510a60));
        v1 = 24;
        do {
            ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)a2 + v1)))->ctor();
            v1 = v1 + 48;
        } while (v1 != 120);
    }
    return;
}

struct class_146510a60 *class_146510a60::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146510a60_vtbl *)((void *)&g_146510a60));
    this->f0x48_64 = (uint64_t)&g_146694670;
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x18_64 = (uint64_t)&g_146694670;
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

struct class_1465104f0 *class_146510a60::vf1()
{
    struct class_1465104f0 *v1;

    v1 = (struct class_1465104f0 *)sub_144f97130(88);
    if (v1 != NULL) {
        ((struct class_1465104f0 *)(v1))->ctor(this, __noarg, __noarg);
    }
    return v1;
}

struct class_14659e650 *class_146510a60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9dd0));
}

struct class_1465104f0 *class_1465104f0::ctor(struct class_146510a60 *a2, uint8_t a3, uint128_t a4)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_1465104f0_vtbl *)((void *)&g_1465104f0));
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 16)))->ctor(((uint64_t)(((char *)((void *)a2)) + 24)), a3, a4);
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 48)))->ctor(((uint64_t)(((char *)((void *)a2)) + 72)), __noarg, __noarg);
    this->f0x50_32 = 0;
    this->vt->vf5__purecall(this);
    return this;
}

void sub_143804db0(struct s_143804db0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 - 1 > 0x2aaaaaaaaaaaaa9) {
        *(uint128_u *)a1 = 0;
        return;
    }
    for (;;) {
        v1 = sub_1418ed650((a2 << 5) + (a2 << 6));
        if (v1 != 0) break;
        if ((int64_t)a2 <= 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        a2 = a2 >> 1;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a2;
    return;
}

void sub_143804e10(void *a1, struct s_1453ba9a0_1 *a2, void *a3)
{
    void *v1;
    struct s_1453ba9a0_1 *v2;
    v256_t v3, v4, v5, v6;
    uint8_t local_78[96];

    sub_1453ba9a0(((struct s_140768020_0 *)(local_78)), a2);
    v1 = ((char *)(a3)) - 96;
    while (a2 != a1) {
        v2 = ((struct s_140768020_0 *)(((char *)((void *)a2)) - 96));
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(((char *)((void *)a2)) - 64);
        *(v256_u *)(((char *)(v1)) + 64) = *(v256_u *)(((char *)((void *)a2)) - 32);
        *(v256_u *)(((char *)(v1)) + 32) = v4;
        *(v256_u *)v1 = v3;
        a2 = v2;
        v1 = ((char *)(v1)) - 96;
    }
    v5 = *(v256_u *)local_78;
    v6 = *(v256_u *)&local_78[32];
    *(v256_u *)(((char *)(a1)) + 64) = *(v256_u *)&local_78[64];
    *(v256_u *)(((char *)(a1)) + 32) = v6;
    *(v256_u *)a1 = v5;
    return;
}

void sub_143804ea0(struct s_1453ba9a0_1 *a1, void *a2, void *a3)
{
    v256_t v1, v2, v3, v4;
    uint8_t local_78[96];

    sub_1453ba9a0(((struct s_140768020_0 *)(local_78)), a1);
    while (a2 != a3) {
        v1 = *(v256_u *)a2;
        v2 = *(v256_u *)(((char *)(a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)(a2)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
        *(v256_u *)a1 = v1;
        a2 = ((char *)(a2)) + 96;
        a1 = ((struct s_140768020_0 *)(((char *)((void *)a1)) + 96));
    }
    v3 = *(v256_u *)local_78;
    v4 = *(v256_u *)&local_78[32];
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)&local_78[64];
    *(v256_u *)(((char *)((void *)a1)) + 32) = v4;
    *(v256_u *)a1 = v3;
    return;
}

void sub_143804f20(struct s_1453ba9a0_1 *a1, struct s_1453ba9a0_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143804f90_3 *v1;
    int64_t v2, v3;

    v1 = (struct s_143804f90_3 *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        sub_143804f90(a1, a2, a3, v1); return;
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        sub_143805100(a1, a2, a3, ((struct s_140768020_0 *)(v1))); return;
    }
    sub_143805320(a1, a2, ((uint64_t)(a3)), a4, v3, ((uint64_t)(v1)), v2);
    return;
}

void sub_143804f90(struct s_1453ba9a0_1 *a1, void *a2, void *a3, struct s_143804f90_3 *a4)
{
    struct s_143804f90_3 *v1, *v19;
    struct s_1453ba9a0_1 *v2;
    v256_t v3, v4, v9, v10, v14, v15, v17, v18, v20, v21, v22, v23;
    void *v5, *v6, *v7, *v8, *v11, *v13, *v16;
    uint64_t v12;

    v1 = a4;
    v2 = a1;
    while (v2 != a2) {
        sub_1453ba9a0(((struct s_140768020_0 *)(v1)), v2);
        v1 = ((struct s_140001140_32 *)(((char *)((void *)v1)) + 96));
        v2 = ((struct s_140768020_0 *)(((char *)((void *)v2)) + 96));
    }
    v3 = *(v256_u *)a2;
    v4 = *(v256_u *)(((char *)(a2)) + 32);
    v5 = ((char *)((void *)v1)) - 96;
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v4;
    *(v256_u *)a1 = v3;
    v6 = ((char *)((void *)a1)) + 96;
    v7 = ((char *)(a2)) + 96;
    for (;;) {
        v8 = v6;
        for (;;) {
            v6 = ((char *)(v8)) + 96;
            if (!(*(float_u *)a4->f0x8_64 > *(float_u *)*(uint64_u *)(((char *)(v7)) + 8))) break;
            v9 = *(v256_u *)v7;
            v10 = *(v256_u *)(((char *)(v7)) + 32);
            v11 = ((char *)(v7)) + 96;
            *(v256_u *)(((char *)(v8)) + 64) = *(v256_u *)(((char *)(v7)) + 64);
            *(v256_u *)(((char *)(v8)) + 32) = v10;
            *(v256_u *)v8 = v9;
            if (v11 != a3) {
                v7 = v11;
                v8 = v6;
            } else {
                if (a4 == v1) {
                    return;
                }
                v12 = 0;
                for (;;) {
                    v13 = ((char *)((void *)a4)) + v12;
                    v14 = *(v256_u *)v13;
                    v15 = *(v256_u *)(((char *)(v13)) + 32);
                    v16 = ((char *)(v6)) + v12;
                    *(v256_u *)(((char *)(v16)) + 64) = *(v256_u *)(((char *)(v13)) + 64);
                    *(v256_u *)(((char *)(v16)) + 32) = v15;
                    *(v256_u *)v16 = v14;
                    if ((uint64_t)v13 + 96 == (uint64_t)v1) {
                        return;
                    }
                    v12 = v12 + 96;
                }
            }
        }
        v17 = *(v256_u *)a4;
        v18 = *(v256_u *)(((char *)((void *)a4)) + 32);
        v19 = ((struct s_140001140_32 *)(((char *)((void *)a4)) + 96));
        *(v256_u *)(((char *)(v8)) + 64) = *(v256_u *)(((char *)((void *)a4)) + 64);
        *(v256_u *)(((char *)(v8)) + 32) = v18;
        *(v256_u *)v8 = v17;
        if (v19 == v5) {
            while (v7 != a3) {
                v20 = *(v256_u *)v7;
                v21 = *(v256_u *)(((char *)(v7)) + 32);
                *(v256_u *)(((char *)(v6)) + 64) = *(v256_u *)(((char *)(v7)) + 64);
                *(v256_u *)(((char *)(v6)) + 32) = v21;
                *(v256_u *)v6 = v20;
                v7 = ((char *)(v7)) + 96;
                v6 = ((char *)(v6)) + 96;
            }
            v22 = *(v256_u *)v5;
            v23 = *(v256_u *)(((char *)((void *)v1)) - 64);
            *(v256_u *)(((char *)(v6)) + 64) = *(v256_u *)(((char *)((void *)v1)) - 32);
            *(v256_u *)(((char *)(v6)) + 32) = v23;
            *(v256_u *)v6 = v22;
            break;
        }
        a4 = v19;
    }
    return;
}

void sub_143805100(void *a1, struct s_1453ba9a0_1 *a2, void *a3, struct s_1453ba9a0_0 *a4)
{
    struct s_1453ba9a0_0 *v1;
    struct s_1453ba9a0_1 *v2;
    v256_t v3, v4, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29;
    void *v5, *v6, *v7, *v8, *v10, *v11, *v12, *v17;
    uint64_t v9, v26, v27, v30;

    v1 = a4;
    v2 = a2;
    while (v2 != a3) {
        sub_1453ba9a0(v1, v2);
        v1 = ((struct s_140768020_0 *)(((char *)((void *)v1)) + 96));
        v2 = ((struct s_140768020_0 *)(((char *)((void *)v2)) + 96));
    }
    v3 = *(v256_u *)(((char *)((void *)a2)) - 96);
    v4 = *(v256_u *)(((char *)((void *)a2)) - 64);
    v5 = ((char *)(a3)) - 96;
    *(v256_u *)(((char *)(a3)) - 32) = *(v256_u *)(((char *)((void *)a2)) - 32);
    *(v256_u *)(((char *)(a3)) - 64) = v4;
    *(v256_u *)v5 = v3;
    v6 = ((char *)((void *)a2)) - 192;
    v7 = ((char *)((void *)v1)) - 96;
    v8 = ((char *)((void *)a2)) - 288;
    for (;;) {
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v7)) + v9;
            v11 = ((char *)(v5)) + v9;
            v12 = ((char *)(v11)) - 96;
            if (*(float_u *)*(uint64_u *)(((char *)(v6)) + 8) > *(float_u *)*(uint64_u *)(((char *)(v10)) + 8)) break;
            goto continue_143805196;
            return;
        continue_143805196:
            v13 = *(v256_u *)v10;
            v14 = *(v256_u *)(((char *)(v10)) + 32);
            v9 = v9 - 96;
            *(v256_u *)(((char *)(v11)) - 32) = *(v256_u *)(((char *)(v10)) + 64);
            *(v256_u *)(((char *)(v11)) - 64) = v14;
            *(v256_u *)v12 = v13;
            if ((uint64_t)v10 - 96 == (uint64_t)a4) {
                v15 = *(v256_u *)v6;
                v16 = *(v256_u *)(((char *)(v6)) + 32);
                *(v256_u *)(((char *)(v11)) - 128) = *(v256_u *)(((char *)(v6)) + 64);
                *(v256_u *)(((char *)(v11)) - 160) = v16;
                *(v256_u *)(((char *)(v11)) - 192) = v15;
                if (v6 != a1) {
                    v17 = ((char *)(v5)) + v9 - 192;
                    for (;;) {
                        v18 = *(v256_u *)v8;
                        v19 = *(v256_u *)(((char *)(v8)) + 32);
                        *(v256_u *)(((char *)(v17)) + 64) = *(v256_u *)(((char *)(v8)) + 64);
                        *(v256_u *)(((char *)(v17)) + 32) = v19;
                        *(v256_u *)v17 = v18;
                        if (v8 != a1) {
                            v8 = ((char *)(v8)) - 96;
                            v17 = ((char *)(v17)) - 96;
                        } else {
                            break;
                        }
                    }
                }
                v20 = *(v256_u *)a4;
                v21 = *(v256_u *)(((char *)((void *)a4)) + 32);
                *(v256_u *)(((char *)(a1)) + 64) = *(v256_u *)(((char *)((void *)a4)) + 64);
                *(v256_u *)(((char *)(a1)) + 32) = v21;
                *(v256_u *)a1 = v20;
                return;
            }
        }
        v22 = *(v256_u *)v6;
        v23 = *(v256_u *)(((char *)(v6)) + 32);
        *(v256_u *)(((char *)(v11)) - 32) = *(v256_u *)(((char *)(v6)) + 64);
        *(v256_u *)(((char *)(v11)) - 64) = v23;
        *(v256_u *)v12 = v22;
        if (v6 != a1) goto continue_1438051f0;
        v24 = *(v256_u *)v10;
        v25 = *(v256_u *)(((char *)(v10)) + 32);
        *(v256_u *)(((char *)(v11)) - 128) = *(v256_u *)(((char *)(v10)) + 64);
        *(v256_u *)(((char *)(v11)) - 160) = v25;
        *(v256_u *)(((char *)(v11)) - 192) = v24;
        if (v10 == a4) {
            return;
        }
        v26 = 0;
        for (;;) {
            v27 = v9 + ((uint64_t)v7 + v26);
            v28 = *(v256_u *)(v27 - 96);
            v29 = *(v256_u *)(v27 - 64);
            v30 = v9 + ((uint64_t)v5 + v26);
            *(v256_u *)(v30 - 224) = *(v256_u *)(v27 - 32);
            *(v256_u *)(v30 - 256) = v29;
            *(v256_u *)(v30 - 288) = v28;
            if (v26 + (uint64_t)v10 - 96 != (uint64_t)a4) {
                v26 = v26 - 96;
            } else {
                break;
            }
        }
        return;
    continue_1438051f0:
        v6 = ((char *)(v6)) - 96;
        v7 = v10;
        v5 = v12;
        v8 = ((char *)(v8)) - 96;
    }
}

void sub_143805320(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v10, v19;
    uint64_t v2, v3, v4, v5, v6, v8, v11, v13, v14, v15, v17, v20;
    void *v7, *v12, *v16, *v21;
    float v9, v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v5 = a3 - (uint64_t)a2;
        v4 = a4 >> 1;
        v6 = v4 * 96 + (uint64_t)a1;
        if (__builtin_expect(!!((int64_t)v5 < 1), 1)) {
            v7 = a2;
        } else {
            v8 = (v5 >> 5) * 0xaaaaaaaaaaaaaaab;
            v9 = *(float_u *)*(uint64_u *)(v6 + 8);
            v7 = a2;
            v10 = v8;
            do {
                v11 = v8 >> 1;
                v12 = ((char *)(v7)) + ((v11 + (v8 & 0xfffffffffffffffe)) << 5);
                if (__builtin_expect(!!(!(v9 > *(float_u *)*(uint64_u *)(((char *)(v12)) + 8))), 1)) {
                    v8 = v11;
                } else {
                    v8 = ~v11 + v10;
                    v7 = ((char *)(v12)) + 96;
                }
                v10 = v8;
            } while (v10 > 0);
        }
        local_50 = v4;
        local_58 = (uint64_t)v7;
        local_60 = v6;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_48 = ((int64_t)((uint64_t)v7 - (uint64_t)a2) >> 5) * -6148914691236517205;
    } else {
        v13 = v1 >> 1;
        v14 = (uint64_t)a2 - (uint64_t)a1;
        v15 = v13 * 96 + (uint64_t)a2;
        if ((int64_t)v14 < 1) {
            v16 = a1;
        } else {
            v17 = (v14 >> 5) * 0xaaaaaaaaaaaaaaab;
            v18 = *(float_u *)*(uint64_u *)(v15 + 8);
            v16 = a1;
            v19 = v17;
            do {
                v20 = v17 >> 1;
                v21 = ((char *)(v16)) + ((v20 + (v17 & 0xfffffffffffffffe)) << 5);
                if (*(float_u *)*(uint64_u *)(((char *)(v21)) + 8) > v18) {
                    v17 = v20;
                } else {
                    v17 = ~v20 + v19;
                    v16 = ((char *)(v21)) + 96;
                }
                v19 = v17;
            } while (v19 > 0);
        }
        local_48 = v13;
        local_58 = v15;
        local_60 = (uint64_t)v16;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_50 = ((int64_t)((uint64_t)v16 - (uint64_t)a1) >> 5) * -6148914691236517205;
    }
    sub_1438054c0(((uint64_t)(a1)), ((struct s_140768020_0 *)(a2)), a3, a4, local_78, local_70, local_68, local_60, local_58, local_50, local_48);
    return;
}

void sub_1438054c0(uint64_t a1, struct s_1453ba9a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2;
    struct s_1453ba9a0_1 *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (struct s_1453ba9a0_1 *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_1438055a0(v3, a2, v2, v8, v6, v5, v4);
    sub_140768290(((struct s_140768020_0 *)(a1)), ((struct s_140001140_32 *)(v3)), ((void *)(v9)), v7, v6, v5, v4);
    sub_140768290(((struct s_140768020_0 *)(v9)), ((struct s_140001140_32 *)(v2)), ((void *)(a3)), v8, v1 - v6, v5, v4);
    return;
}

uint64_t sub_1438055a0(struct s_1453ba9a0_1 *a1, struct s_1453ba9a0_1 *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v2;
    struct s_1453ba9a0_0 *v3, *v4, *v13, *v21;
    struct s_1453ba9a0_1 *v5, *v23, *v39;
    v256_t v6, v7, v10, v11, v17, v18, v19, v20, v24, v26, v28, v29, v33, v35, v37, v38, v40, v42, v44,
        v45;
    uint64_t v8;
    void *v9, *v12, *v15, *v22, *v25, *v27, *v30, *v31, *v34, *v36, *v41, *v43;
    struct s_1453ba9a0_1 *v14, *v16, *v32;
    uint8_t local_98[96];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        a1 = (struct s_1453ba9a0_1 *)a3;
        return (uint64_t)a1;
    }
    v1 = a5;
    if (v1 == 0) {
        return (uint64_t)a1;
    }
    v2 = a7;
    v3 = (struct s_1453ba9a0_0 *)a6;
    if (((a4 > v2) | (a4 > v1)) == 0) {
        v4 = v3;
        v5 = a1;
        while ((void *)v5 != a2) {
            sub_1453ba9a0(v4, v5);
            v4 = ((struct s_140768020_0 *)(((char *)((void *)v4)) + 96));
            v5 = ((struct s_140768020_0 *)(((char *)((void *)v5)) + 96));
        }
        while (a2 != a3) {
            v6 = *(v256_u *)a2;
            v7 = *(v256_u *)(((char *)((void *)a2)) + 32);
            *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
            *(v256_u *)(((char *)((void *)a1)) + 32) = v7;
            *(v256_u *)a1 = v6;
            a2 = ((struct s_140768020_0 *)(((char *)((void *)a2)) + 96));
            a1 = ((struct s_140768020_0 *)(((char *)((void *)a1)) + 96));
        }
        if (v4 == v3) {
            return (uint64_t)a1;
        }
        v8 = 0;
        do {
            v9 = ((char *)((void *)v3)) + v8;
            v10 = *(v256_u *)v9;
            v11 = *(v256_u *)(((char *)(v9)) + 32);
            v12 = ((char *)((void *)a1)) + v8;
            *(v256_u *)(((char *)(v12)) + 64) = *(v256_u *)(((char *)(v9)) + 64);
            *(v256_u *)(((char *)(v12)) + 32) = v11;
            *(v256_u *)v12 = v10;
            v8 = v8 + 96;
        } while ((uint64_t)v9 + 96 != (uint64_t)v4);
        return (uint64_t)a1;
    }
    if (v1 <= v2) {
        v13 = v3;
        v14 = a2;
        while (v14 != a3) {
            sub_1453ba9a0(v13, v14);
            v13 = ((struct s_140768020_0 *)(((char *)((void *)v13)) + 96));
            v14 = ((struct s_140768020_0 *)(((char *)((void *)v14)) + 96));
        }
        v15 = ((char *)(a3)) - 96;
        while ((void *)a2 != a1) {
            v16 = ((struct s_140768020_0 *)(((char *)((void *)a2)) - 96));
            v17 = *(v256_u *)v16;
            v18 = *(v256_u *)(((char *)((void *)a2)) - 64);
            *(v256_u *)(((char *)(v15)) + 64) = *(v256_u *)(((char *)((void *)a2)) - 32);
            *(v256_u *)(((char *)(v15)) + 32) = v18;
            *(v256_u *)v15 = v17;
            a2 = v16;
            v15 = ((char *)(v15)) - 96;
        }
        if (v13 == v3) {
            return (uint64_t)a1;
        }
        for (;;) {
            v19 = *(v256_u *)v3;
            v20 = *(v256_u *)(((char *)((void *)v3)) + 32);
            v21 = ((struct s_140768020_0 *)(((char *)((void *)v3)) + 96));
            *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)v3)) + 64);
            *(v256_u *)(((char *)((void *)a1)) + 32) = v20;
            *(v256_u *)a1 = v19;
            a1 = ((struct s_140768020_0 *)(((char *)((void *)a1)) + 96));
            if (v21 == v13) {
                return (uint64_t)a1;
            }
            v3 = v21;
        }
    }
    if ((void *)a1 == a2) {
        a1 = (struct s_1453ba9a0_1 *)a3;
        return (uint64_t)a1;
    }
    if (a2 == a3) {
        return (uint64_t)a1;
    }
    v22 = ((char *)((void *)a2)) - 96;
    v23 = a1;
    while (v22 != v23) {
        sub_1453ba9a0(((struct s_140768020_0 *)(local_98)), v23);
        v24 = *(v256_u *)v22;
        v25 = ((char *)(v22)) + 32;
        v26 = *(v256_u *)v25;
        v27 = ((char *)(v22)) + 64;
        *(v256_u *)(((char *)((void *)v23)) + 64) = *(v256_u *)v27;
        *(v256_u *)(((char *)((void *)v23)) + 32) = v26;
        *(v256_u *)v23 = v24;
        v23 = ((struct s_140768020_0 *)(((char *)((void *)v23)) + 96));
        v28 = *(v256_u *)local_98;
        v29 = *(v256_u *)&local_98[32];
        *(v256_u *)v27 = *(v256_u *)&local_98[64];
        *(v256_u *)v25 = v29;
        *(v256_u *)v22 = v28;
        if (v22 == v23) break;
        v22 = ((char *)(v22)) - 96;
    }
    v30 = ((char *)(a3)) - 96;
    v31 = v30;
    v32 = a2;
    while (v31 != v32) {
        sub_1453ba9a0(((struct s_140768020_0 *)(local_98)), v32);
        v33 = *(v256_u *)v31;
        v34 = ((char *)(v31)) + 32;
        v35 = *(v256_u *)v34;
        v36 = ((char *)(v31)) + 64;
        *(v256_u *)(((char *)((void *)v32)) + 64) = *(v256_u *)v36;
        *(v256_u *)(((char *)((void *)v32)) + 32) = v35;
        *(v256_u *)v32 = v33;
        v32 = ((struct s_140768020_0 *)(((char *)((void *)v32)) + 96));
        v37 = *(v256_u *)local_98;
        v38 = *(v256_u *)&local_98[32];
        *(v256_u *)v36 = *(v256_u *)&local_98[64];
        *(v256_u *)v34 = v38;
        *(v256_u *)v31 = v37;
        if (v31 == v32) break;
        v31 = ((char *)(v31)) - 96;
    }
    if (a1 != a3) {
        v39 = a1;
        while (v30 != v39) {
            sub_1453ba9a0(((struct s_140768020_0 *)(local_98)), v39);
            v40 = *(v256_u *)v30;
            v41 = ((char *)(v30)) + 32;
            v42 = *(v256_u *)v41;
            v43 = ((char *)(v30)) + 64;
            *(v256_u *)(((char *)((void *)v39)) + 64) = *(v256_u *)v43;
            *(v256_u *)(((char *)((void *)v39)) + 32) = v42;
            *(v256_u *)v39 = v40;
            v39 = ((struct s_140768020_0 *)(((char *)((void *)v39)) + 96));
            v44 = *(v256_u *)local_98;
            v45 = *(v256_u *)&local_98[32];
            *(v256_u *)v43 = *(v256_u *)&local_98[64];
            *(v256_u *)v41 = v45;
            *(v256_u *)v30 = v44;
            if (v30 == v39) break;
            v30 = ((char *)(v30)) - 96;
        }
    }
    a1 = ((struct s_140768020_0 *)(((char *)((void *)a1)) + ((uint64_t)a3 - (uint64_t)a2)));
    return (uint64_t)a1;
}

void sub_1438058e0(struct s_143805ae0_0 *a1, void *a2, struct s_1453ba9a0_0 *a3, int64_t a4)
{
    uint64_t v1, v2;
    struct s_143805ae0_0 *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = ((struct s_140768020_0 *)(((char *)((void *)a1)) + ((uint32_t)(v2 * 3) << 5) + 3072));
        a3 = (struct s_1453ba9a0_0 *)sub_143805ae0(a1, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 3072)), v3, a3);
        a1 = v3;
    } while (a4 > 32);
    while (v3 != a2) {
        sub_1453ba9a0(a3, v3);
        v3 = ((struct s_140768020_0 *)(((char *)((void *)v3)) + 96));
        a3 = ((struct s_140768020_0 *)(((char *)((void *)a3)) + 96));
    }
    return;
}

void sub_143805960(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v4, v6;
    void *v2, *v5;
    uint64_t v3;
    v256_t v7, v8;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        v3 = a4 * 96;
        do {
            v4 = v1 - a4;
            v5 = ((char *)(a1)) + v3;
            v6 = v4 < a4 ? v4 : a4;
            v1 = v4 - v6;
            v2 = ((char *)(v5)) + v6 * 96;
            a3 = (void *)sub_143805a00(a1, v5, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    while (v2 != a2) {
        v7 = *(v256_u *)v2;
        v8 = *(v256_u *)(((char *)(v2)) + 32);
        *(v256_u *)(((char *)(a3)) + 64) = *(v256_u *)(((char *)(v2)) + 64);
        *(v256_u *)(((char *)(a3)) + 32) = v8;
        *(v256_u *)a3 = v7;
        v2 = ((char *)(v2)) + 96;
        a3 = ((char *)(a3)) + 96;
    }
    return;
}

void *sub_143805a00(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v5, *v10;
    v256_t v3, v4, v6, v7, v8, v9, v11, v12;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            a4 = ((char *)(v2)) + 96;
            if (!(*(float_u *)*(uint64_u *)(((char *)(a1)) + 8) > *(float_u *)*(uint64_u *)(((char *)(v1)) + 8))) break;
            v3 = *(v256_u *)v1;
            v4 = *(v256_u *)(((char *)(v1)) + 32);
            v5 = ((char *)(v1)) + 96;
            *(v256_u *)(((char *)(v2)) + 64) = *(v256_u *)(((char *)(v1)) + 64);
            *(v256_u *)(((char *)(v2)) + 32) = v4;
            *(v256_u *)v2 = v3;
            if (v5 != a3) {
                v1 = v5;
                v2 = a4;
            } else {
                for (;;) {
                    if (a1 == a2) {
                        return a4;
                    }
                    v6 = *(v256_u *)a1;
                    v7 = *(v256_u *)(((char *)(a1)) + 32);
                    *(v256_u *)(((char *)(a4)) + 64) = *(v256_u *)(((char *)(a1)) + 64);
                    *(v256_u *)(((char *)(a4)) + 32) = v7;
                    *(v256_u *)a4 = v6;
                    a1 = ((char *)(a1)) + 96;
                    a4 = ((char *)(a4)) + 96;
                }
            }
        }
        v8 = *(v256_u *)a1;
        v9 = *(v256_u *)(((char *)(a1)) + 32);
        v10 = ((char *)(a1)) + 96;
        *(v256_u *)(((char *)(v2)) + 64) = *(v256_u *)(((char *)(a1)) + 64);
        *(v256_u *)(((char *)(v2)) + 32) = v9;
        *(v256_u *)v2 = v8;
        if (v10 == a2) {
            while (v1 != a3) {
                v11 = *(v256_u *)v1;
                v12 = *(v256_u *)(((char *)(v1)) + 32);
                *(v256_u *)(((char *)(a4)) + 64) = *(v256_u *)(((char *)(v1)) + 64);
                *(v256_u *)(((char *)(a4)) + 32) = v12;
                *(v256_u *)a4 = v11;
                v1 = ((char *)(v1)) + 96;
                a4 = ((char *)(a4)) + 96;
            }
            break;
        }
        a1 = v10;
    }
    return a4;
}

void *sub_143805ae0(struct s_143805ae0_0 *a1, struct s_143805ae0_1 *a2, void *a3, struct s_1453ba9a0_0 *a4)
{
    struct s_143805ae0_1 *v1;
    struct s_1453ba9a0_0 *v2;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            a4 = ((struct s_140768020_0 *)(((char *)((void *)v2)) + 96));
            if (!(*(float_u *)a1->f0x8_64 > *(float_u *)v1->f0x8_64)) break;
            sub_1453ba9a0(v2, ((struct s_140768020_0 *)(v1)));
            v1 = ((struct s_140001140_32 *)(((char *)((void *)v1)) + 96));
            if (v1 != a3) {
                v2 = a4;
            } else {
                for (;;) {
                    if ((void *)a1 == a2) {
                        return (void *)a4;
                    }
                    sub_1453ba9a0(a4, a1);
                    a1 = ((struct s_140768020_0 *)(((char *)((void *)a1)) + 96));
                    a4 = ((struct s_140768020_0 *)(((char *)((void *)a4)) + 96));
                }
            }
        }
        sub_1453ba9a0(v2, a1);
        a1 = ((struct s_140768020_0 *)(((char *)((void *)a1)) + 96));
        if ((void *)a1 == a2) {
            while (v1 != a3) {
                sub_1453ba9a0(a4, ((struct s_140768020_0 *)(v1)));
                v1 = ((struct s_140001140_32 *)(((char *)((void *)v1)) + 96));
                a4 = ((struct s_140768020_0 *)(((char *)((void *)a4)) + 96));
            }
            break;
        }
    }
    return (void *)a4;
}

struct class_1465104f0 *class_1465104f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465104f0_vtbl *)((void *)&g_1465104f0));
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 48)))->dtor();
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 16)))->dtor();
    this->vt = ((struct class_1465104f0_vtbl *)((void *)&g_1465109e0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int32_t class_1465104f0::vf3()
{
    int32_t v1, v2;

    v1 = this->f0x24_32;
    v2 = this->f0x44_32;
    return v1 > v2 ? v1 : v2;
}

int8_t class_1465104f0::vf4(void *a2, void *a3)
{
    int32_t v1;
    uint128_t v2, v3, v4;
    uint64_t local_48;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)a3 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(a3)) + 8) = 0xff7fffffff7fffff;
    v1 = 0;
    do {
        sub_143806220(this, &local_48, (float)v1 * 0.024390243f);
        v2 = local_48;
        v3 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)a2, v2);
        *(uint128_t *)a2 = v_shuffle32x4(v3, v3, 0, 1, 4, 4);
        v4 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)a3, v2);
        *(uint128_t *)a3 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
        v1 = v1 + 1;
    } while (v1 != 42);
    return 1;
}

void class_1465104f0::vf5()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1;
    int32_t v2, v3, v7, v11, v16, v20, v26;
    uint64_t v4, v5, v6, v10, v14, v18, v19, v24;
    void *v8, *v9, *v12, *v17, *v21;
    struct class_1465104b0 *v13;
    float v15, v22;
    uint128_t v23, v25;
    uint8_t local_a8[24];
    uint8_t local_8c[12];
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf3__purecall)(this);
    if (v1 < 2) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((uint64_t)(uint32_t)v1 << 2) - 4;
    *(uint32_u *)&local_8c[4] = v2;
    *(uint32_u *)&local_8c[8] = v3;
    if (v3 > 2048) {
        v4 = sub_144f97130((uint64_t)v2 << 2);
        v5 = (uint64_t)local_a8;
    } else {
        v6 = ((uint64_t)v3 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_a8 - v6;
        v4 = v5;
    }
    sub_143805f60(this, ((void *)(v4)));
    v7 = this->f0x24_32;
    v8 = (void *)this->f0x28_64;
    v9 = ((char *)((void *)this)) + 16;
    *(ptr_u *)&local_a8[16] = ((char *)((void *)this)) + 48;
    *(uint64_u *)&local_a8[8] = (uint32_t)v1;
    v10 = v5 - 16;
    *(ptr_u *)v10 = &local_80;
    sub_140767480(v7, v8, 0, local_8c, __unset(stack_28));
    v12 = (void *)this->f0x48_64;
    v11 = this->f0x44_32;
    *(ptr_u *)v10 = &local_7c;
    sub_140767480(v11, v12, 0, local_8c, __unset(stack_28));
    sub_140768d20(((struct class_1465104b0 *)(v9)), 0, 0.0, local_80);
    v13 = ((struct class_1465104b0 *)(*(ptr_u *)&local_a8[16]));
    sub_140768d20(v13, 0, 0.0, local_7c);
    v14 = 1;
    v15 = 0.0f;
    do {
        v16 = this->f0x24_32;
        v17 = (void *)this->f0x28_64;
        v18 = (uint32_t)v14;
        v19 = v5 - 16;
        *(ptr_u *)v19 = &local_80;
        sub_140767480(v16, v17, (uint32_t)v14, local_8c, __unset(stack_28));
        v20 = this->f0x44_32;
        v21 = (void *)this->f0x48_64;
        *(ptr_u *)v19 = &local_7c;
        sub_140767480(v20, v21, (uint32_t)v14, local_8c, __unset(stack_28));
        if (v2 != v14) {
            v22 = *(float_u *)(v4 + (v14 << 2) - 4) / this->f0x50_f32 + v15;
            v23 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
            v24 = v5 - 32;
            sub_140768d20(((struct class_1465104b0 *)(v9)), (uint32_t)v14, v23, local_80);
            v25 = local_7c;
            v15 = as_f32((uint32_t)v23);
        } else {
            v24 = v5 - 32;
            v26 = *(uint32_u *)&local_8c[4];
            sub_140768d20(((struct class_1465104b0 *)(v9)), v26, 1.0f, local_80);
            v18 = v26;
            v23 = 0x3f800000;
            v25 = local_7c;
        }
        sub_140768d20(v13, v18, v23, v25);
        v14 = v14 + 1;
        v5 = v24 + 32;
    } while (*(uint64_u *)&local_a8[8] != v14);
    if (((v4 == 0) | (*(uint32_u *)&local_8c[8] < 2049)) == 0) {
        sub_144d9c130(v4);
    }
    ((struct class_1465104b0 *)((struct class_1465104b0 *)v9))->vf6(__noarg, __noarg, __noarg);
    ((struct class_1465104b0 *)(v13))->vf6(__noarg, __noarg, __noarg);
    return;
}

void class_1465104f0::vf6(uint8_t a2, uint8_t a3, uint128_t a4)
{
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 16)))->vf6(a2, a3, a4);
    ((struct class_1465104b0 *)((struct class_1465104b0 *)((uint64_t)this + 48)))->vf6(__noarg, __noarg, __noarg); return;
}

void sub_143805f60(struct class_1465104f0 *a1, void *a2)
{
    int32_t v1, v12, v26;
    uint32_t v2, v4, v6, v9, v21;
    void *v3, *v7, *v23, *v24;
    uint128_t v5, v8, v11, v15, v16, v17, v25, v29, v30, v31;
    float v10, v13, v14, v18, v19, v20, v27, v28, v32, v33, v34;
    uint64_t v22;

    v1 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf3__purecall)(a1);
    if (v1 < 2) {
        return;
    }
    a1->f0x50_32 = 0;
    v2 = a1->f0x24_32;
    v3 = (void *)a1->f0x28_64;
    v4 = v1 - 1;
    v5 = sub_140769150(v2, v3, 0, 0.0f);
    v6 = a1->f0x44_32;
    v7 = (void *)a1->f0x48_64;
    v8 = v_shuffle32x4(v_shuffle32x4(v5, sub_140769150(v6, v7, 0, 0.0f), 0, 4, 2, 3), v5, 0, 1, 4, 4);
    if (a2 == NULL) {
        v9 = 0;
        v10 = 0.0f;
        for (;;) {
            v11 = v8;
            v12 = 1;
            v13 = 0.0f;
            do {
                v14 = 0.033333335f * (float)v12;
                v15 = sub_140769150(v2, v3, v9, v14);
                v8 = v_shuffle32x4(v_shuffle32x4(v15, sub_140769150(v6, v7, v9, v14), 0, 4, 2, 3), v15, 0, 1, 4, 4);
                v16 = v_fsub32x4(v8, v11);
                v17 = v_fmul32x4(v16, v16);
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                v19 = as_f32(rsqrtss(as_u32(v18)));
                v20 = v13 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18));
                v11 = v8;
                v12 = v12 + 1;
                v13 = v20;
            } while (v12 != 31);
            v10 = v20 + v10;
            v21 = v9 + 1;
            if (v21 == v4) {
                a1->f0x50_f32 = v10;
                return;
            }
            v9 = v21;
        }
    }
    v22 = 0;
    v10 = 0.0f;
    do {
        v23 = (void *)a1->f0x28_64;
        v24 = (void *)a1->f0x48_64;
        v25 = v8;
        v26 = 1;
        v27 = 0.0f;
        do {
            v28 = 0.033333335f * (float)v26;
            v29 = sub_140769150(v2, v23, (uint32_t)v22, v28);
            v8 = v_shuffle32x4(v_shuffle32x4(v29, sub_140769150(v6, v24, (uint32_t)v22, v28), 0, 4, 2, 3), v29, 0, 1, 4, 4);
            v30 = v_fsub32x4(v8, v25);
            v31 = v_fmul32x4(v30, v30);
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v33 = as_f32(rsqrtss(as_u32(v32)));
            v34 = v27 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32));
            v25 = v8;
            v26 = v26 + 1;
            v27 = v34;
        } while (v26 != 31);
        v10 = v34 + v10;
        *(float_u *)(((char *)(a2)) + (v22 << 2)) = v34;
        v22 = v22 + 1;
    } while (v22 != v4);
    a1->f0x50_f32 = v10;
    return;
}

void sub_143806220(struct class_1465104f0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1;

    v1 = sub_14519d310(a1->f0x24_32, ((struct s_14519d310_1 *)(a1->f0x28_64)), a3);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v1, sub_14519d310(a1->f0x44_32, ((struct s_14519d310_1 *)(a1->f0x48_64)), a3), 0, 4, 2, 3), v1, 0, 1, 4, 4);
    return;
}

struct class_14659e650 *sub_143806280(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9ba8));
}

struct class_146510a80 *sub_143806290(void)
{
    struct class_146510a80 *v1;

    v1 = (struct class_146510a80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146510a80_vtbl *)((void *)&g_146510a80));
        v1->f0x8_64 = 0;
    }
    return v1;
}

struct class_146510a20 *sub_1438062c0(void)
{
    struct class_146510a20 *v1;

    v1 = (struct class_146510a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146510a20_vtbl *)((void *)&g_146510a20));
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_1438062f0(uint64_t a1, struct class_146510a20 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146510a20_vtbl *)((void *)&g_146510a20));
        a2->f0x8_64 = 0;
    }
    return;
}

struct class_146510a20 *class_146510a20::deleting_dtor(uint32_t a2)
{
    struct class_146510a60 *v1;

    this->vt = ((struct class_146510a20_vtbl *)((void *)&g_146510a20));
    v1 = (struct class_146510a60 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t class_146510a20::vf1()
{
    struct class_146510a60 *v1;
    struct class_146694670 *v2;

    v1 = (struct class_146510a60 *)sub_144f97130(120);
    if (v1 == NULL) {
        v2 = (struct class_146694670 *)v1;
    } else {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146510a60_vtbl *)((void *)&g_146510a60));
        ((struct class_146694670 *)((struct class_146694670 *)((uint64_t)v1 + 24)))->ctor();
        v2 = (struct class_146694670 *)((struct class_146694670 *)((struct class_146694670 *)((uint64_t)v1 + 72)))->ctor();
    }
    this->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v2;
}
