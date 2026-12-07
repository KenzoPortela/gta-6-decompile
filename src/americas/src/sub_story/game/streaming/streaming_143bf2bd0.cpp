#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143bf2bd0.h"
#include "americas/src/sub_story/game/animation/animation_141f9cb60.h"
#include "americas/src/sub_story/game/streaming/streaming_142bea6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

struct s_141f9cb60_37 *class_14633f100::vf3(void *a2)
{
    struct s_143bf2bd0_16 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_143bf2bd0_16 *)sub_1454bc500(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x298_16;
        v3 = this->f0x8_8;
        if ((uint8_t)((v2 & 4) >> 2) != v3) {
            v1->f0x298_16 = (v2 & 0xfffffffb) + ((uint64_t)v3 << 2);
        }
    }
    return v1;
}
