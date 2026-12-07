#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ec3af0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655d3b0 *class_14655d3b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_14655d3b0::vf3()
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_143ec3b20_32 *v9, *v10;

    sub_143ec3cf0(((void *)(this->f0x8_64)));
    v1 = this->f0x28_32;
    v2 = this->f0x30_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
    } else {
        v5 = 0;
        v6 = v2;
        do {
            v7 = (void *)this->f0x20_64;
            v8 = v5 << 3;
            v9 = ((struct s_143ec3b20_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 == NULL) goto continue_b5;
            do {
                v10 = (struct s_143ec3b20_32 *)v9->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)this->f0x20_64;
        continue_b5:
            *(uint64_u *)(((char *)(v7)) + v8) = 0;
            v5 = v5 + 1;
            v11 = v5 < v1;
        } while ((v11 & (v6 != 0)) != 0);
        v4 = v11;
    }
    this->f0x30_32 = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x18_8 = 1;
    this->f0x3c_8 = 0;
    return v4;
}

uint64_t class_14655d3b0::vf5()
{
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf14)(this)   == 0) {
        return 0xffffffff;
    }
    return this->vt->vf15(this);
}

int8_t class_14655d3b0::vf6(uint32_t a2)
{
    uint32_t v1;
    struct s_143ec3c10_32 *v2;
    uint8_t v3;
    bool v4;

    v1 = this->f0x28_32;
    if (v1 != 0) {
        v2 = ((struct s_143ec3c10_32 *)(*(ptr_u *)(this->f0x20_64 + ((uint64_t)(a2 % v1) << 3))));
        v3 = 0;
        for (;;) {
            if (v2 == NULL) {
                return v3;
            }
            v4 = v2->f0x0_32 == a2;
            v3 = v4;
            if (v4) {
                return v3;
            }
            v2 = (struct s_143ec3c10_32 *)v2->f0x8_64;
        }
    }
    return 0;
}

int32_t class_14655d3b0::vf7(uint32_t a2)
{
    uint32_t v1;
    struct s_143ec3c50_32 *v2;

    v1 = this->f0x28_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_143ec3c50_32 *)(*(ptr_u *)(this->f0x20_64 + ((uint64_t)(a2 % v1) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_143ec3c50_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return v2->f0x4_8;
}

int8_t class_14655d3b0::vf11()
{
    return this->f0x3c_8 ^ 1;
}

int8_t class_14655d3b0::vf14()
{
    struct s_143ec3ca0_32 *v1;

    v1 = (struct s_143ec3ca0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x8_32 == -1) {
            return this->f0x38_32 != -1;
        }
    }
    return 0;
}

int32_t class_14655d3b0::vf15()
{
    struct s_143ec3cc0_32 *v1;

    v1 = (struct s_143ec3cc0_32 *)this->f0x8_64;
    v1->f0xc_32 = this->f0x38_32;
    VCALL(v1, 8)(v1);
    return *(uint32_u *)(this->f0x8_64 + 8);
}

void sub_143ec3cf0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 7)(a1); return;
}

void class_14655d3b0::dtor()
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_143ec3d00_32 *v5, *v6;

    this->vt = ((struct class_14655d3b0_vtbl *)((void *)&g_14655d3b0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x28_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = ((struct s_143ec3d00_32 *)(*(ptr_u *)(this->f0x20_64 + (v3 << 3))));
            if (v5 != NULL) {
                do {
                    v6 = (struct s_143ec3d00_32 *)v5->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                    v5 = v6;
                } while (v5 != NULL);
                v4 = this->f0x28_32;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    v7 = this->f0x20_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    return;
}
