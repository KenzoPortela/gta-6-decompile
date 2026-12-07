#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141197440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141197440(void *a1, void *a2)
{
    uint64_t v1;
    struct s_141197440_32 *v2;
    struct s_141197440_33 *v3;
    void *v4;
    struct s_141197440_34 *v5;
    int32_t v6;

    v1 = VCALL(a2, 20)(a2);
    v2 = (struct s_141197440_32 *)sub_1411974f0((uint32_t)v1);
    if (v2->f0x14_8 != 1) {
        v3 = (struct s_141197440_33 *)((fn_t)v2->f0x0_64)();
        sub_141197500(a1, v3);
        v4 = (void *)v3 + 80;
        sub_140004b40(v4);
        v3->f0x78_64 = (uint64_t)a2;
        sub_144d9dab0(v4); return;
    }
    v5 = *(ptr_u *)a1;
    for (;;) {
        if (v5 == NULL) {
            v5 = (struct s_141197440_34 *)((fn_t)v2->f0x0_64)();
            sub_141197500(a1, v5);
            break;
        }
        if ((uint32_t)v1 == ((uint32_t)v5->f0x75_8 & 0x7f)) break;
        v5 = (struct s_141197440_34 *)v5->f0x20_64;
    }
    v6 = v5->f0xb8_32;
    if (v6 <= 7) {
        v5->f0xb8_32 = v6 + 1;
        *(ptr_u *)((void *)v5 + ((int64_t)v6 << 3) + 120) = a2;
    }
    return;
}

void *sub_1411974f0(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_149fee528 + ((uint64_t)a1 << 3));
}

void sub_141197500(void *a1, struct s_141197500_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        a2->f0x20_64 = v1;
    }
    *(ptr_u *)a1 = a2;
    return;
}
