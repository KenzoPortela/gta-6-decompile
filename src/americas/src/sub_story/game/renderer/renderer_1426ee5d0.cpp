#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ee5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ee550.h"
#include "americas/src/sub_story/game/peds/peds_142fd9ff0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int32_t class_14621a8a0::vf3()
{
    uint32_t v1, v3, v4;
    struct s_1426ee5d0_32 *v2;
    void *v5, *v7;
    struct s_1426ee5d0_33 *v6;
    int32_t v8;

    v1 = this->f0xa0_32;
    if (v1 == 0x1ffff) {
        return 420;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 420;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 420;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 420;
    }
    v6 = (struct s_1426ee5d0_33 *)sub_144fdf400(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        if ((uint32_t)sub_144f3ad10(((char *)((void *)v6)) + 816) != 266) {
            v7 = ((char *)((void *)v6)) + 768;
            sub_140004b40(((struct s_140004b40_0 *)(v7)));
            v8 = v6->f0x2fc_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
            if (v8 > 1) {
                return 474;
            }
        }
    }
    return 420;
}

int8_t class_14621a8a0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    if ((int32_t)a3->f0xd0_32 > 469) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if (a3->f0x40_32 == 266) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 1;
}

int32_t sub_1426ee6c0(void)
{
    return 147;
}

int8_t class_14621a8a0::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_1426ee6d0_32 *v2;
    bool v7;
    uint32_t v8;
    void *v10, *v11;

    v1 = this->vf3();
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463af690 *)((struct class_1463af690 *)v11))->ctor();
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v11)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = v1;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
