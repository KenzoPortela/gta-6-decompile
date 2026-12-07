#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e429c0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_145791f20.h"

int8_t sub_142e429c0(struct s_14163e3e0_1 *a1, struct s_142e429c0_1 *a2)
{
    uint32_t v1, v3;
    struct s_142e429c0_32 *v2;
    struct s_14163dec0_0 *v4;
    uint64_t v5, v6;

    if (a2->f0x160_16 == 4) {
        return 0;
    }
    if (!(80.0f > a2->f0x118_f32)) {
        return 0;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140aef980(a2->f0x0_32) == 0) {
        return 0;
    }
    v4 = (struct s_14163dec0_0 *)sub_141638eb0(a2->f0xf0_32);
    if (v4 != NULL) {
        v5 = sub_14163dec0(v4);
        v6 = sub_14163e3e0(a2, a1);
        if ((uint8_t)v5 == 0 || (uint8_t)v6 != 0) {
            return 0;
        }
        sub_145791f20(a1, a2, 4);
        return 1;
    }
    return 0;
}
