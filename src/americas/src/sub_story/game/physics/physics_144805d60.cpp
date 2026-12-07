#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144805d60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b0c50.h"

void class_14667dc00::vf3()
{
    uint16_t v1;
    uint64_t v2, v5, v7, v10, v12, v15, v17;
    uint32_t v3, v4, v8, v9, v13, v14;
    void *v6, *v11, *v16;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(this->f0x12_16 > v1), 0)) {
        if (v1 == 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            sub_144806070(((struct s_140145b90_0 *)(((char *)((void *)this)) + 8)), v1, v1);
        }
    }
    v3 = this->f0x20_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = this->f0x24_32;
        if (v3 > v4) {
            if (v4 == 0) {
                v5 = this->f0x28_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                this->f0x28_64 = 0;
            } else {
                v6 = (void *)sub_144d9c140(16, (uint64_t)v4 << 4);
                memcpy(v6, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 4);
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = (uint64_t)v6;
            }
            this->f0x20_32 = v4;
        }
    }
    v8 = this->f0x30_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = this->f0x34_32;
        if (v8 > v9) {
            if (v9 == 0) {
                v10 = this->f0x38_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x38_64 = 0;
            } else {
                v11 = (void *)sub_144d9c140(16, (uint64_t)v9 << 4);
                memcpy(v11, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 4);
                v12 = this->f0x38_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                this->f0x38_64 = (uint64_t)v11;
            }
            this->f0x30_32 = v9;
        }
    }
    v13 = this->f0x40_32;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    v14 = this->f0x44_32;
    if (v13 <= v14) {
        return;
    }
    if (v14 == 0) {
        v15 = this->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x48_64 = 0;
    } else {
        v16 = (void *)sub_144d9c140(16, (uint64_t)v14 << 4);
        memcpy(v16, ((void *)(this->f0x48_64)), (uint64_t)this->f0x44_32 << 4);
        v17 = this->f0x48_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        this->f0x48_64 = (uint64_t)v16;
    }
    this->f0x40_32 = v14;
    return;
}

uint64_t class_14667dc00::vf10()
{
    uint32_t v1, v2, v3, v4, v7, v9;
    uint64_t v5, v6, v11, v12, v13, v14, v16, v17;
    struct s_144805f30_32 *v8, *v10;
    uint128_t v15;

    v1 = this->f0x24_32;
    v2 = this->f0x20_32;
    v3 = this->f0x34_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = this->f0x30_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            this->f0x20_32 = v4;
            this->f0x30_32 = v2;
            this->f0x24_32 = v3;
            v5 = this->f0x28_64;
            this->f0x34_32 = v1;
            this->f0x28_64 = this->f0x38_64;
            this->f0x38_64 = v5;
            return v5;
        }
    }
    if (__builtin_expect(!!(v1 <= v3), 0)) {
        if (v1 >= v3) {
            v6 = v1;
            goto L_b13;
        }
        if (v2 >= v3) {
            v7 = v3;
        } else {
            sub_1459b0c50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)), v3);
            v7 = this->f0x34_32;
        }
        v8 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32));
        v9 = v1;
        v10 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48));
    } else if (this->f0x30_32 >= v1) {
        v8 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48));
        v9 = v3;
        v7 = v1;
        v10 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32));
    } else {
        sub_1459b0c50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v1);
        v8 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48));
        v9 = v3;
        v7 = this->f0x24_32;
        v10 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32));
    }
    v6 = v9;
    v11 = v6 << 4;
    memcpy(((void *)(v8->f0x8_64 + v11)), ((void *)(v11 + v10->f0x8_64)), (v7 - v6) << 4);
L_b13:
    if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
        v12 = (uint64_t)(uint32_t)v6 << 4;
        v13 = 0;
        do {
            v14 = this->f0x28_64 + v13;
            v15 = *(uint128_t *)v14;
            v16 = this->f0x38_64 + v13;
            *(uint128_t *)v16 = v15;
            *(uint128_t *)v14 = *(uint128_t *)v16;
            v13 = v13 + 16;
        } while (v12 != v13);
    }
    v5 = this->f0x30_64;
    this->f0x20_64 = v5;
    v17 = this->f0x20_64;
    this->f0x30_64 = v17;
    return v5;
}

int32_t class_14667db70::vf15(uint64_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)this->f0x80_32 << 2));
    this->f0x80_32 = v1;
    return v1;
}

void sub_144806070(struct s_144806070_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v7;
    struct s_144806070_32 *v6;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(2, (v3 << 1) + (v3 << 2));
    }
    v4 = a3;
    v5 = (v4 << 1) + (v4 << 2);
    memcpy(v2, v1, v5);
    if (a3 != a2) {
        v6 = ((struct s_140037f30_1 *)(((char *)(v2)) + v5));
        v7 = (v3 << 1) + (v3 << 2) - v5;
        do {
            if (v6 != NULL) {
                v6->f0x0_32 = 0xffffffff;
                v6->f0x4_16 = 0xffff;
            }
            v6 = ((struct s_140037f30_1 *)(((char *)((void *)v6)) + 6));
            v7 = v7 - 6;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
