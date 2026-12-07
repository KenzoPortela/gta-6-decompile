#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413191a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140975ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1413191a0(struct s_1413191a0_0 *a1, struct s_1413191a0_1 *a2)
{
    struct s_1413191a0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    if (__builtin_expect(!!((uint8_t)sub_1413191f0(a2->f0x8_64) != 0), 0)) {
        v1 = *(ptr_u *)&g_1499ab2c0;
        v2 = v1->f0x8_32;
        v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
        sub_144e7c6d0(a1->f0x928_64, v3, v2); return;
    }
    return;
}

int32_t sub_1413191f0(uint64_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_1413191f0_32 *v4;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 250);
    if (v2 <= 9 || (uint32_t)v2 - 12 < 3) {
        v3 = sub_144eb3780(*(uint32_u *)(v1 + 156));
        if (v3 != 0) {
            v4 = (struct s_1413191f0_32 *)sub_144eb37f0(v3 + 64);
            if (v4 != NULL) {
                return sub_144e238f0(v4->f0x9c_32);
            }
        }
    }
    return 0;
}
