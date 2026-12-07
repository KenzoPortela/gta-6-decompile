#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140139a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_140399be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140139a50(void)
{
    uint8_t v1, v5;
    void *v2, *v8;
    uint64_t v3, v9, v12;
    struct s_140139a50_36 *v4;
    struct s_140139a50_34 *v6;
    struct s_140139a50_37 *v7;
    uint32_t v10;
    bool v11;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208);
    if (((((v1 & 0x18) != 8) | ~v1) & 1) != 0) {
        return;
    }
    sub_140399be0(1, 1);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 2208;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x10;
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v5 = v4->f0x8_8 == 0;
    } else {
        v5 = 0;
    }
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7 = (struct s_140139a50_37 *)v6->f0x12a8_64;
    v6->f0x92c_32 = v7->f0x121a0_32;
    v6->f0x8b8_64 = v6->f0x8b0_64;
    v6->f0x8d8_64 = v6->f0x8d0_64;
    v6->f0x8b0_64 = 0;
    v6->f0x8d0_64 = 0;
    if (v5 != 0) {
        sub_1455db994();
        v7 = (struct s_140139a50_37 *)v6->f0x12a8_64;
    }
    v8 = (void *)v7->f0x12198_64;
    v9 = *(uint32_u *)v8;
    for (;;) {
        v10 = atomic_cas32((uint64_t)v8, (uint32_t)v9, (uint32_t)(v9 + 0xfffffffffc000000));
        v11 = (uint32_t)v9 == v10;
        v12 = v11 ? (uint64_t)(uint32_t)v9 : (uint64_t)v10;
        if ((uint32_t)v9 != (uint32_t)v12) {
            v9 = v12;
        } else {
            break;
        }
    }
    if ((uint8_t)sub_144e88f60(v7) == 0) {
        return;
    }
    while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
        sub_140037a50(v8, 0, 1);
    }
    sub_140056cb0(v7, __noarg, __noarg); return;
}
