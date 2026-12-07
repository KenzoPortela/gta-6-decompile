#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b813c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d94680.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b813c0(void)
{
    struct s_141c86590_16 *v1;
    struct s_141c86590_16 *v2;
    uint64_t v3, v5;
    struct s_145b813c0_33 *v4, *v6;
    uint8_t local_89[1];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(uint32_u *)&g_14699a538 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_48 = local_89;
    *(ptr_u *)&local_48[8] = (void *)sub_142b2b270;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_48, 0x8565cf42, 0);
    sub_141d94680(1);
    *(ptr_u *)local_68 = local_89;
    *(ptr_u *)&local_68[8] = (void *)sub_142b2b2f0;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_68, 0x4af5349d, 0);
    sub_141d94680(0);
    v3 = sub_1412ec1f0() + 232;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_145b813c0_33 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_142b2b320;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    *(ptr_u *)local_88 = local_89;
    *(ptr_u *)&local_88[8] = (void *)sub_142b2b350;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_141c86590(local_88, 0xd5b26060, 0);
    sub_141903010(sub_1412ec1f0(), v1, 1);
    sub_141903010(sub_1412ec1f0(), v2, 1);
    sub_141d94680(1);
    return;
}
