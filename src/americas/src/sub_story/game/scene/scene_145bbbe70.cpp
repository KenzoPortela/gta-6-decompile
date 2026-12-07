#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbbe70.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bbbe70(struct s_145bbbe70_0 *a1)
{
    uint64_t rdx;
    struct s_145bbbe70_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = (struct s_145bbbe70_32 *)a1->f0x120_64;
    if (v1 != NULL) {
        sub_140ce8180(((struct s_140ce7fb0_0 *)(((char *)((void *)v1)) + 112)));
        sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)v1)) + 16)));
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x18_64 = 0;
        sub_140c10c20(v1);
        v3 = v1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
        rdx = __clobbered_rdx;
    }
    v4 = a1->f0x128_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 4);
        rdx = __clobbered_rdx;
    }
    v5 = (void *)a1->f0x110_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        rdx = __clobbered_rdx;
    }
    ((struct class_146216120 *)((struct class_146216120 *)a1))->dtor(rdx); return;
}
