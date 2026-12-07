#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

void sub_14025e270(struct s_14025e270_0 *a1, void *a2)
{
    struct s_14025e270_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    void *v6, *v10;
    uint128_t v11, v12;
    uint128_t local_38;

    sub_14025e3c0(a1);
    v1 = (struct s_14025e270_32 *)sub_145159620(a1->f0x20_64);
    v2 = v1->f0x90_64;
    if (v2 == 0) {
        return;
    }
    if (((uint8_t)v2 & 1) != 0) {
        v3 = *(uint64_u *)((v2 & 0xfffffffffffffffe) + 8);
        if (v3 == 0) {
            return;
        }
    } else {
        v3 = 2 - (uint64_t)(v1->f0x98_64 == 0);
    }
    v4 = sub_145159620(a1->f0x20_64) + 144;
    v5 = *(uint64_u *)v4;
    v6 = (void *)(*(uint64_u *)(sub_145159620(*(uint64_u *)(((uint8_t)v5 & 1) == 0 ? v4 : (v5 & 0xfffffffffffffffe) + 16)) + 144) + 16);
    VCALL(v6, 5)(v6, &local_38);
    *(uint128_t *)a2 = local_38;
    v7 = 1;
    while (v3 != v7) {
        v8 = sub_145159620(a1->f0x20_64) + 144;
        v9 = *(uint64_u *)v8;
        v10 = (void *)(*(uint64_u *)(sub_145159620(*(uint64_u *)((((uint8_t)v9 & 1) == 0 ? v8 : (v9 & 0xfffffffffffffffe) + 16) + (v7 << 3))) + 144) + 16);
        VCALL(v10, 5)(v10, &local_38);
        v11 = local_38;
        v12 = *(uint128_t *)a2;
        v7 = v7 + 1;
        *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(v11, v12), v_shuffle32x4(v12, v11, 4, 5, 2, 3), v_shuffle32x4(v11, v12, 4, 5, 2, 3));
    }
    return;
}
