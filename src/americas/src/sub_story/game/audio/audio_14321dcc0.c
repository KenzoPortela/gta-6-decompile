#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321dcc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/network/network_1429ea0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14321dcc0(void)
{
    struct s_14321dcc0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_14321dcc0_33 *v5, *v6;

    v1 = *(ptr_u *)&g_148012858;
    if (v1 == NULL) {
        *(uint64_u *)&g_148012858 = 0;
        return;
    }
    sub_14321dd70(v1);
    v2 = v1->f0x18_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v1->f0x10_64 + (v3 << 3));
            if (v5 == NULL) goto continue_b6;
            do {
                v6 = (struct s_14321dcc0_33 *)v5->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v5 = v6;
            } while (v5 != NULL);
            v4 = v1->f0x18_32;
        continue_b6:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = v1->f0x10_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v1->f0x10_64 = 0;
    v1->f0x20_32 = 0;
    v1->f0x18_32 = 0;
    if (v1->f0xa_16 != 0) {
        v8 = v1->f0x0_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    *(uint64_u *)&g_148012858 = 0;
    return;
}

void sub_14321dd70(struct s_14321dd70_0 *a1)
{
    uint16_t v1;
    struct s_14321dd70_32 *v2;
    uint64_t v3, v6, v10;
    struct s_14321dd70_33 *v4;
    uint32_t v5, v7;
    struct s_14321dd70_34 *v8, *v9;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab5d090;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
            if (v4 != NULL) {
                sub_140739230(v2->f0x4_32, v2->f0x8_64, v4->f0x40_32);
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    a1->f0x8_16 = 0;
    v5 = a1->f0x18_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x10_64 + (v6 << 3));
            if (v8 == NULL) goto continue_b10;
            do {
                v9 = (struct s_14321dd70_34 *)v8->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
                v8 = v9;
            } while (v8 != NULL);
            v7 = a1->f0x18_32;
        continue_b10:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = a1->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    return;
}
