#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14141cf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/peds/peds_14141d510.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

struct class_146517f10 *class_146517f10::deleting_dtor(uint32_t a2)
{
    struct s_14141cf50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14141d030(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_14141d030(struct class_146517f10 *a1)
{
    struct s_14141d030_32 *v1, *v16;
    uint64_t v2, v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;

    a1->f0x134_32 = 0;
    a1->f0x554_8 = a1->f0x554_8 & 0xfd;
    sub_140b953c0(((struct s_140632300_0 *)(a1)));
    if (a1->f0x1b0_64 != 0) {
        sub_1438c2ec0(((struct s_140632300_0 *)(a1)));
    }
    v1 = (struct s_14141d030_32 *)a1->f0x1b8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1452dfc40(((char *)((void *)a1)) + 440, 0);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1696) = 0;
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)a1 + 1376)))->dtor();
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1256)));
    a1->f0x4c4_32 = 0;
    v2 = a1->f0x4c8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x4c0_32 = 0;
    a1->f0x4c8_64 = 0;
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1080)));
    a1->f0x414_32 = 0;
    v3 = a1->f0x418_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x410_32 = 0;
    a1->f0x418_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x328_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 808);
    }
    a1->f0x328_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x318_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 792);
    }
    a1->f0x318_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)a1->f0x2e0_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a1)) + 736);
    }
    a1->f0x2e0_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)a1->f0x2d8_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a1)) + 728);
    }
    a1->f0x2d8_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x2d0_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 720);
    }
    a1->f0x2d0_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x2c8_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 712);
    }
    a1->f0x2c8_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x2c0_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 704);
    }
    a1->f0x2c0_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)a1->f0x2a8_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 680);
    }
    a1->f0x2a8_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x1e0_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 480);
    }
    a1->f0x1e0_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x1d8_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 472);
    }
    a1->f0x1d8_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0x1d0_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 464);
    }
    a1->f0x1d0_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)a1->f0x1c0_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)a1)) + 448);
    }
    a1->f0x1c0_64 = 0;
    v16 = (struct s_14141d030_32 *)a1->f0x1b8_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)a1)) + 440);
    }
    a1->f0x1b8_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)a1->f0x1b0_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)a1)) + 432);
    }
    a1->f0x1b0_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)a1->f0x1a8_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)a1)) + 424);
    }
    a1->f0x1a8_64 = 0;
    sub_14141d510(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 400)));
    v19 = (struct s_1450cb0e0_0 *)a1->f0x188_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)a1)) + 392);
    }
    a1->f0x188_64 = 0;
    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)a1)) + 312)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
