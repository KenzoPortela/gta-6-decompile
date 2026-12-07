#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bd910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

void *sub_1457bd910(struct class_14653b170 *a1)
{
    uint32_t v1;
    struct s_140a46e60_1 *v2;
    void *v3;
    struct class_14653b170 *v4;
    struct s_14030c3e0_0 *v5;
    uint64_t v6;
    uint8_t local_bc[15];
    uint8_t local_a0[120];

    v1 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x210_32 == v1) {
        return (void *)a1 + 496;
    }
    v2 = (struct s_140a46e60_1 *)a1->f0x10_64;
    sub_140a46e60(local_bc, v2);
    sub_14030c270(local_a0, v2);
    v3 = (void *)a1 + 496;
    sub_1457bd9f0(v3);
    *(uint8_t *)&local_bc[14] = 1;
    sub_140a46e50(local_a0, local_bc);
    v4 = a1;
    for (;;) {
        v4 = (struct class_14653b170 *)v4->f0x18_64;
        if (v4 == NULL) break;
        if ((v4->f0xd0_32 & 0x7ff) == 398) {
            sub_140a37e50(local_a0, v4);
            break;
        }
    }
    v5 = (struct s_14030c3e0_0 *)sub_140a47640(local_a0);
    if (v5 != NULL) {
        v6 = sub_14030c260(v5);
        if (v6 != 0) {
            *(v256_u *)v3 = *(v256_u *)(v6 + 8);
        }
    }
    a1->f0x210_32 = v1;
    sub_14030c370(local_a0);
    return (void *)a1 + 496;
}

void sub_1457bd9f0(void *a1)
{
    uint8_t local_30[32];

    sub_140a4a330(local_30);
    *(v256_u *)a1 = *(v256_u *)local_30;
    return;
}
