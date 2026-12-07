#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420696b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

uint64_t sub_1420696b0(struct s_1420696b0_0 *a1)
{
    struct s_1420696b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420696b0_32 *)sub_144d9f7c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = sub_144f14c70(v1->f0x14_32, 1);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144eada80(v1, 1);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
        a1->f0x2f4_8 = a1->f0x2f4_8 | 1;
        v1 = (struct s_1420696b0_32 *)v2;
    }
    return (uint64_t)v1;
}
