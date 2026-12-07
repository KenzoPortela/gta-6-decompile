#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142262ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_141b86a60.h"
#include "americas/src/sub_story/game/script/script_1425967d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"

void sub_142262ef0(struct s_142262ef0_0 *a1)
{
    void *v1, *v5;
    uint8_t v2;
    struct s_142262ef0_32 *v3;
    uint64_t v4;
    uint32_t local_24;

    if (a1->f0x58_8 != 2) {
        return;
    }
    v1 = (void *)a1 + 52;
    sub_144f16940(v1, &local_24);
    if ((~local_24 & 0xfffffff) == 0) {
        sub_1406b9940(v1);
        v2 = 0;
    } else if ((uint8_t)sub_1425967d0(v1) == 0) {
        if ((uint8_t)sub_1455347e0(v1) == 0) {
            return;
        }
        v3 = (struct s_142262ef0_32 *)a1->f0x60_64;
        v4 = v3->f0x120_32;
        v5 = (void *)v3->f0x118_64;
        memcpy(sub_140f83c30(v1), v5, v4);
        v2 = 3;
    } else {
        sub_1406b9940(v1);
        v2 = 0;
    }
    sub_140d5caf0(a1);
    a1->f0x58_8 = v2;
    return;
}
