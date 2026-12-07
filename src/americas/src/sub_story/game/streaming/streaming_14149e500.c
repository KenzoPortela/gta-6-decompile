#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

uint64_t sub_14149e500(struct s_14149e500_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140b1ed80_0 *v1;
    uint64_t v2, v4, v5;
    struct s_142eb75f0_0 *v3;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[104];

    local_88 = 0;
    local_80 = (uint64_t)&g_14abb6920;
    if (a3 == 0) {
        a3 = sub_143339ed0(a2, 0);
        if (a3 == 0) {
            v1 = *(ptr_u *)&g_14abb75a0;
            v2 = sub_140b1ed80(v1, a2);
            v3 = (struct s_142eb75f0_0 *)a1->f0x10_64;
            *(ptr_u *)local_78 = a1;
            *(ptr_u *)&local_78[8] = &local_88;
            *(uint32_u *)&local_78[16] = a2;
            *(ptr_u *)&local_78[24] = &local_80;
            *(uint64_u *)&local_78[32] = v2;
            sub_142ebe290(v3, local_78, a1->f0xc_32);
            return local_88;
        }
    }
    v4 = (uint64_t)&local_78[15] & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = &local_88;
        *(uint32_u *)(v4 + 8) = a2;
        *(ptr_u *)(v4 + 16) = a1;
    }
    *(ptr_u *)&local_78[80] = (void *)sub_142ebe220;
    *(ptr_u *)&local_78[88] = (void *)sub_141b7b630;
    *(ptr_u *)&local_78[96] = (void *)sub_140004380;
    sub_142eb7360(a1, a3, local_78);
    v5 = *(uint64_u *)&local_78[96];
    if (v5 == 0) {
        return local_88;
    }
    ((fn_t)v5)(v4);
    return local_88;
}
