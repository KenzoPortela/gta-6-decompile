#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fccb90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_145310da0.h"

void sub_141fccb90(struct s_141fccb90_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_141fccb90_32 *v2;
    uint32_t v3;
    void *v4;
    struct s_141fccb90_33 *v7;
    struct s_141fccb90_34 *v8;

    if (((a1 == NULL) | (sub_144eaa5a0(a2) == 0)) != 0) {
        return;
    }
    v1 = a1->f0x100_64;
    v2 = (struct s_141fccb90_32 *)sub_144e525d0(a2);
    if (v2 == NULL || v2->f0x92_8 != 1) {
        return;
    }
    v3 = v2->f0x1c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v4 + v6);
        v8 = (struct s_141fccb90_34 *)v7->f0x0_64;
        if (v8 != NULL) {
            sub_145310da0(v7, *(uint64_u *)(v8->f0x8_64 + 48) & v1);
        }
        v6 = v6 + 8;
        if (v5 == v6) break;
    }
    return;
}
