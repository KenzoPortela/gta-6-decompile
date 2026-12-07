#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0c3e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/system/system_141a0da20.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"

void sub_144c0c3e0(uint8_t a1)
{
    struct s_144c0c3e0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14aa552d8;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v6 = v4 + v5 * v1->f0x8_32;
            sub_141a97720(v6, 1, a1);
            sub_141a0da20(v6);
        }
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}
