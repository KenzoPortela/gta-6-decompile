#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145743910.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"

void sub_145743910(struct s_145743910_0 *a1, uint32_t a2, struct s_140058e00_0 *a3)
{
    void *v1, *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v15, *v16, *v17;
    uint128_t v3, v5, v7, v9, v11, v13;
    uint64_t v18;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140058e00(a3, &local_38, 0xf4f6bfcc, 0, 255);
        sub_1412122e0(v1, 0xf4f6bfcc, local_38, 255, a2, 0);
        v2 = (void *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1412122b0)(a3, 0x64d0df37, 0, 255,   &v3);
        sub_141211dd0(v2, 0x64d0df37, v3, 255, a2, 0);
        v4 = (void *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1412122b0)(a3, 0x79ffce9a, 0, 0,   &v5);
        sub_141211dd0(v4, 0x79ffce9a, v5, 0, a2, 0);
        v6 = (void *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1412122b0)(a3, 0x79ffce9a, 0, 1,   &v7);
        sub_141211dd0(v6, 0x79ffce9a, v7, 1, a2, 0);
        v8 = (void *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1412122b0)(a3, 0x105b83fa, 0, 0,   &v9);
        sub_141211dd0(v8, 0x105b83fa, v9, 0, a2, 0);
        v10 = (void *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1412122b0)(a3, 0x105b83fa, 0, 1,   &v11);
        sub_141211dd0(v10, 0x105b83fa, v11, 1, a2, 0);
        v12 = (void *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_1412122b0)(a3, 0xb3ddec4e, 0, 255,   &v13);
        sub_141211dd0(v12, 0xb3ddec4e, v13, 255, a2, 0);
        v14 = (void *)a1->f0x8_64;
        sub_141212300(a3, &local_3c, 0xdc2f61da, 0, 0);
        sub_141211c70(v14, 0xdc2f61da, local_3c, 0, a2, 0);
        v15 = (void *)a1->f0x8_64;
        sub_141212300(a3, &local_40, 0xdc2f61da, 0, 1);
        sub_141211c70(v15, 0xdc2f61da, local_40, 1, a2, 0);
        v16 = (void *)a1->f0x8_64;
        sub_141212300(a3, &local_44, 0xdc2f61da, 0, 2);
        sub_141211c70(v16, 0xdc2f61da, local_44, 2, a2, 0);
        v17 = (void *)a1->f0x8_64;
        v18 = sub_141211c80(a3, 0x2e48aaf6, 0, 255);
        sub_1412122f0(v17, 0x2e48aaf6, (uint32_t)v18, 255, a2, 0);
    }
    return;
}
