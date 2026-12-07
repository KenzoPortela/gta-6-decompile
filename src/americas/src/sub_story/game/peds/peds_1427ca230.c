#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427ca230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

void sub_1427ca230(uint32_t a1, float a2)
{
    struct s_1427ca230_32 *v1;
    struct s_1427ca230_33 *v2;
    uint32_t v3, v5, v6;
    struct s_1427ca230_34 *v4;
    void *v7;
    struct s_1427ca230_35 *v8;
    float v9;

    if (a1 == 0) {
        return;
    }
    if (!(a2 >= 0.0f)) {
        return;
    }
    if (!(1.0f >= a2)) {
        return;
    }
    v1 = (struct s_1427ca230_32 *)sub_145168730(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1427ca230_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1b0_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1427ca230_35 *)sub_144e586e0(*(uint64_u *)(v7 + v5 * v4->f0x8_32 + 40));
    if (v8 != NULL) {
        v9 = v8->f0xa4_f32;
        if (v9 != a2) {
            v8->f0xa4_f32 = a2;
            sub_1450b6bd0(v8); return;
        }
    }
    return;
}
