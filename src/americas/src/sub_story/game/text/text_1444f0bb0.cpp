#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f0bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/text/text_1426f9f80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1444f0bb0(struct s_1444f0bb0_0 *a1, struct s_1444f0bb0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v7;
    struct s_1426f9f80_2 *v3;
    struct s_1444f0bb0_32 *v4;
    struct class_1462b03e0 *v8;
    uint8_t local_f8[224];

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426f9f80_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = ((uint64_t)(sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), a2->f0x8_32, ((char *)((void *)a1)) + 4)));
    v8 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146230a40 *)((struct class_146230a40 *)local_f8))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)&g_14ab56e38)), v3, 0, v7, a1->f0x4_32);
    v8->vt->vf1(v8, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}
