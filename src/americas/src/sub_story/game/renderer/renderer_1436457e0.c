#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436457e0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1870.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1436457e0(struct s_143645810_0 *a1, struct s_143645870_1 *a2)
{
    sub_143645810(a1);
    sub_143645870(a1, a2); return;
}

void sub_143645810(struct s_143645810_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_145028490(*(uint64_u *)v1) != 0) {
            sub_14437fdb0(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 16));
            sub_14437fe00(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 20));
            sub_140acbf60(a1->f0x0_64, *(uint32_u *)(a1->f0x8_64 + 24)); return;
        }
    }
    return;
}

void sub_143645870(void *a1, struct s_143645870_1 *a2)
{
    void *v1, *v3, *v4;
    struct s_143645870_32 *v2;
    struct s_143645870_34 *v5;
    uint64_t v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_145028490(*(uint64_u *)v1) == 0) {
        return;
    }
    v2 = (struct s_143645870_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2 + (uint64_t)v2->f0x120_32 * 48 + 296;
    v4 = *(ptr_u *)a1;
    v5 = *(ptr_u *)(v2->f0x8_64 + 1808);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0xc_32;
    }
    sub_140cb1870(v4, v3, v6); return;
}
