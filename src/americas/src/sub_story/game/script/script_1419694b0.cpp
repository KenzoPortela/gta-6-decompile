#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419694b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/script/script_141969580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1419694b0(void *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2;
    struct s_1419694b0_32 *v3;
    void *v4, *v8;
    struct s_1452e2b10_0 *v5;

    v1 = (uint32_t)sub_141969580(a1);
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = ((struct s_1412665e0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab76d10 + v2)));
    if ((uint8_t)sub_143023400(v3->f0x20_32) != 0) {
        sub_141c14470(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, 0, 0);
        v4 = *(ptr_u *)&g_14ab76d10;
        v3 = ((struct s_1412665e0_0 *)(*(ptr_u *)(((char *)(v4)) + v2)));
        if (v3 == NULL) goto L_b7;
    }
    v5 = (struct s_1452e2b10_0 *)v3->f0xf68_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, v3->f0xf60_16);
    }
    v3->f0xf68_64 = 0;
    ((struct class_1463b8190 *)((struct class_1463b8190 *)v3))->ctor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 128);
    v4 = *(ptr_u *)&g_14ab76d10;
L_b7:
    *(uint64_u *)(((char *)(v4)) + v2) = 0;
    v6 = *(uint32_u *)&g_14ab76d0c - 1;
    if (v6 == v1) {
        v7 = v1;
    } else {
        v8 = *(ptr_u *)&g_14ab76d10;
        *(uint64_u *)(((char *)(v8)) + v2) = *(uint64_u *)(((char *)(v8)) + ((uint64_t)v6 << 3));
        v7 = *(uint32_u *)&g_14ab76d0c - 1;
    }
    *(uint32_u *)&g_14ab76d0c = v7;
    return;
}
