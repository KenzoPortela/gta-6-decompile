#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dba50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/peds/peds_14130dc70.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

uint64_t sub_1423dba50(void)
{
    sub_1423dba70();
    return sub_1423dba70();
}

uint64_t sub_1423dba70(void)
{
    struct s_1423dba70_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14ab42e88;
    sub_145350ed0(&local_48, local_58);
    v1 = *(ptr_u *)local_58;
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_64);
        v4 = local_64;
        if (*(uint64_u *)sub_14003b530(&g_14ab42e88, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14ab42e90, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_5c, v4);
            sub_144f665e0(local_5c);
        }
    continue_b6:
        sub_144eaa760(local_58);
        v1 = *(ptr_u *)local_58;
        v6 = *(uint32_u *)&local_58[8];
        v3 = v6;
    } while (((v6 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}

void sub_1423dbbb0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14130dc70(*(uint64_u *)&g_14ab42f40, &local_1c, a1);
    v1 = local_1c & 0x3fffff;
    v2 = a2 & 0x3fffff;
    if ((uint8_t)(v1 != 0x3fffff ? (uint32_t)((v2 == v1) & (v2 != 0x3fffff)) : (uint32_t)(v2 == 0x3fffff)) == 0) {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_20, a1);
        if ((uint8_t)sub_144e51f40(local_20) == 0) {
            v3 = a1 & 0x3fffff;
            *(uint32_u *)(*(uint64_u *)&g_14ab42f40 + ((uint64_t)(v3 != 0x3fffff ? v3 : 0xffffffff) << 2)) = a2;
        }
    }
    return;
}

void sub_1423dbc50(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 4), 1)) {
        sub_1423dba50(); return;
    }
    if (a1 == 1) {
        sub_1423dba70(); return;
    }
    return;
}
