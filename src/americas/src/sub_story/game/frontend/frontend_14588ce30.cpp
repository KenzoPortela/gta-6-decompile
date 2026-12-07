#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/frontend/frontend_140fd8d40.h"
#include "americas/src/sub_story/game/task/ai_1438ac900.h"

uint64_t class_14651a0e0::vf65(uint64_t a2)
{
    void *v1, *v3, *v8;
    uint32_t v2, v5, v6, v7;
    struct s_14588ce30_32 *v4;
    struct s_140fd8df0_0 *v9;

    if (a2 == 0) {
        a2 = this->f0x10_64;
    }
    v1 = (void *)this->vf66();
    if (v1 != NULL) {
        return VCALL(v1, 65)(v1, a2);
    }
    v2 = this->f0x14c_32;
    if (v2 == 0x1ffff) {
        if (this->f0x68_32 == 0) {
        L_14588cf04:
            return 0;
        }
        v3 = (void *)this->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        return VCALL(v3, 65)(v3);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v5 = v2 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v2 ^ v6) > 0x1ffff) {
        if (this->f0x68_32 == 0) {
            return 0;
        }
        v3 = (void *)this->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        return VCALL(v3, 65)(v3);
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        if (this->f0x68_32 == 0) {
            return 0;
        }
        v3 = (void *)this->f0x20_64;
        if (v3 == NULL) {
            return 0;
        }
        return VCALL(v3, 65)(v3);
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 != NULL && *(uint8_t *)(((char *)(v8)) + v5 * v4->f0x8_32 + 98) == 1) {
        v9 = (struct s_140fd8df0_0 *)sub_1438ad170(this);
        if (v9 == NULL) goto L_14588cf04;
        return sub_140fd8df0(v9, a2);
    }
    if (this->f0x68_32 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x20_64;
    if (v3 == NULL) {
        return 0;
    }
    return VCALL(v3, 65)(v3);
}

void *class_14651a0e0::vf66()
{
    return (void *)this->f0x428_64;
}
