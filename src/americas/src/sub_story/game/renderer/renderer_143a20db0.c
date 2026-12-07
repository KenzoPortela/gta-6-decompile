#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a20db0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05d10.h"

void sub_143a20db0(uint64_t a1, struct class_1462e6510 *a2)
{
    struct s_143a20db0_32 *v1, *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_28[9];

    sub_141a9b770(local_28, &g_14ab4e8d0, 1);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 != NULL) {
        v2 = NULL;
        do {
            v3 = v1->f0x20_64;
            if (v3 < a1 || (v3 <= a1 && (int32_t)v1->f0x28_32 <= -2)) {
                v1 = (struct s_143a20db0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v2 = v1;
                v1 = (struct s_143a20db0_32 *)v1->f0x10_64;
            }
        } while (v1 != NULL);
        if (v2 == NULL) {
            v4 = NULL;
        } else {
            v5 = v2->f0x20_64;
            if (v5 > a1) {
                v4 = NULL;
            } else {
                v4 = (struct s_143a20db0_32 *)(v5 < a1 ? (uint64_t)v2 : ((int32_t)v2->f0x28_32 < 0 ? (uint64_t)v2 : 0));
            }
        }
    } else {
        v4 = NULL;
    }
    if (*(uint8_t *)&local_28[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_28);
    }
    if (v4 != NULL) {
        sub_143a05d10(v4, a2);
    }
    return;
}
