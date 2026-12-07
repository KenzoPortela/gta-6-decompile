#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb67b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_141bb67b0(struct class_1461fd4e0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    void *v2, *v4;
    struct s_141bb67b0_32 *v6;
    uint64_t v8;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint64_t local_28;

    v1 = a1->f0xe4_32;
    v2 = (void *)(a1->f0xe8_64 + 4);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 4;
        if ((~*(uint32_u *)v4 & 0x3fffff) != 0) {
            *(uint32_u *)v4 = 0x3fffff;
            sub_144fefc30(v2);
            v5 = a1->f0xe4_32 - 1;
            a1->f0xe4_32 = v5;
            v3 = v5;
        }
        v2 = v2 + 8;
    }
    local_28 = (uint64_t)a1;
    sub_145350ed0(&local_28, local_38);
    v6 = *(ptr_u *)local_38;
    v7 = *(uint32_u *)&local_38[8];
    if (((v7 != -1) | (v6 != NULL)) != 1) {
        return;
    }
    v8 = v7;
    for (;;) {
        sub_144eaa740(v6->f0xc_32, v8, &local_40);
        sub_144d9edb0(a1->f0x8_32, &local_3c, local_40);
        if ((uint8_t)sub_144f665e0(local_3c) == 0) break;
        sub_144eaa760(local_38);
        v6 = *(ptr_u *)local_38;
        v9 = *(uint32_u *)&local_38[8];
        if (__builtin_expect(!!(((v9 != -1) | (v6 != NULL)) == 0), 1)) {
            return;
        }
        v8 = v9;
    }
    __trap("bp");
}
