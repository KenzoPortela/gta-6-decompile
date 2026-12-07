#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcc250.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/network/network_141dfffa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_142bcc250(uint32_t a1)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_14020f260_0 *v5;

    if (__builtin_expect(!!(a1 == 4), 1)) {
        sub_142bcc2e0(); return;
    }
    if (a1 != 8) {
        return;
    }
    v1 = *(uint16_u *)&g_147bdf740;
    if (v1 == 0) {
        *(uint16_u *)&g_147bdf740 = 0;
        sub_140abef30(); return;
    }
    v2 = *(ptr_u *)&g_147bdf738;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 != NULL) {
            sub_14020f230(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
            v4 = *(uint16_u *)&g_147bdf740;
            v2 = *(ptr_u *)&g_147bdf738;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    *(uint16_u *)&g_147bdf740 = 0;
    sub_140abef30(); return;
}

uint64_t sub_142bcc2e0(void)
{
    struct s_142bcc2e0_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint64_t v3;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)&g_14a02dd78;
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
        if (*(uint64_u *)sub_144fb5500(&g_14a02dd78, v4) == 0) goto continue_b6;
        if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14a02dd80, v4) != 0) goto continue_b6;
        sub_144d9edb0(*(uint32_u *)&g_14a02dd80, &local_60, v4);
        v5 = local_60 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_5c);
        if (((uint8_t)sub_14503f550(&local_5c) & 0xf1) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a02dd80, &local_5c, v4);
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
