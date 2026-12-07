#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419daa20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1419dabf0.h"

void sub_1419daa20(struct class_1465a8b10 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v7;
    void *v2, *v3;
    uint32_t v4;
    struct s_1419daa20_32 *v8, *v9, *v10, *v11, *v12, *v13;

    v1 = a1->f0x40_64 + (uint64_t)a2 * 72;
    v2 = (void *)(v1 + 24);
    if (*(uint16_u *)v2 == 0) {
        return;
    }
    v3 = (void *)(v1 + 16);
    v4 = (uint32_t)(uint8_t)a2 << 16;
    v5 = 88;
    v6 = 0;
    do {
        v7 = *(uint64_u *)v3 + v5;
        if (*(uint64_u *)v7 == 0) goto continue_b13;
        if (*(uint64_u *)(v7 - 40) != 0) {
            v8 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v8->f0x424_32, v8->f0x428_64, 0, v4 | (uint32_t)v6, 0, 4);
        }
        if (*(uint64_u *)(v7 - 64) != 0) {
            v9 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v9->f0x424_32, v9->f0x428_64, 1, v4 | (uint32_t)v6, 0, 4);
        }
        if (*(uint64_u *)(v7 - 32) != 0) {
            v10 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v10->f0x424_32, v10->f0x428_64, 2, v4 | (uint32_t)v6, 0, 4);
        }
        if (*(uint64_u *)(v7 - 24) != 0) {
            v11 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v11->f0x424_32, v11->f0x428_64, 3, v4 | (uint32_t)v6, 0, 4);
        }
        if (*(uint64_u *)(v7 - 56) != 0) {
            v12 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v12->f0x424_32, v12->f0x428_64, 4, v4 | (uint32_t)v6, 0, 4);
        }
        if (*(uint64_u *)(v7 - 16) != 0) {
            v13 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v13->f0x424_32, v13->f0x428_64, 5, v4 | (uint32_t)v6, 0, 4);
        }
    continue_b13:
        v6 = v6 + 1;
        v5 = v5 + 336;
    } while (v6 < *(uint16_u *)v2);
    return;
}
