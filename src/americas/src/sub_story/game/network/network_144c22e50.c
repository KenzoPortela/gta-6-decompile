#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c22e50.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/script/script_144c11a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"

void sub_144c22e50(void)
{
    sub_144c22e60(); return;
}

void sub_144c22e60(void)
{
    struct s_144c22e60_32 *v1;
    uint32_t v2, v4, v6, v9, v11, v13;
    struct s_144c22e60_33 *v3;
    struct s_1451c4240_0 *v5;
    uint64_t v7, v14;
    struct s_144c22e60_34 *v8;
    struct s_144c22e60_35 *v10;
    struct s_1451c4240_0 *v12;

    v1 = *(ptr_u *)&g_14aad45a8;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        v3 = (struct s_144c22e60_33 *)v1->f0x8_64;
        v4 = v2;
        while (v4 != 0) {
            if (v3->f0x0_32 == 0) goto continue_b7;
            v3->f0x0_32 = 0;
            v5 = (struct s_1451c4240_0 *)v3->f0x8_64;
            if (v5 != NULL) {
                sub_1451c4230(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            }
            v6 = v1->f0x4_32 - 1;
            v1->f0x4_32 = v6;
            v4 = v6;
        continue_b7:
            v3 = (void *)v3 + 16;
        }
        v7 = v1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v8 = *(ptr_u *)&g_14aae38f8;
    *(uint64_u *)&g_14aad45a8 = 0;
    if (v8 == NULL) {
        *(uint64_u *)&g_14aae38f8 = 0;
        return;
    }
    v9 = v8->f0x4_32;
    v10 = (struct s_144c22e60_35 *)v8->f0x8_64;
    v11 = v9;
    while (v11 != 0) {
        if (v10->f0x0_32 == 0) goto continue_b18;
        v10->f0x0_32 = 0;
        v12 = (struct s_1451c4240_0 *)v10->f0x8_64;
        if (v12 != NULL) {
            sub_1451c4230(v12);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 40);
        }
        v13 = v8->f0x4_32 - 1;
        v8->f0x4_32 = v13;
        v11 = v13;
    continue_b18:
        v10 = (void *)v10 + 16;
    }
    v14 = v8->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
    *(uint64_u *)&g_14aae38f8 = 0;
    return;
}
