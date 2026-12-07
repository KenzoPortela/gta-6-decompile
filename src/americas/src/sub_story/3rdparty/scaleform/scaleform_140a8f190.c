#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f190.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"
#include "americas/src/sub_story/game/audio/audio_142a958d0.h"
#include "americas/src/sub_story/game/audio/audio_142a958f0.h"

void sub_140a8f190(struct s_140a8f190_0 *a1, struct s_140a8f190_1 *a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    void *v4, *v6, *v7;

    if (a2->f0x8_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x4_32;
        v4 = (void *)(a2->f0x0_64 + v1);
        if (v3 == a1->f0x0_32) {
            sub_1414dc520(a1, (v3 < 2 ? 1 : v3 >> 1) + v3);
            v5 = a1->f0x4_32;
        } else {
            v5 = v3;
        }
        v6 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v5 + 1;
        v7 = v6 + ((uint64_t)(uint32_t)v5 << 4);
        if (v6 != NULL) {
            sub_142a958d0(v7);
        }
        sub_142a958f0(v7, v4);
        v2 = v2 + 1;
        v1 = v1 + 12;
    } while (v2 < a2->f0x8_16);
    return;
}
