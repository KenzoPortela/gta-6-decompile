#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141285cc0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_14618d9a0::vf3()
{
    this->sub_141285cd0(); return;
}

void class_14618d9a0::sub_141285cd0()
{
    struct s_141285cd0_32 *v1;
    struct s_141285cd0_33 *v2;
    uint32_t v3, v4, v6, v10, v13, v22;
    void *v5, *v7, *v12, *v15, *v18, *v20, *v23, *v30;
    uint64_t v8, v9, v11, v16, v17, v19, v21, v24, v25, v29;
    int32_t v14;
    int64_t v26, v27, v28;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_141285cd0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141285cd0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    this->f0x24_32 = 0;
    v3 = v2->f0xc_32;
    if (this->f0x20_32 >= v3) {
        v4 = v3;
    } else {
        v5 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        v6 = this->f0x24_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (void *)this->f0x28_64;
            if (v6 != 1) {
                memcpy(v5, v7, (uint64_t)v6 << 2);
            } else {
                *(uint32_u *)v5 = *(uint32_u *)v7;
            }
        }
        v8 = this->f0x28_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        this->f0x28_64 = (uint64_t)v5;
        this->f0x20_32 = v3;
        v4 = v2->f0xc_32;
    }
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v9 = 0;
        do {
            if (*(uint32_u *)(v2->f0x10_64 + (v9 << 2)) == 0) goto continue_b11;
            v10 = this->f0x24_32;
            if (__builtin_expect(!!(v10 == this->f0x20_32), 0)) {
                sub_140054850(((struct s_140054850_0 *)(((char *)((void *)this)) + 32)), (v10 > 1 ? v10 >> 1 : 1) + v10);
                v11 = this->f0x24_32;
            } else {
                v11 = v10;
            }
            v12 = (void *)this->f0x28_64;
            this->f0x24_32 = v11 + 1;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = v9;
            v4 = v2->f0xc_32;
        continue_b11:
            v9 = v9 + 1;
        } while (v9 < v4);
    }
    if (__builtin_expect(!!(v2->f0x18_32 != 2), 1)) {
        this->f0x18_32 = 0xffffffff;
        return;
    }
    v13 = this->f0x24_32;
    if (v13 >= 2) {
        v14 = this->f0x18_32;
        if (__builtin_expect(!!(v14 >= 0 && v14 < (int32_t)v4), 0)) {
            v15 = (void *)this->f0x28_64;
            v16 = (uint64_t)v13 << 2;
            v17 = v16 - 4;
            v18 = ((char *)(v15)) + v16;
            v19 = 0;
            for (;;) {
                v20 = ((char *)(v15)) + v19;
                if (*(uint32_u *)v20 != (uint32_t)v14) goto continue_141285e56;
                if (__builtin_expect(!!(v17 != v19), 0)) {
                    v21 = v19 + 4;
                    for (;;) {
                        v22 = *(uint32_u *)(((char *)(v15)) + v21);
                        if (v22 != this->f0x18_32) {
                            *(uint32_u *)v20 = v22;
                            v20 = ((char *)(v20)) + 4;
                        }
                        v21 = v21 + 4;
                        if (v16 == v21) break;
                    }
                }
                if (v20 == v18) break;
                memmove(v20, v18, (this->f0x24_32 - (uint64_t)v13) << 2);
                this->f0x24_32 = this->f0x24_32 - (uint32_t)(((uint64_t)v18 - (uint64_t)v20) >> 2);
                break;
            continue_141285e56:
                v19 = v19 + 4;
                if (v16 == v19) break;
            }
            sub_144e523e0(&local_38, 1);
            QueryPerformanceCounter(&local_30);
            sub_144ea3f00(&local_38, ((void *)(local_30)));
            v23 = (void *)this->f0x28_64;
            sub_141285f60(v23, ((char *)(v23)) + ((uint64_t)this->f0x24_32 << 2), ((uint64_t)(&local_38)));
            v24 = local_38;
            v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
            v26 = (uint32_t)v25 & 0x7fffffff;
            v27 = (int32_t)this->f0x24_32;
            v28 = v26 / v27;
            if ((int32_t)v28 != v28) __trap("de");
            v29 = (uint32_t)(v26 % v27);
            local_38 = v25;
            sub_141286080(((struct s_140054850_0 *)(((char *)((void *)this)) + 32)), ((void *)(this->f0x28_64 + (v29 << 2) + 4)), ((char *)((void *)this)) + 24);
            this->f0x18_32 = 0xffffffff;
            return;
        }
    }
    sub_144e523e0(&local_38, 1);
    QueryPerformanceCounter(&local_30);
    sub_144ea3f00(&local_38, ((void *)(local_30)));
    v30 = (void *)this->f0x28_64;
    sub_141285f60(v30, ((char *)(v30)) + ((uint64_t)this->f0x24_32 << 2), ((uint64_t)(&local_38)));
    this->f0x18_32 = 0xffffffff;
    return;
}

