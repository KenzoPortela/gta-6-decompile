#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14205ab00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"

int32_t sub_14205ab00(uint64_t a1)
{
    struct s_14205ab00_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14205ab00_32 *)sub_145265e00(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        if ((uint8_t)v3 == 0) {
            return sub_144e238f0(v1->f0x9c_32);
        }
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
