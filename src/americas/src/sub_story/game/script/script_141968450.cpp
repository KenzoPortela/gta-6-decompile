#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141968450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/script/script_141968c40.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

uint64_t sub_141968450(struct s_141968450_0 *a1, struct s_141968450_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_29;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0x10_8 == 1) {
        return VCALL(a1, 11)(a1, a2);
    }
    local_29 = 255;
    VCALL(a1, 2)(a1, &local_24);
    if ((uint8_t)sub_141968590(((void *)(a2->f0x0_64)), a2->f0x8_8, local_24, &local_29) != 0) {
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | local_29;
    } else {
        v2 = VCALL(a1, 11)(a1, a2);
        VCALL(a1, 2)(a1, &local_28);
        sub_140a22770(((void *)(a2->f0x0_64)), a2->f0x8_8, local_28, (uint8_t)v2);
        v1 = v2;
    }
    return v1;
}

int32_t class_14650b720::vf11(struct s_140086830_43 *a2)
{
    uint64_t rsi;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_1419684f0_32 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_144ffa120_0 *v6;
    struct s_1419684f0_33 *v7;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_1419684f0_32 *)sub_140a22d30(v2, v1);
    v4 = (rsi & 0xffffffffffffff00) | 2;
    if (v3 == NULL) {
        return v4;
    }
    v5 = ((uint64_t)(sub_140a22e50(v2, v1)));
    if (v5 == 0) {
        return v4;
    }
    v6 = (struct s_144ffa120_0 *)sub_144f20050(v3->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_1419684f0_33 *)sub_144ffa120(v6, ((void *)(v5)));
        if (v7 != NULL) {
            if ((uint8_t)sub_144fd5390(v7->f0x50_32) != 0) {
                v4 = (uint8_t)((*(uint32_u *)&g_14abbef40 - v7->f0x1c4_32 < this->f0x18_32) + 1);
            }
        }
    }
    return v4;
}

int32_t sub_141968590(void *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_141968590_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_141968590_32 *)sub_141968c40(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_140a21e10(((struct s_1406d3150_0 *)(*(uint64_u *)a1)), a2)));
    v3 = (struct s_141968590_32 *)(v1->f0x160_64 == v2 ? (uint64_t)v1 : (v1->f0x2d8_64 == v2 ? (uint64_t)v1 + 376 : 0));
    return sub_140a226f0(v3->f0x20_16, ((void *)(v3->f0x28_64)), a3, a4);
}
