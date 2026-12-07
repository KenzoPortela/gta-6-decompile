#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"

uint64_t sub_14487d850(struct s_14487d850_0 *a1)
{
    struct s_14487d850_32 *v1;
    uint32_t v2, v4, v5, v7, v8;
    struct s_14487d850_33 *v3;
    void *v6, *v14;
    uint64_t v9, v10, v12, v15;
    struct s_14487d850_34 *v11;
    uint8_t v13;
    struct s_14487d850_36 *v16, *v17;

    v1 = (struct s_14487d850_32 *)a1->f0x0_64;
    v2 = v1->f0x140_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)a1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)a1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)a1;
    }
    v7 = v1->f0x68_32;
    if (v7 == 0) {
        return (uint64_t)a1;
    }
    a1 = (struct s_14487d850_0 *)a1->f0x8_64;
    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    v8 = v7 - 1;
    v9 = v1->f0x70_64;
    v10 = v8 & (uint32_t)(uint64_t)a1;
    v11 = (struct s_14487d850_34 *)(v9 + v10 * 48);
    v12 = *(uint64_u *)v11;
    v13 = v12 != 0;
    if (((v12 == (uint64_t)a1) | (v12 == 0)) == 0) {
        v14 = (void *)(v9 + 48);
        for (;;) {
            v10 = ((uint32_t)((v10 * 48 + (uint64_t)v14 - v9) >> 4) * 0xaaaaaaab) & v8;
            v11 = (struct s_14487d850_34 *)(v9 + v10 * 48);
            v15 = *(uint64_u *)v11;
            v13 = v15 != 0;
            if (v15 == 0) break;
            if (v15 == (uint64_t)a1) break;
        }
    }
    if (v13 == 0) {
        return (uint64_t)a1;
    }
    v16 = (struct s_14487d850_36 *)sub_1441ad820(v6 + v4 * v3->f0x8_32, (void *)v1 + 32, *(uint32_u *)(v1->f0x8_64 + 24), v11->f0xc_32, 1, 1, 0);
    v17 = (struct s_14487d850_36 *)v11->f0x20_64;
    if (v17 == v16) {
        a1 = (struct s_14487d850_0 *)v16;
    } else {
        if (v16 == NULL) {
            a1 = (struct s_14487d850_0 *)v16;
        } else {
            a1 = (struct s_14487d850_0 *)VCALL(v16, 1)(v16);
            v17 = (struct s_14487d850_36 *)v11->f0x20_64;
        }
        if (v17 != NULL) {
            a1 = (struct s_14487d850_0 *)VCALL(v17, 2)(v17);
        }
        v11->f0x20_64 = (uint64_t)v16;
    }
    if (v16 == NULL) {
        v11->f0x8_32 = 7;
        v1->f0x138_32 = 5;
    }
    return (uint64_t)a1;
}
