#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b650.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f8b00.h"

uint64_t class_146535930::vf55()
{
    struct s_14113b650_32 *v1;
    struct s_14113b650_34 *v2;
    uint8_t v3;
    struct s_14113b650_35 *v4;
    struct s_14113b6e0_0 *v5;

    v1 = (struct s_14113b650_32 *)this->f0x170_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14113b650_32 *)v1->f0x100_64;
    if (v1 == NULL || (*(uint8_t *)(((char *)((void *)v1)) + 340) & 1) == 0) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140295a80_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 72)));
    if (v2 == NULL || v2->f0x30_8 != 2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14113b650_32 *)VCALL(v2, 36)(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint8_t *)(((char *)((void *)v1)) + *(uint8_t *)&g_14a95df40 + 192);
    if (v3 != 255) {
        v4 = ((struct s_14113b650_35 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 3) + 16)));
        if (v4 != NULL) {
            v5 = (struct s_14113b6e0_0 *)v4->f0x68_64;
            if (v5 != NULL) {
                sub_14113b6e0(v5);
                return sub_1454f8b00(((struct s_14113b6e0_0 *)(v4->f0x68_64)));
            }
        }
    }
    return (uint64_t)v1;
}

void sub_14113b6e0(struct s_14113b6e0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x194_32 != 0), 0)) {
        v1 = a1->f0x260_64;
        if (v1 != 0) {
            ((fn_t)v1)(((char *)((void *)a1)) + 528, a1->f0x1a0_64, ((char *)((void *)a1)) + 400); return;
        }
    }
    return;
}
