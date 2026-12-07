#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a0530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_141234fa0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1437a0530(struct s_1437a0530_0 *a1, struct s_1437a0530_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v6, *v8;
    v256_t v5;
    struct s_1450caf90_0 *v7;

    v1 = a1->f0x1_8;
    if (v1 != a1->f0x0_8) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_140a25a10)(a1, (uint8_t)((uint8_t)(v1 > 1 ? (uint32_t)(v1 >> 1) : 1) + v1),   &v3);
        v2 = (v3 & 0xffffffffffffff00) | a1->f0x1_8;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x1_8 = v2 + 1;
    if (v4 != NULL) {
        v5 = *(v256_u *)a2;
        v6 = v4 + ((uint32_t)(uint8_t)v2 << 6);
        *(v256_u *)(v6 + 16) = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)v6 = v5;
        v7 = (struct s_1450caf90_0 *)a2->f0x30_64;
        v8 = v6 + 48;
        *(ptr_u *)v8 = v7;
        if (v7 != NULL) {
            sub_1450caf90(v7, v8);
        }
        *(uint8_t *)(v6 + 56) = a2->f0x38_8;
    }
    return;
}
