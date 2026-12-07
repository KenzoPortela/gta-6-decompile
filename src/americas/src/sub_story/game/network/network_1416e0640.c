#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e0640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/animation/animation_145218c30.h"

void sub_1416e0640(struct s_1416e0640_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint8_t v1, v2;
    uint64_t v3, v5;
    struct s_1416e0640_32 *v4;

    v1 = a1->f0x11c9_8;
    v2 = (v1 & 0xbf) | ((uint8_t)a2 << 6);
    v3 = ((uint64_t)(uint32_t)((rbp & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2;
    a1->f0x11c9_8 = v2;
    v4 = (struct s_1416e0640_32 *)a1->f0x340_64;
    if (v4 == NULL) {
        sub_1416e0720(a1->f0x754_32, a1->f0x758_64, a2); return;
    }
    if ((uint8_t)sub_14053a920(v3) == 0) {
        a1->f0x11ca_8 = a1->f0x11ca_8 & 0x3f;
        if ((v1 & 0x40) != 0 && (uint8_t)a2 == 0 && v4->f0x30_8 == 4) {
            v4->f0x101_8 = v4->f0x101_8 | 0x20;
        }
    } else {
        if (v4->f0x30_8 == 4) {
            sub_145218c30(v4);
            v4 = (struct s_1416e0640_32 *)a1->f0x340_64;
            v5 = sub_144eaa5c0(v4->f0x9c_32);
            if (v5 != 0) {
                sub_1410197f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 536), v5);
                v4 = (struct s_1416e0640_32 *)a1->f0x340_64;
            }
        }
        if ((uint8_t)sub_14501d380(v4->f0x9c_32) == 0) {
            sub_1401de7d0(v4);
        }
    }
    sub_1416e0720(a1->f0x754_32, a1->f0x758_64, a2); return;
}

void sub_1416e0720(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            VCALL(v3, 10)(v3, a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
