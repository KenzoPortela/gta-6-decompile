#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036db30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1406bfe80.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_14036db30(struct s_14036db30_0 *a1)
{
    uint128_t xmm0;
    struct s_14036db30_32 *v1;

    v1 = (struct s_14036db30_32 *)a1->f0x40_64;
    if ((uint8_t)sub_145218b30(insert128(xmm0, v1->f0xf0_16, 0, 16), a1->f0x80_8) == 0 || v1->f0x20_16 != 1 || (a1->f0x96_8 & 0x10) != 0) {
        return sub_14036db90(v1->f0x104_8);
    }
    return sub_14036dbb0(a1->f0x8_64, a1->f0x7e_8);
}

uint64_t sub_14036db90(uint8_t a1)
{
    if (*(uint32_u *)&g_147c228ec <= a1) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_147c228f0 + ((uint64_t)a1 << 3));
}

uint64_t sub_14036dbb0(uint64_t a1, uint8_t a2)
{
    struct s_14036dbb0_33 *v1;
    uint64_t v2, v3, v4;

    v1 = *(ptr_u *)(sub_145310cd0(a1) + 32);
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 == 0x9b7b72fb6eb8dbd0) {
            return 0;
        }
        if (v2 == 0x3e4ccef994e09b86) {
            return 0;
        }
    }
    if ((uint8_t)sub_1450879c0(a2) == 0) {
        v3 = 0;
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    v4 = sub_1406bfe80(v3);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        return v4;
    }
    return 0;
}
