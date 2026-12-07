#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce6a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141a989b0.h"
#include "americas/src/sub_story/game/task/ai_142ce69c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_14635a500::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142ce6a20_32 *v2;
    void *v5, *v6;
    uint8_t local_16;
    uint8_t local_15;
    uint32_t local_14;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            if ((uint8_t)sub_14506d5a0(*(uint32_u *)(((char *)(v6)) + 156)) != 0) {
                local_15 = 0;
                local_14 = 2 - (uint32_t)this->f0x8_8;
                local_16 = 0;
                sub_142ce6ad0(((struct s_140001440_32 *)(v6)), &local_16, &local_14, &local_15);
            }
        }
    }
    return;
}

void sub_142ce6ad0(struct s_142ce6ad0_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_146217320 *v1;
    uint64_t v2;

    v1 = (struct class_146217320 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146217320 *)(v1))->ctor(*(uint8_t *)a2, *(uint32_u *)a3, *(uint8_t *)a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
