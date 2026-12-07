#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

uint64_t sub_140b1ee10(struct s_140b1ee10_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4;
    struct s_142eb75f0_0 *v2;
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[21];
    uint8_t local_80[15];
    uint8_t local_71[89];

    local_a8 = 0;
    if (a2 == 0) {
        return local_a8;
    }
    v1 = sub_143339ed0(a2, a3);
    if (v1 == 0) {
        local_9c = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(local_80, a1, &local_9c, 0);
        v2 = (struct s_142eb75f0_0 *)a1->f0x10_64;
        *(ptr_u *)local_98 = &local_a8;
        *(ptr_u *)&local_98[8] = local_80;
        *(uint32_u *)&local_98[16] = a2;
        *(uint8_t *)&local_98[20] = 0;
        sub_142ebe6b0(v2, local_98, a1->f0xc_32);
        sub_144fa9760(local_80);
    } else {
        v3 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v3 != 0) {
            *(uint32_u *)v3 = a2;
            *(ptr_u *)(v3 + 8) = &local_a8;
            *(uint8_t *)(v3 + 16) = 0;
            *(ptr_u *)(v3 + 24) = a1;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_142ebe630;
        *(ptr_u *)&local_71[73] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        sub_142eb7360(a1, v1, local_80);
        v4 = *(uint64_u *)&local_71[81];
        if (v4 != 0) {
            ((fn_t)v4)(v3);
        }
    }
    return local_a8;
}
