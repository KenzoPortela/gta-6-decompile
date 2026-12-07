#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14081ce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fdb00.h"

uint64_t class_14670fb80::vf19()
{
    uint64_t rax;
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    struct s_14081ce30_32 *v4;
    void *v7;
    struct s_14081ce30_33 *v8;
    bool v9;
    uint8_t v10;

    v1 = this->f0x18_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (struct s_14081ce30_33 *)sub_14522c450(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156));
    v9 = v8 == NULL;
    if (v9) {
        v10 = __clobbered_rcx;
    } else {
        v8 = (struct s_14081ce30_33 *)sub_1452fdd00(v8->f0x1c_32, ((void *)(v8->f0x20_64)), this->f0x130_32);
        v10 = (uint8_t)(uint64_t)v8 ^ 1;
    }
    v2 = ((uint64_t)v8 & 0xffffffffffffff00) | (v9 | v10);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
