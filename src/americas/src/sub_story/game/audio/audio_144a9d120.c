#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a9d120.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"

struct s_144a9d120_16 *sub_144a9d120(struct s_144a9d120_0 *a1)
{
    struct s_144a9d120_16 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint64_t v5;

    v1 = (struct s_144a9d120_16 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0xe0_32;
        v3 = a1->f0x0_8;
        v4 = v2 & 8;
        v5 = v4 >> 3;
        if ((uint8_t)(v4 >> 3) != v3) {
            v1->f0xe0_32 = (v2 & 0xfffffff7) + ((uint64_t)v3 << 3);
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                return ((fn_t)v1->f0x100_64)((void *)v1 + 232, 3, v5);
            }
        }
    }
    return v1;
}
