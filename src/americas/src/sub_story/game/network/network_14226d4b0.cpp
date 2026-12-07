#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226d4b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"

int32_t class_146197490::vf5(void *a2)
{
    uint64_t rsi;
    struct s_14226d4b0_32 *v1, *v4;
    uint32_t v2, v5, v6, v7;
    void *v3;
    uint128_t local_38;

    v1 = (struct s_14226d4b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        return 0;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v3 = (void *)this->f0x8_64;
    v4 = (struct s_14226d4b0_32 *)this->f0x10_64;
    v5 = (rsi & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    if (v3 != NULL) {
        VCALL(v3, 7)(v3, &local_38, 1);
        *(uint128_t *)a2 = local_38;
    }
    if (v4 == NULL) {
        return v5;
    }
    v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
    if (v6 != 1) {
        return v5;
    }
    VCALL(v4, 1)(v4);
    v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (v7 != 1) {
        return v5;
    }
    VCALL(v4, 2)(v4);
    return v5;
}

void class_146197490::vf6(void *a2, uint32_t a3)
{
    struct s_14226d540_32 *v1, *v4;
    uint32_t v2, v5, v6;
    void *v3;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a2 = 0;
    if (a3 != 3) {
        return;
    }
    v1 = (struct s_14226d540_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x8_32 < 1) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v3 = (void *)this->f0x8_64;
    v4 = (struct s_14226d540_32 *)this->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 7)(v3, &local_38, 1);
        VCALL(v3, 7)(v3, &local_48, 3);
        *(uint128_t *)a2 = v_fsub32x4(local_48, local_38);
    }
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    return;
}

int32_t class_146197490::vf17(void *a2)
{
    return this->vf5(a2);
}
