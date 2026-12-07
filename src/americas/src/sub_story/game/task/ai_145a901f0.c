#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a901f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141224170.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/audio/audio_141d10380.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145535110.h"

void sub_145a901f0(uint32_t a1, uint32_t a2)
{
    struct s_145a901f0_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;
    struct s_141d10380_0 *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if (((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        local_28 = *(uint128_u *)(v4 + v2 * v1->f0x8_32 + 8);
        sub_145258940(&local_28, &local_30);
        v5 = (uint32_t)sub_145535110(local_30);
        if (v5 != -1) {
            v6 = *(ptr_u *)(((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + *(uint64_u *)&g_14a922c10) + 24);
            if (v6 != NULL) {
                sub_145a90290(v6, a2); return;
            }
        }
    }
    return;
}

void sub_145a90290(struct s_141d10380_0 *a1, uint32_t a2)
{
    sub_141d10380(a1, a2); return;
}
