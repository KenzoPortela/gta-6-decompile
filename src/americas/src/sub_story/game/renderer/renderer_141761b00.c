#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/text/text_140f18680.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_141761b00(struct s_141761b00_0 *a1)
{
    sub_141761ba0(a1);
    a1->f0x320_64 = 0;
    sub_140f18680(a1, 16);
    ((void (*)(FD_ANYARGS))sub_141761b40)(a1, 16);
    a1->f0x32c_32 = 0;
    return;
}

void sub_141761b40(struct s_141761b40_0 *a1)
{
    struct s_141761b40_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x32c_32 != 0), 0)) {
        v1 = (struct s_141761b40_32 *)sub_144f3a220(a1->f0x58_32);
        if (v1 != NULL) {
            v2 = sub_144edb7b0(v1->f0x9c_32);
            if (v2 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(v2), (void *)a1 + 812, 0, 0); return;
            }
        }
    }
    return;
}

void sub_141761ba0(struct s_141761ba0_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    struct s_141761ba0_32 *v2;
    uint64_t v4;
    void *v7, *v8;

    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = sub_140f371e0(a1->f0x88_32);
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x328_32;
    v6 = v5 & 0x3fffff;
    if (v6 <= 31) {
        v7 = (void *)(v4 + (uint64_t)v6 * 24);
        if (*(uint32_u *)(v7 + 0x2cc8) == v5) {
            v8 = v7 + 0x2cc0;
            sub_140004b40(&g_147effe50);
            *(uint128_u *)v8 = 0;
            sub_144d9dab0(&g_147effe50);
        }
    }
    a1->f0x328_32 = 0;
    return;
}
