#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d970.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void class_14635b630__vf19(uint64_t a1, struct s_145d09590_1 *a2)
{
    struct s_145d09590_32 *v1;
    uint32_t v2, v4, v5;
    struct s_145d09590_33 *v3;
    void *v6, *v8;
    struct s_145d09590_34 *v7;

    v1 = (struct s_145d09590_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_145d09590_34 *)sub_141169b70(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = (void *)sub_144f200a0(v1->f0x68_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_140cd9b90(v7->f0x8_64, v8) != 0) {
                sub_141d0d970(v7, v8); return;
            }
        }
    }
    return;
}
