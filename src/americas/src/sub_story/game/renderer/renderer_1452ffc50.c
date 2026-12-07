#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ffc50.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba160.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t sub_1452ffc50(uint32_t a1)
{
    struct s_1452ffc50_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_146c32280;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)class_146309160__vf3) {
        return ((fn_t)v2)(v1, a1, class_146309160__vf3);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_146309160__vf3)((struct class_146309160 *)v1, a1, 128);
}

uint64_t class_146309160__vf3(struct class_146309160 *self, uint32_t a2)
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v3, *v5;
    uint64_t v8;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)((void *)self - 32) + ((uint64_t)(a2 % *(uint32_u *)((void *)self - 24)) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)((void *)self - 48);
    v3 = (void *)self - 176;
    v4 = v1;
    for (;;) {
        v5 = v2 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a2) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4) & 0x3fffff;
    if (__builtin_expect(!!(v7 != 0x3fffff), 1)) {
        v8 = *(uint64_u *)sub_144da24a0(v3, ((*(uint32_u *)((void *)self - 164) & 0x3f) << 22) | v7);
        return v8;
    }
    return 0;
}
