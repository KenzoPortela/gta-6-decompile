#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_1438ac900.h"

uint64_t class_146517ad0::vf67()
{
    struct s_14050c850_32 *v1;

    if (this->f0x68_32 != 0) {
        v1 = (struct s_14050c850_32 *)this->f0x20_64;
        if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 119) {
            return VCALL(v1, 67)(v1);
        }
    }
    return 0;
}

int16_t class_146519000::vf68()
{
    void *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    struct s_14050c880_33 *v3;
    struct s_14050c880_32 *v7;
    uint16_t local_12;

    local_12 = 0;
    v1 = (void *)this->f0x20_64;
    if (((v1 == NULL) | (this->f0x68_32 == 0)) == 0) {
        if (VCALL(v1, 67)(v1, &local_12)   != 0) {
            return local_12;
        }
    }
    v2 = this->f0x198_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v4) <= 0x1ffff && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
            return *(uint16_u *)(((char *)((void *)this)) + 456);
        }
    }
    v6 = this->f0x1e8_32;
    if (v6 == 0x1ffff) {
        return *(uint16_u *)(((char *)((void *)this)) + 456);
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((v6 ^ v8) > 0x1ffff || (v9 = v7->f0x30_32, (v8 & v9) != v9) || v7->f0x0_64 == 0) {
        return *(uint16_u *)(((char *)((void *)this)) + 456);
    }
    return *(uint16_u *)(((char *)((void *)this)) + 536);
}

void *sub_14050c960(struct s_14050c960_0 *a1, uint32_t a2)
{
    if (((a1 == NULL) | (a2 == 0)) != 0 || (a1->f0xd0_32 & 0x7ff) != 118) {
        a1 = NULL;
    }
    return (void *)a1;
}

uint64_t class_14651a0e0::vf67(void *a2)
{
    uint64_t r9;
    struct s_14050c990_32 *v1;
    uint8_t v2, v5;
    uint64_t v3, v4;
    uint32_t v6, v8, v9, v10;
    struct s_14050c990_33 *v7;
    void *v11;
    struct class_1463fc780 *v12;

    v1 = (struct s_14050c990_32 *)this->f0x70_64;
    v2 = (v1 == NULL) | (this->f0xb8_32 == 0);
    v3 = (r9 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!(v2 == 0 && (v1->f0xd0_32 & 0x7ff) == 116), 1)) {
        v4 = *(uint64_u *)(v1->f0x0_64 + 536);
        return ((fn_t)v4)(v1, a2, v4, v3);
    }
    v1 = (struct s_14050c990_32 *)this->f0x20_64;
    v5 = (v1 == NULL) | (this->f0x68_32 == 0);
    v3 = (r9 & 0xffffffffffffff00) | v5;
    if (v5 == 0 && (v1->f0xd0_32 & 0x7ff) == 116) {
        v4 = *(uint64_u *)(v1->f0x0_64 + 536);
        return ((fn_t)v4)(v1, a2, v4, v3);
    }
    v6 = this->f0x14c_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
        return 0;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 != NULL && *(uint8_t *)(((char *)(v11)) + v8 * v7->f0x8_32 + 98) == 1) {
        v12 = (struct class_1463fc780 *)sub_1438ad170(this);
        if (v12 != NULL) {
            return ((uint64_t)(((struct class_1463fc780 *)(v12))->vf67(a2)));
        }
    }
    return 0;
}

int32_t class_146517ad0::vf68()
{
    uint32_t v1;
    uint16_t local_a;

    local_a = 0;
    if (this->vf67() == 0) {
        v1 = 0;
    } else {
        v1 = local_a;
    }
    return v1;
}
