#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417e3000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/weapons/weapons_141417400.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bbc0.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1417e3000(struct s_1417e3000_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1417e3000_32 *v1, *v3, *v5, *v6, *v14;
    uint64_t v2, v4, v7, v9, v10, v12, v15, v16;
    v256_t v8;
    struct s_1417e3170_0 *v11;
    uint16_t v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1417e3000_32 *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 224;
    v3 = (struct s_1417e3000_32 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v3;
        v6 = v1;
        v7 = v4 * 224;
        for (;;) {
            if (v5 != NULL) {
                sub_1417e31d0(((struct class_14631d570 *)(v5)));
                sub_1417e31d0(((struct class_14631d570 *)(((char *)((void *)v5)) + 72)));
                sub_142a985b0(((struct s_1400f9670_36 *)(v5)), ((struct s_1400f9670_36 *)(v6)));
                v5->f0xd8_8 = v6->f0xd8_8;
                v8 = *(v256_u *)(((char *)((void *)v6)) + 152);
                *(v256_u *)(((char *)((void *)v5)) + 184) = *(v256_u *)(((char *)((void *)v6)) + 184);
                *(v256_u *)(((char *)((void *)v5)) + 152) = v8;
            }
            v6 = ((struct s_1401457e0_35 *)(((char *)((void *)v6)) + 224));
            local_50 = (uint64_t)v6;
            v5 = ((struct s_1401457e0_35 *)(((char *)((void *)v5)) + 224));
            v9 = v7 - 224;
            local_48 = v9;
            if (v7 == 224) break;
            v7 = v9;
        }
    }
    if (a3 != a2) {
        v10 = v4 * 224;
        v11 = ((struct s_1417e3170_0 *)(((char *)((void *)v3)) + v10));
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                sub_1417e3170(v11);
            }
            v11 = ((struct s_1417e3170_0 *)(((char *)((void *)v11)) + 224));
            v12 = v12 - 224;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v1;
        v15 = (uint64_t)v13 * 224;
        for (;;) {
            sub_14150bbc0(((struct class_146307620 *)(v14)));
            v14 = ((struct s_1401457e0_35 *)(((char *)((void *)v14)) + 224));
            v16 = v15 - 224;
            if (v15 == 224) break;
            v15 = v16;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_1417e3170_0 *sub_1417e3170(struct s_1417e3170_0 *a1)
{
    sub_1417e31d0(((struct class_14631d570 *)(a1)));
    sub_1417e31d0(((struct class_14631d570 *)(((char *)((void *)a1)) + 72)));
    a1->f0x90_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    a1->f0xb8_64 = 0xffffffffffffffff;
    a1->f0xc4_64 = 0xffffffffffffffff;
    a1->f0xcc_64 = 0;
    a1->f0xd1_64 = 0;
    return a1;
}

struct class_14631d570 *sub_1417e31d0(struct class_14631d570 *a1)
{
    ((struct class_14631d570 *)(a1))->ctor();
    sub_140438820(((char *)((void *)a1)) + 24);
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 49) = 0;
    return a1;
}

struct class_14631d570 *class_14631d570::ctor()
{
    ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->ctor();
    this->vt = ((struct class_14631d570_vtbl *)((void *)&g_14631d570));
    this->f0x10_64 = 0;
    return this;
}