void sub_141285f60(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_18[24];

    *(uint64_u *)local_18 = a3;
    *(uint64_u *)&local_18[16] = 0xffffffff;
    *(uint64_u *)&local_18[8] = 32;
    sub_141285f90(a1, a2, ((struct s_1401ca7b0_38 *)(local_18)));
    return;
}

void sub_141285f90(void *a1, void *a2, struct s_141285f90_2 *a3)
{
    void *v1, *v4, *v15;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13;
    uint8_t v7;
    uint32_t v14;

    if (a1 == a2) {
        return;
    }
    v1 = ((char *)(a1)) + 4;
    if (v1 == a2) {
        return;
    }
    v2 = 1;
    v3 = a3->f0x8_64;
    do {
        v4 = (void *)a3->f0x0_64;
        v5 = v2 + 1;
        v6 = *(uint64_u *)v4;
        v7 = v3;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)v4 = v6;
            v10 = (uint32_t)v6;
            v11 = a3->f0x10_64;
            if (v11 < v10) continue;
            v8 = v10 | (v8 << ((v7 - 1) & 0x3f) << 1);
            v3 = a3->f0x8_64;
            v9 = (v9 << ((uint8_t)(v3 - 1) & 0x3f) << 1) | v11;
            if (v9 < v2) {
                v7 = v3;
                continue;
            }
            v12 = v9 % v5;
            if (v8 / v5 < v9 / v5 || v12 == v2) break;
            v7 = v3;
            v8 = 0;
            v9 = 0;
        }
        v13 = v8 % v5;
        if (v13 != v2) {
            v14 = *(uint32_u *)v1;
            v15 = ((char *)(a1)) + (v13 << 2);
            *(uint32_u *)v1 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v14;
        }
        v1 = ((char *)(v1)) + 4;
        v2 = v5;
    } while (v1 != a2);
    return;
}

void sub_141286080(struct s_141286080_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v7, *v9, *v12;
    uint32_t v2, v3, v6, v8;
    uint64_t v4, v10, v11, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = a1->f0x0_32;
    if (__builtin_expect(!!((uint64_t)v1 + ((uint64_t)v2 << 2) == (uint64_t)a2), 0)) {
        if (v2 == v3) {
            sub_140054850(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v4 = a1->f0x4_32;
            v1 = (void *)a1->f0x8_64;
        } else {
            v4 = v2;
        }
        a1->f0x4_32 = (uint32_t)v4 + 1;
        v5 = ((char *)(v1)) + (v4 << 2);
    } else {
        if (__builtin_expect(!!(v2 == v3), 0)) {
            v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v8 = a1->f0x4_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = (void *)a1->f0x8_64;
                if (v8 != 1) {
                    memcpy(v7, v9, (uint64_t)v8 << 2);
                } else {
                    *(uint32_u *)v7 = *(uint32_u *)v9;
                }
            }
            v10 = a1->f0x8_64;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                sub_144d9c130(v10);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = v6;
            v11 = a1->f0x4_32;
        } else {
            v7 = v1;
            v11 = v2;
        }
        v12 = ((char *)(v7)) + (v11 << 2);
        v5 = ((char *)(v7)) + (((uint64_t)a2 - (uint64_t)v1) & 0x3fffffffc);
        v13 = (uint64_t)v12 - (uint64_t)v5 - 4;
        *(uint32_u *)v12 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)((uint32_t)v11 - 1) << 2));
        memmove(((char *)(v12)) - v13, v5, v13);
        a1->f0x4_32 = a1->f0x4_32 + 1;
    }
    *(uint32_u *)v5 = *(uint32_u *)a3;
    return;
}
