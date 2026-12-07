#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373a070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1440b57c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a87f30.h"

int32_t sub_14373a070(uint64_t a1, void *a2, struct s_145a87f30_0 *a3)
{
    uint32_t v1, v3, v4;
    struct s_14373a070_33 *v2;
    void *v5, *v6;
    struct s_14373a070_34 *v7;

    if (a3 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)a2;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v3 = v1 & 0x1ffff;
    v2 = *(ptr_u *)&g_14abb6918;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_14373a070_34 *)sub_144fc0920(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((uint8_t)sub_1440b57c0(v7->f0x24_32, v7->f0x28_64, a3, 0) != 0), 0)) {
        return sub_145a87f30(a3, v6);
    }
    return 0;
}
