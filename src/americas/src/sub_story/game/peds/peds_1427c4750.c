#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c4750.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/peds/peds_14139b220.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c153c0.h"

void sub_1427c4750(void)
{
    struct s_1427c4750_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7, *v13, *v14;
    struct s_1427c4750_33 *v4;
    uint16_t v5, v10, v12, v17;
    uint64_t v8, v9, v15, v16;
    struct s_1427c4750_34 *v11;

    sub_145c153c0();
    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 == NULL) {
        sub_1427c4890(); return;
    }
    v2 = v1->f0xa18_32;
    if (v2 == 0) {
        sub_1427c4890(); return;
    }
    v3 = (void *)v1->f0xa10_64;
    v4 = *(ptr_u *)(v3 + ((89 % (uint64_t)v2) << 3));
    for (;;) {
        if (v4 != NULL) {
            if (v4->f0x0_32 != 89) goto continue_1427c47a5;
            v5 = v4->f0x10_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x8_64;
                v7 = v6;
                v8 = (uint64_t)v5 << 3;
                while (*(uint64_u *)v7 != (uint64_t)&g_1478aba00) {
                    if (v8 == 8) goto L_b13;
                    v7 = v7 + 8;
                    v8 = v8 - 8;
                }
                v9 = (uint64_t)v7 - (uint64_t)v6;
                if ((~v9 & 0x7fffffff8) != 0) {
                    v10 = v5 - 1;
                    v4->f0x10_16 = v10;
                    *(uint64_u *)(v6 + ((uint32_t)v9 & 0x7fff8)) = *(uint64_u *)(v6 + ((uint64_t)v10 << 3));
                    v3 = (void *)v1->f0xa10_64;
                }
            }
        }
    L_b13:
        v11 = *(ptr_u *)(v3 + ((515 % (uint64_t)v2) << 3));
        for (;;) {
            if (v11 == NULL) {
                sub_1427c4890(); return;
            }
            if (v11->f0x0_32 != 515) goto continue_1427c4822;
            v12 = v11->f0x10_16;
            if (v12 == 0) {
                sub_1427c4890(); return;
            }
            v13 = (void *)v11->f0x8_64;
            v14 = v13;
            v15 = (uint64_t)v12 << 3;
            while (*(uint64_u *)v14 != (uint64_t)&g_1478aba00) {
                if (v15 == 8) {
                    sub_1427c4890(); return;
                }
                v14 = v14 + 8;
                v15 = v15 - 8;
            }
            v16 = (uint64_t)v14 - (uint64_t)v13;
            if ((~v16 & 0x7fffffff8) == 0) {
                sub_1427c4890(); return;
            }
            v17 = (uint32_t)v12 - 1;
            v11->f0x10_16 = v17;
            *(uint64_u *)(v13 + ((uint32_t)v16 & 0x7fff8)) = *(uint64_u *)(v13 + ((uint64_t)v17 << 3));
            sub_1427c4890(); return;
        continue_1427c4822:
            v11 = (struct s_1427c4750_34 *)v11->f0x18_64;
        }
    continue_1427c47a5:
        v4 = (struct s_1427c4750_33 *)v4->f0x18_64;
    }
}

void sub_1427c4890(void)
{
    struct s_14139b230_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint32_t local_24;

    if ((uint8_t)sub_14139b220() == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1478aba28;
    v2 = *(uint32_u *)&g_1478aba24;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_14139b400(&local_24, v1);
            if (local_24 != 0) {
                sub_14139b230(&local_24);
            }
            sub_14139b230(&local_24);
            v1 = (void *)v1 + 12;
            v3 = v3 - 12;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1478aba28;
        v4 = *(uint32_u *)&g_1478aba24;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
            do {
                sub_14139b230(v1);
                v1 = (void *)v1 + 12;
                v5 = v5 - 12;
            } while (v5 != 0);
            v1 = *(ptr_u *)&g_1478aba28;
        }
    }
    *(uint32_u *)&g_1478aba24 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1478aba28 = 0;
    *(uint32_u *)&g_1478aba20 = 0;
    return;
}
